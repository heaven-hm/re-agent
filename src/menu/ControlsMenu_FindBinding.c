/*
 * Project I.G.I. (2000) - decompiled function 00423810
 *
 * Name      : ControlsMenu_FindBinding
 * Module    : menu
 * Signature : int ControlsMenu_FindBinding(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int ControlsMenu_FindBinding(int intValue)
{
  uint32_t action = (uint32_t)(intValue);
  int32_t keyCount;
  int32_t * ptrVal2;
  int32_t intValue3;
  int32_t localVar_4;

  keyCount = Profile_GetKeyCount();
  ptrVal2 = (int32_t *)Profile_GetKeys();
  Config_GetAction((int)(action), (int *)(uintptr_t)(&localVar_4), (const char **)(uintptr_t)(0));
  intValue3 = 0;
  if (0 < keyCount) {
    do {
      if (*ptrVal2 == localVar_4) {
        return (int)(intValue3);
      }
      ptrVal2 = ptrVal2 + 3;
      intValue3 = intValue3 + 1;
    } while (intValue3 < keyCount);
  }
  return (int)(-1);

}
