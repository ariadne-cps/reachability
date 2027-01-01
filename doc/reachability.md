# Reachability implementation notes

## Augmented paving migration

The canonical `AugmentedPaving` is defined in `paving` and its rendering adapter
in `drawing`. `LabelledGrid`, `LabelledMapping`, `LabelledAugmentedPaving`
and the labelled rendering adapter are defined in `labelled`. The hybrid
paving, lazy auxiliary mapping, and hybrid drawing adapter live in `hybrid`.
Enclosure-to-augmented-paving conversions are implemented in `evolution`.

Reachability now contains only analysis-related components: analyser traits,
reachability analysers, system-to-auxiliary-mapping adapters, and orbit
specializations. Callers should directly include the appropriate module
header. No legacy forwarding headers or `Storage` aliases are provided.

## Experimental parallel cell evolution in reachability

The continuous and hybrid reachability analyser template instantiations can
evaluate distinct input cells concurrently inside
`_adjoin_upper_reach_evolve`. It is opt-in through the shared
`ThreadManager` concurrency setting (zero retains the serial path); the
analyser uses at most eight lanes, with the calling thread participating.
Reach and evolved enclosures are adjoined **incrementally** to the shared
destination pavings. This preserves covered-region pruning and avoids
intermediate per-worker pavings. Input cells are snapshotted before scheduling,
so the set can alias an output. Tasks join before the next time step;
the caller's floating-point rounding is installed per lane, and exceptions
propagate after join.

All destination publication is serialised by one analyser-local mutex
covering the complete adjoin operation, not just backend node mutation.
SubdivisionPaver reads the target grid before the backend acquires its
mutation lock; BinaryTreePaving can concurrently replace its root cell
and Grid handle when growing the primary extent. Hybrid storage has the
additional unprotected location lookup/insertion. A common lock also
covers potentially shared destination storage and preserves incremental
covered-region pruning. Cell orbit evolution remains parallel; numerical
paving and publication are serialised. This is a correctness-first choice,
not a globally thread-safe paving API. Each lane uses an evolver clone;
its shared internals must not be reconfigured during an analysis.
Continuous Tree/ROBDD geometry and repeated primary-cell expansion under
parallel scheduling are checked by `test_parallel_reachability`;
hybrid serial/parallel geometry is checked by
`test_hybrid_reachability`. For whole-analysis continuous timing,
`benchmark_infinite_time_reachability` already accepts `--concurrency`.
Lock contention can differ by backend, and no speedup is claimed without
measurement.

