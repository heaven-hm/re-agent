/*
 * Project I.G.I. (2000) - decompiled function 004101C0
 *
 * Name      : DefineHumanPlayerWeaponCycle
 * Module    : script
 * Signature : ScriptValue * DefineHumanPlayerWeaponCycle(ScriptValue * ret, void * dataPtr, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineHumanPlayerWeaponCycle(ScriptValue * ret, void * dataPtr, int * intPtr)
{
  uint32_t * resultOut = (uint32_t *)igi_ptr((uintptr_t)(ret));
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * args = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t argInt;
  int32_t intValue2;
  int32_t intValue3;
  uint8_t ** uintPtrPtr4;
  uint8_t * stackPtrArray_18 [6];

  globalData_0056df18 = 0;
  intValue2 = 0;
  if (0 < *args) {
    do {
      intValue3 = intValue2 + 1;
      argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue2));
      (&globalData_0056df1c)[globalData_0056df18] = argInt;
      globalData_0056df18 = globalData_0056df18 + 1;
      intValue2 = intValue3;
    } while (intValue3 < *args);
  }
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr4 = stackPtrArray_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *resultOut = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    resultOut = resultOut + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
