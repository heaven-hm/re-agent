/*
 * Project I.G.I. (2000) - decompiled function 0044EBB0
 *
 * Name      : AIFunction_AddAnimationEntry
 * Module    : ai
 * Signature : ScriptValue * AIFunction_AddAnimationEntry(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

ScriptValue * AIFunction_AddAnimationEntry(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t argInt;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  long double argReal;
  uint8_t * stackPtrArray_18 [6];

  if (*(int32_t *)(globalData_005bda58 + 0x3b64) < 5) {
    argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
    *(uint32_t *)(*(int32_t *)(globalData_005bda58 + 0x3b64) * 0x10 + 0x3b08 + globalData_005bda58) = argInt;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(1));
    stackPtrArray_18[0] = (uint8_t *)0x2;
    stackPtrArray_18[2] = (uint8_t *)0x0;
    stackPtrArray_18[3] = (uint8_t *)0x40000000;
    stackPtrArray_18[4] = &globalData_00567c74;
    *(double *)((*(int32_t *)(globalData_005bda58 + 0x3b64) + 0x3b1) * 0x10 + globalData_005bda58) = (double)argReal;
    *(int32_t *)(globalData_005bda58 + 0x3b64) = *(int32_t *)(globalData_005bda58 + 0x3b64) + 1;
    uintPtrPtr3 = stackPtrArray_18;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *out = *uintPtrPtr3;
      uintPtrPtr3 = uintPtrPtr3 + 1;
      out = out + 1;
    }
    return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
  }
  Warning_Show((const char *)(uintptr_t)(string_Maximum_number_of_animation_entr_0053da7c), 5);
  Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(1));
  stackPtrArray_18[0] = (uint8_t *)0x2;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x40000000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
