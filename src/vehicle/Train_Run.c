/*
 * Project I.G.I. (2000) - decompiled function 0042B700
 *
 * Name      : Train_Run
 * Module    : vehicle
 * Signature : void Train_Run(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_Run(float parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  float floatValue3;
  char characterValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  long double floatValue10;
  int32_t stackIntegerValue_8;

  integerValue2 = (int32_t)parameter1;
  integerValue5 = Frames_GetUpdateCounter();
  if (*(int32_t *)((int32_t)parameter1 + 0x888) == integerValue5) {
    return;
  }
  unsignedValue6 = Frames_GetUpdateCounter();
  *(uint32_t *)((int32_t)parameter1 + 0x888) = unsignedValue6;
  characterValue4 = VarString_HasExpr((int32_t)parameter1 + 0x890);
  if (characterValue4 != '\0') {
    floatValue10 = (long double)VarString_EvalReal((int32_t)parameter1 + 0x890,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue10);
    if (stackIntegerValue_8 == 0) {
      if (*(int32_t *)((int32_t)parameter1 + 0x88c) != 0) {
        QTask_FindType(*(int32_t *)((int32_t)parameter1 + 0x88c));
        *(uint32_t *)((int32_t)parameter1 + 0x88c) = 0;
      }
      goto label_0042b79f;
    }
  }
  if (*(int32_t *)((int32_t)parameter1 + 0x88c) == 0) {
    codePointer7 = string_train_loop_1_0053bd34;
    if (*(int32_t *)((int32_t)parameter1 + 0x778) == 0) {
      codePointer7 = string_train_loop_2_0053bd24;
    }
    integerValue5 = Sound_Play(parameter1,codePointer7);
    if (integerValue5 != 0) {
      *(int32_t *)((int32_t)parameter1 + 0x88c) = integerValue5;
    }
  }
label_0042b79f:
  pointerValue1 = (int32_t *)((int32_t)parameter1 + 0x884);
  if (*pointerValue1 != 0) {
    integerValue5 = *(int32_t *)((int32_t)parameter1 + 0x14);
    if (*(int16_t *)(integerValue5 + 0x1c) == globalData_0057bcb8) {
      floatValue3 = *(float *)(integerValue5 + 0x720);
      parameter1 = *(float *)(integerValue5 + 0x720);
    }
    else {
      floatValue3 = *(float *)((int32_t)parameter1 + 0x720);
      parameter1 = *(float *)((int32_t)parameter1 + 0x720);
    }
    floatValue3 = floatValue3 * 5.0;
    if (0.8 <= floatValue3) {
      if (1.0 < floatValue3) {
        floatValue3 = 1.0;
      }
    }
    else {
      floatValue3 = 0.8;
    }
    *(float *)(*pointerValue1 + 4) = floatValue3;
    parameter1 = (float)(uint32_t)(0.001 < parameter1);
    *(float *)(*(int32_t *)(integerValue2 + 0x884) + 8) = (float)(int32_t)parameter1;
  }
  unsignedPointer9 = *(uint32_t **)(integerValue2 + 8);
  if ((*unsignedPointer9 != 0) && (unsignedPointer9 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer9;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue8 = 0;
      }
      else {
        unsignedValue8 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue8;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer9[7] * 4))(unsignedPointer9);
      }
      unsignedPointer9 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer9 != (uint32_t *)0x0);
  }
  if (((*(int32_t *)(integerValue2 + 0xe8) != 0) && (*(int32_t *)(integerValue2 + 0x778) == 0)) &&
     (unsignedPointer9 = *(uint32_t **)(*(int32_t *)(integerValue2 + 0xe8) + 8), *unsignedPointer9 != 0)) {
    while (unsignedPointer9 != (uint32_t *)0x0) {
      pointerValue1 = (int32_t *)*unsignedPointer9;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue8 = 0;
      }
      else {
        unsignedValue8 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue8;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer9[7] * 4))(unsignedPointer9);
      }
      integerValue2 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer9 = *(uint32_t **)(&globalData_00afa6dc + integerValue2);
    }
  }
  return;
}
