/*
 * Project I.G.I. (2000) - decompiled function 004041D0
 *
 * Name      : Config_GameOptionsInputGetInvertMouse
 * Module    : config
 * Signature : ScriptValue * Config_GameOptionsInputGetInvertMouse(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_GameOptionsInputGetInvertMouse(ScriptValue * scriptValue)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t active;
  uint32_t * uintPtr2;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  active = Profile_GetActive();
  stackBytes_18[0] = (uint32_t)(*(int32_t *)(active + 0x538) == 0);
  active = Profile_GetActive();
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)(*(int32_t *)(active + 0x538) == 0);
  uintPtr2 = stackBytes_18;
  for (active = 6; active != 0; active = active + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
