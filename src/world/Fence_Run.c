/*
 * Project I.G.I. (2000) - decompiled function 0043FC30
 *
 * Name      : Fence_Run
 * Module    : world
 * Signature : void Fence_Run(Fence * fence)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_Run(Fence * fence)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fence));
  int32_t * ptrVal1;
  float floatValue2;
  char expr;
  uint32_t uintValue4;
  uint32_t changedEvent;
  int32_t intValue6;
  uint32_t * uintPtr7;
  double * doublePtr8;
  double * doublePtr9;
  long double floatValue10;
  int64_t lStack_60;
  float afStack_54 [3];
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(filePtr + 0x120));
  if (expr == '\0') {
    *(uint8_t *)(filePtr + 0x11c) = 0;
  }
  else {
    floatValue10 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(filePtr + 0x120), (Task *)(uintptr_t)(filePtr));
    lStack_60 = (int64_t)ROUND(floatValue10);
    *(uint8_t *)(filePtr + 0x11c) = (uint8_t)lStack_60;
  }
  if (*(int32_t *)(filePtr + 0x170) == 0) {
    if (*(char *)(filePtr + 0x11c) != '\0') {
      uintValue4 = AmbientArea_New((void *)(uintptr_t)(filePtr));
      *(uint32_t *)(filePtr + 0x170) = uintValue4;
      Model_GetLocalPoint((int *)(uintptr_t)(afStack_54), (ModelTask *)(uintptr_t)(filePtr), (int)(0));
      Model_GetLocalPoint((int *)(uintptr_t)(&lStack_60), (ModelTask *)(uintptr_t)(filePtr), (int)(1));
      floatValue2 = ((float)lStack_60 + afStack_54[0]) * 0.5;
      stackUint_28 = 0;
      stackUint_24 = 0x3ffc0000;
      stackUint_20 = 0;
      stackUint_1c = 0x40000000;
      stackDouble_18 = (double)(*(float *)(filePtr + 0x78) * 8192.0 + *(float *)(filePtr + 0x70) * floatValue2)
      ;
      stackDouble_10 = (double)(*(float *)(filePtr + 0x84) * 8192.0 + *(float *)(filePtr + 0x7c) * floatValue2)
      ;
      stackDouble_8 = (double)(*(float *)(filePtr + 0x90) * 8192.0 + *(float *)(filePtr + 0x88) * floatValue2);
      doublePtr8 = &stackDouble_18;
      doublePtr9 = &stackDouble_48;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *(uint32_t *)doublePtr9 = *(uint32_t *)doublePtr8;
        doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
        doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      }
      stackDouble_48 = stackDouble_18 + *(double *)(filePtr + 0x20);
      stackDouble_40 = stackDouble_40 + *(double *)(filePtr + 0x28);
      stackDouble_38 = stackDouble_38 + *(double *)(filePtr + 0x30);
      stackDouble_30 = (double)(((float)lStack_60 - afStack_54[0]) * 0.00012207031 + 1.5);
      AmbientArea_Set((AmbientArea *)(uintptr_t)(*(uint32_t *)(filePtr + 0x170)), (const Vec3d *)(uintptr_t)(&stackDouble_48), (const Matrix *)(uintptr_t)((float *)(filePtr + 0x70)), (const Vec3d *)(uintptr_t)(&stackDouble_30), (const char *)(uintptr_t)(string_elfence_loop_0053c518));
      intValue6 = *(int32_t *)(filePtr + 0x170);
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue6 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue6 + 0x1c)])
                  (intValue6,0);
      }
    }
  }
  else if (*(char *)(filePtr + 0x11c) == '\0') {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(filePtr + 0x170)));
    *(uint32_t *)(filePtr + 0x170) = 0;
  }
  uintPtr7 = *(uint32_t **)(filePtr + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}
