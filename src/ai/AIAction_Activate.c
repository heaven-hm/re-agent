/*
 * Project I.G.I. (2000) - decompiled function 0044D420
 *
 * Name      : AIAction_Activate
 * Module    : ai
 * Signature : ScriptValue * AIAction_Activate(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * AIAction_Activate(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint8_t argInt;
  int32_t allocParam;
  uint32_t argInt2;
  uint8_t ** uintPtrPtr4;
  uint8_t * stackPtrArray_18 [6];

  allocParam = HumanAI_AllocParam((HumanAI *)(uintptr_t)(globalData_005bda58));
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  *((uint32_t *)igi_ptr((uintptr_t)((allocParam + 8)))) = argInt2;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(1));
  *((uint8_t *)igi_ptr((uintptr_t)((allocParam + 0x14)))) = argInt;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(2));
  HumanAI_PushAction(AIActivate_Start,allocParam,argInt2);
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x3)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x40080000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr4 = stackPtrArray_18;
  for (allocParam = 6; allocParam != 0; allocParam = allocParam + -1) {
    *out = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
