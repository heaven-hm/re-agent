/*
 * Project I.G.I. (2000) - decompiled function 0043A270
 *
 * Name      : AlarmLight_Run
 * Module    : world
 * Signature : void AlarmLight_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Run(int32_t parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  int32_t integerValue8;
  uint8_t stackUnsignedValue_8;

  characterValue1 = *(char *)(parameter1 + 0x1a0);
  if ((characterValue1 == '\0') || (*(char *)(parameter1 + 0x1a1) != '\0')) {
    if (*(int32_t *)(parameter1 + 500) != 0) {
      QTask_FindType(*(int32_t *)(parameter1 + 500));
      *(uint32_t *)(parameter1 + 500) = 0;
    }
  }
  else if (*(int32_t *)(parameter1 + 500) == 0) {
    unsignedValue4 = Sound_Play(parameter1,parameter1 + 0x160);
    *(uint32_t *)(parameter1 + 500) = unsignedValue4;
  }
  if (*(char *)(parameter1 + 0x1a1) != '\0') {
    return;
  }
  characterValue3 = VarString_HasExpr(parameter1 + 0x1a4);
  if (characterValue3 != '\0') {
    floatValue7 = (long double)VarString_EvalReal(parameter1 + 0x1a4,parameter1);
    stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(floatValue7);
    *(uint8_t *)(parameter1 + 0x1a0) = stackUnsignedValue_8;
  }
  if (characterValue1 == '\0') {
    if (*(char *)(parameter1 + 0x1a0) == '\0') goto label_0043a337;
    integerValue8 = parameter1 + 0x140;
  }
  else {
    if (*(char *)(parameter1 + 0x1a0) != '\0') goto label_0043a337;
    integerValue8 = parameter1 + 0x130;
  }
  unsignedValue4 = DynObj_Missing(integerValue8);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue4);
label_0043a337:
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer6;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
      }
      unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  integerValue8 = *(int32_t *)(parameter1 + 0xe8);
  if (integerValue8 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c) * 4))(integerValue8);
  }
  return;
}
