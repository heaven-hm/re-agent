/*
 * Project I.G.I. (2000) - decompiled function 004157D0
 *
 * Name      : Game_DisablePlayerInput
 * Module    : core
 * Signature : ScriptValue * Game_DisablePlayerInput(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

ScriptValue * Game_DisablePlayerInput(ScriptValue * scriptValue)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t player;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  uint8_t * stackPtrArray_18 [6];

  intValue2 = 0;
  do {
    player = Game_GetPlayer(intValue2);
    if (player != 0) {
      Human_LockInput((Human *)(uintptr_t)(player));
    }
    intValue2 = intValue2 + 1;
  } while (intValue2 < 4);
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
