/*
 * Project I.G.I. (2000) - decompiled function 0042B700
 *
 * Name      : Train_Run
 * Module    : vehicle
 * Signature : void Train_Run(Train * train)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_Run(Train * train)
{
  double task = (double)igi_guest_addr((const void *)(train));
  int32_t * ptrVal1;
  int32_t intValue2;
  float floatValue3;
  char expr;
  int32_t frames;
  uint32_t frames2;
  char * charPtr7;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  long double floatValue10;
  int32_t stackInt_8;

  intValue2 = (int32_t)task;
  frames = Flow_GetFrames();
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x888)) == frames) {
    return;
  }
  frames2 = Flow_GetFrames();
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x888)) = frames2;
  expr = VarString_HasExpr((VarString *)(uintptr_t)((int32_t)task + 0x890));
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal((VarString *)(uintptr_t)((int32_t)task + 0x890), (Task *)(uintptr_t)(task));
    stackInt_8 = (int32_t)(int64_t)ROUND(floatValue10);
    if (stackInt_8 == 0) {
      if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x88c)) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x88c))));
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x88c)) = 0;
      }
      goto label_0042b79f;
    }
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x88c)) == 0) {
    charPtr7 = string_train_loop_1_0053bd34;
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x778)) == 0) {
      charPtr7 = string_train_loop_2_0053bd24;
    }
    frames = Sound_Play(task,charPtr7);
    if (frames != 0) {
      *(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x88c)) = frames;
    }
  }
label_0042b79f:
  ptrVal1 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x884));
  if (*ptrVal1 != 0) {
    frames = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x14));
    if (*(int16_t *)(frames + 0x1c) == globalData_0057bcb8) {
      floatValue3 = *(float *)(frames + 0x720);
      task = *(float *)(frames + 0x720);
    }
    else {
      floatValue3 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x720));
      task = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x720));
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
    *(float *)(*ptrVal1 + 4) = floatValue3;
    task = (float)(uint32_t)(0.001 < task);
    *(float *)(*(int32_t *)(intValue2 + 0x884) + 8) = (float)(int32_t)task;
  }
  uintPtr9 = *(uint32_t **)(intValue2 + 8);
  if ((*uintPtr9 != 0) && (uintPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr9;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue8 = 0;
      }
      else {
        uintValue8 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue8;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr9[7] * 4))(uintPtr9);
      }
      uintPtr9 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr9 != (uint32_t *)0x0);
  }
  if (((*(int32_t *)(intValue2 + 0xe8) != 0) && (*(int32_t *)(intValue2 + 0x778) == 0)) &&
     (uintPtr9 = *(uint32_t **)(*(int32_t *)(intValue2 + 0xe8) + 8), *uintPtr9 != 0)) {
    while (uintPtr9 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uintPtr9;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue8 = 0;
      }
      else {
        uintValue8 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue8;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr9[7] * 4))(uintPtr9);
      }
      intValue2 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr9 = *(uint32_t **)(&globalData_00afa6dc + intValue2);
    }
  }
  return;

}
