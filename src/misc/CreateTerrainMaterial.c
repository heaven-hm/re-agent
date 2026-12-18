/*
 * Project I.G.I. (2000) - decompiled function 004C6670
 *
 * Name      : CreateTerrainMaterial
 * Module    : misc
 * Signature : ScriptValue * CreateTerrainMaterial(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

ScriptValue * CreateTerrainMaterial(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t argInt;
  uint32_t argInt2;
  float argInt3;
  int32_t intValue4;
  uint8_t ** uintPtrPtr5;
  float * floatPtr6;
  long double argReal;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(1));
  *(uint32_t *)(&globalData_00c28fe0 + argInt * 900) = argInt2;
  intValue4 = 3;
  floatPtr6 = (float *)(&globalData_00c28fe8 + argInt * 900);
  do {
    argInt3 = (float)Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue4 + -1));
    floatPtr6[-1] = argInt3;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue4));
    *floatPtr6 = (float)argReal;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue4 + 1));
    floatPtr6[1] = (float)argReal;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue4 + 2));
    floatPtr6[2] = (float)(argReal * (long double)0.5);
    argInt3 = (float)Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue4 + 3));
    floatPtr6[3] = argInt3;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue4 + 4));
    floatPtr6[4] = (float)(argReal * (long double)0.5);
    argInt3 = (float)Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue4 + 5));
    floatPtr6[5] = argInt3;
    intValue4 = intValue4 + 7;
    floatPtr6 = floatPtr6 + 7;
  } while (intValue4 < 0xe3);
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
