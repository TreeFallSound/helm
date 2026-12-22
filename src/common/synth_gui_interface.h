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
