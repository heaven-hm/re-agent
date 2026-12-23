/*
 * Project I.G.I. (2000) - decompiled function 0044DBC0
 *
 * Name      : AIFunction_RemoveAlarmActions
 * Module    : ai
 * Signature : uint32_t AIFunction_RemoveAlarmActions(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_RemoveAlarmActions(uint32_t * param1)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  int32_t intValue4;
  uint8_t ** uintPtrPtr5;
  uint8_t * stackPtrArray_18 [6];

  intValue4 = *((int32_t *)igi_ptr((uintptr_t)((globalData_005bda58 + 0x83c))));
  uintPtr1 = *((uint32_t **)igi_ptr((uintptr_t)((globalData_005bda58 + 0x8fc))));
  intValue3 = globalData_005bda58;
  for (uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(**(uint32_t **)(globalData_005bda58 + 0x8fc)))); uintPtr2 != (uint32_t *)0x0;
      uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)))) {
    if (uintPtr1[2] == intValue4) {
      HumanAI_EndAction((HumanAI *)(uintptr_t)(intValue3), (AIAction *)(uintptr_t)(uintPtr1));
      intValue3 = globalData_005bda58;
    }
    uintPtr1 = uintPtr2;
  }
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *param1 = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
