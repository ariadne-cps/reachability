/***************************************************************************
 *            reachability_module.cpp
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

/** @file python/bindings/reachability_module.cpp
 *  @brief Initialize the Reachability Python module.
 */

#include "pybind11.hpp"
void reachability_submodule(pybind11::module&);
void reachability_module(pybind11::module& m) { reachability_submodule(m); }
