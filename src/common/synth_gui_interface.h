/* Copyright 2013-2017 Matt Tytel
 *
 * helm is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * helm is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with helm.  If not, see <http://www.gnu.org/licenses/>.
 */

/* Modified 2026-12-22 by TreeFallSound: reduced to a stub for the headless LV2 build. */

#ifndef SYNTH_GUI_INTERFACE_H
#define SYNTH_GUI_INTERFACE_H
#include "synth_base.h"
// Headless build: no editor exists, so getGuiInterface() is always null.
class SynthGuiInterface {
  public:
    void updateFullGui() { }
    void updateGuiControl(const std::string&, mopo::mopo_float) { }
    void notifyChange() { }
    void notifyFresh() { }
    void externalPatchLoaded(File) { }
    void setFocus() { }
};
#endif
