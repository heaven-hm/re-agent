/*
 * Project I.G.I. (2000) - decompiled function 00508410
 *
 * Name      : EditCamera_Changed
 * Module    : editcamera
 * Signature : void EditCamera_Changed(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_Changed(int32_t parameter1,char *parameter2)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t stackArray_58 [9];
  uint32_t stackArray_34 [11];
  uint32_t stackUnsignedValue_8;

  unsignedValue2 = Script_EvalExpr(parameter1 + 0xa9);
  *(uint32_t *)(parameter1 + 0xcc) = unsignedValue2;
  if (0.001 <= *(float *)(parameter1 + 0x88)) {
    if (*(float *)(parameter1 + 0x88) <= 3.0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x88);
    }
    else {
      unsignedValue2 = 0x40400000;
    }
  }
  else {
    unsignedValue2 = 0x3a83126f;
  }
  *(uint32_t *)(parameter1 + 0x88) = unsignedValue2;
  integerValue3 = Task_FindById(*(uint32_t *)(parameter1 + 0x90));
  integerValue4 = Task_FindById(*(uint32_t *)(parameter1 + 0x8c));
  if (integerValue3 == parameter1) {
    *(uint32_t *)(parameter1 + 0x90) = 0xffffffff;
  }
  *(uint32_t *)(parameter1 + 0x50) = 0;
  *(uint32_t *)(parameter1 + 0x48) = 0;
  *(uint32_t *)(parameter1 + 0x58) = 0;
  *(uint32_t *)(parameter1 + 0x4c) = 0;
  *(uint32_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  *(uint32_t *)(parameter1 + 0x60) = 0x3f800000;
  *(uint32_t *)(parameter1 + 100) = 0;
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x80) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  if (integerValue4 != 0) {
    if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c) * 4) == 0) {
      *(uint32_t *)(parameter1 + 0x8c) = 0xffffffff;
    }
    else {
      unsignedValue5 = Param_GetChangedEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)])
                (integerValue4,parameter2);
      stackUnsignedValue_8 = 0;
      (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c) * 4))(integerValue4,stackArray_58);
      unsignedPointer6 = stackArray_58;
      unsignedPointer8 = (uint32_t *)(parameter1 + 0x48);
      for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer8 = *unsignedPointer6;
        unsignedPointer6 = unsignedPointer6 + 1;
        unsignedPointer8 = unsignedPointer8 + 1;
      }
      unsignedPointer6 = stackArray_34;
      unsignedPointer8 = (uint32_t *)(parameter1 + 0x60);
      for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer8 = *unsignedPointer6;
        unsignedPointer6 = unsignedPointer6 + 1;
        unsignedPointer8 = unsignedPointer8 + 1;
      }
    }
  }
  if ((((parameter2 == (char *)0x0) || (*parameter2 == '\0')) &&
      (unsignedPointer7 = *(uint32_t **)(parameter1 + 8), *unsignedPointer7 != 0)) && (unsignedPointer7 != (uint32_t *)0x0)) {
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
      unsignedValue5 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
