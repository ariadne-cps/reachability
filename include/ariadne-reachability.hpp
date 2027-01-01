/***************************************************************************
 *            ariadne-reachability.hpp
 *
 *  Copyright  2026  Luca Geretti
 *
 ****************************************************************************/

/*
 *  This file is part of Ariadne Reachability.
 *
 *  Ariadne Reachability is free software: you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation, either version 3 of the License, or
 *  (at your option) any later version.
 *
 *  Ariadne Reachability is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with Ariadne Reachability. If not, see <https://www.gnu.org/licenses/>.
 */

/** @file ariadne-reachability.hpp
 *  @brief Umbrella header for reachability and safety analysis.
 */

#ifndef ARIADNE_ARIADNE_REACHABILITY_HPP
#define ARIADNE_ARIADNE_REACHABILITY_HPP
#include "labelled/labelled_mapping.hpp"
#include "paving/augmented_paving.hpp"
#include "reachability/augmented_paving_orbit.hpp"
#include "reachability/enclosure_augmented_paving.hpp"
#include "reachability/hybrid_augmented_paving_orbit.hpp"
#include "reachability/hybrid_augmented_paving_value.hpp"
#include "reachability/hybrid_augmented_paving_value_drawing.hpp"
#include "reachability/hybrid_auxiliary_mapping.hpp"
#include "reachability/hybrid_grid_value.hpp"
#include "reachability/hybrid_reachability_analyser.hpp"
#include "reachability/hybrid_reachability_analyser_interface.hpp"
#include "reachability/labelled_augmented_paving_value_drawing.hpp"
#include "reachability/labelled_paving_value.hpp"
#include "reachability/paving_drawing.hpp"
#include "reachability/reachability_analyser.hpp"
#include "reachability/reachability_analyser_interface.hpp"
#include "reachability/traits.hpp"

#include "ariadne-evolution.hpp"
#include "ariadne-paving.hpp"
#endif // ARIADNE_ARIADNE_REACHABILITY_HPP
