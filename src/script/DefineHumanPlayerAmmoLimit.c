/*
 * Project I.G.I. (2000) - decompiled function 004102D0
 *
 * Name      : DefineHumanPlayerAmmoLimit
 * Module    : script
 * Signature : ScriptValue * DefineHumanPlayerAmmoLimit(ScriptValue * ret, void * dataPtr, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineHumanPlayerAmmoLimit(ScriptValue * ret, void * dataPtr, int * intPtr)
{
  uint32_t * resultOut = (uint32_t *)igi_ptr((uintptr_t)(ret));
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * args = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t argInt;
  int32_t intValue4;
  int32_t intValue5;
  uint8_t ** uintPtrPtr6;
  uint8_t * stackPtrArray_18 [6];

  intValue4 = 0;
  globalData_0056df98 = 0;
  if (0 < *args) {
    do {
      intValue2 = globalData_0056df98;
      intValue1 = globalData_0056df98 * 2;
      intValue5 = intValue4 + 1;
      argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue4));
      (&globalData_0056df9c)[intValue1] = argInt;
      intValue4 = intValue4 + 2;
      argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue5));
      (&globalData_0056dfa0)[intValue2 * 2] = argInt;
      globalData_0056df98 = globalData_0056df98 + 1;
    } while (intValue4 < *args);
  }
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr6 = stackPtrArray_18;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *resultOut = *uintPtrPtr6;
    uintPtrPtr6 = uintPtrPtr6 + 1;
    resultOut = resultOut + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
