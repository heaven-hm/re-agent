/*
 * Project I.G.I. (2000) - decompiled function 00423810
 *
 * Name      : ControlsMenu_FindBinding
 * Module    : menu
 * Signature : int32_t ControlsMenu_FindBinding(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t ControlsMenu_FindBinding(uint32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t localValue_4;

  integerValue1 = Config_SetResolution();
  pointerValue2 = (int32_t *)Config_SetGamma();
  Config_Moveleft(parameter1,&localValue_4,0);
  integerValue3 = 0;
  if (0 < integerValue1) {
    do {
      if (*pointerValue2 == localValue_4) {
        return integerValue3;
      }
      pointerValue2 = pointerValue2 + 3;
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < integerValue1);
  }
  return -1;
}
