/*
 * Project I.G.I. (2000) - decompiled function 0044D960
 *
 * Name      : AIAction_KickGrenade
 * Module    : ai
 * Signature : ScriptValue * AIAction_KickGrenade(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * AIAction_KickGrenade(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t current;
  uint32_t argInt;
  int32_t allocParam;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint8_t ** uintPtrPtr7;
  uint32_t * uintPtr8;
  uint8_t * stackPtrArray_18 [6];

  current = AIEvent_GetCurrent();
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  if (**(int32_t **)(current + 0x28) != 0) {
    allocParam = HumanAI_AllocParam((HumanAI *)(uintptr_t)(globalData_005bda58));
    uintPtr6 = (uint32_t *)(current + 0x10);
    uintPtr8 = (uint32_t *)(allocParam + 8);
    for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
      *uintPtr8 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr8 = uintPtr8 + 1;
    }
    uintValue4 = TaskRef_Add((Task *)(uintptr_t)(**(uint32_t **)(current + 0x28)));
    *(uint32_t *)(allocParam + 0x28) = uintValue4;
    HumanAI_PushAction(AIKickGrenade_Start,allocParam,argInt);
  }
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr7 = stackPtrArray_18;
  for (current = 6; current != 0; current = current + -1) {
    *out = *uintPtrPtr7;
    uintPtrPtr7 = uintPtrPtr7 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
