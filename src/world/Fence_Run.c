/*
 * Project I.G.I. (2000) - decompiled function 0043FC30
 *
 * Name      : Fence_Run
 * Module    : world
 * Signature : void Fence_Run(int32_t parameter1)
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

void Fence_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  float floatValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  double *doublePointer8;
  double *doublePointer9;
  long double floatValue10;
  int64_t lStack_60;
  float afStack_54 [3];
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  characterValue3 = VarString_HasExpr(parameter1 + 0x120);
  if (characterValue3 == '\0') {
    *(uint8_t *)(parameter1 + 0x11c) = 0;
  }
  else {
    floatValue10 = (long double)VarString_EvalReal(parameter1 + 0x120,parameter1);
    lStack_60 = (int64_t)ROUND(floatValue10);
    *(uint8_t *)(parameter1 + 0x11c) = (uint8_t)lStack_60;
  }
  if (*(int32_t *)(parameter1 + 0x170) == 0) {
    if (*(char *)(parameter1 + 0x11c) != '\0') {
      unsignedValue4 = AmbientArea_New(parameter1);
      *(uint32_t *)(parameter1 + 0x170) = unsignedValue4;
      Model_GetLocalPoint(afStack_54,parameter1,0);
      Model_GetLocalPoint(&lStack_60,parameter1,1);
      floatValue2 = ((float)lStack_60 + afStack_54[0]) * 0.5;
      stackUnsignedValue_28 = 0;
      stackUnsignedValue_24 = 0x3ffc0000;
      stackUnsignedValue_20 = 0;
      stackUnsignedValue_1c = 0x40000000;
      stackDoubleValue_18 = (double)(*(float *)(parameter1 + 0x78) * 8192.0 + *(float *)(parameter1 + 0x70) * floatValue2)
      ;
      stackDoubleValue_10 = (double)(*(float *)(parameter1 + 0x84) * 8192.0 + *(float *)(parameter1 + 0x7c) * floatValue2)
      ;
      stackDoubleValue_8 = (double)(*(float *)(parameter1 + 0x90) * 8192.0 + *(float *)(parameter1 + 0x88) * floatValue2);
      doublePointer8 = &stackDoubleValue_18;
      doublePointer9 = &stackDoubleValue_48;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer8;
        doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
        doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      }
      stackDoubleValue_48 = stackDoubleValue_18 + *(double *)(parameter1 + 0x20);
      stackDoubleValue_40 = stackDoubleValue_40 + *(double *)(parameter1 + 0x28);
      stackDoubleValue_38 = stackDoubleValue_38 + *(double *)(parameter1 + 0x30);
      stackDoubleValue_30 = (double)(((float)lStack_60 - afStack_54[0]) * 0.00012207031 + 1.5);
      AmbientArea_Set(*(uint32_t *)(parameter1 + 0x170),&stackDoubleValue_48,(float *)(parameter1 + 0x70),
                      &stackDoubleValue_30,string_elfence_loop_0053c518);
      integerValue6 = *(int32_t *)(parameter1 + 0x170);
      unsignedValue5 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)])
                  (integerValue6,0);
      }
    }
  }
  else if (*(char *)(parameter1 + 0x11c) == '\0') {
    QTask_FindType(*(int32_t *)(parameter1 + 0x170));
    *(uint32_t *)(parameter1 + 0x170) = 0;
  }
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
