/*
 * Project I.G.I. (2000) - decompiled function 0045DCF0
 *
 * Name      : HumanPlayerInput_LoadParameters
 * Module    : human
 * Signature : void HumanPlayerInput_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayerInput_LoadParameters(int32_t parameter1)
{
  int32_t integerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  long double floatValue8;
  uint32_t stackUnsignedValue_b0;
  uint32_t *stackUnsignedPointer_ac;
  int64_t lStack_a8;
  uint32_t stackArray_a0 [40];

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  if (((*(char *)(parameter1 + 0x81) == '\0') || (*(int32_t *)(parameter1 + 400) == 0)) ||
     (integerValue5 = *(int32_t *)(parameter1 + 0x18c), *(int32_t *)(parameter1 + 400) <= integerValue5)) {
    Input_SamplePlayerFrame(stackArray_a0,parameter1);
    if ((*(char *)(parameter1 + 0x80) != '\0') && (*(int32_t *)(parameter1 + 0x18c) < 9000)) {
      unsignedPointer6 = stackArray_a0;
      unsignedPointer7 = (uint32_t *)(*(int32_t *)(parameter1 + 0x18c) * 0xa0 + *(int32_t *)(parameter1 + 0x188));
      for (integerValue5 = 0x28; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer7 = *unsignedPointer6;
        unsignedPointer6 = unsignedPointer6 + 1;
        unsignedPointer7 = unsignedPointer7 + 1;
      }
      *(int32_t *)(parameter1 + 0x18c) = *(int32_t *)(parameter1 + 0x18c) + 1;
      *(int32_t *)(parameter1 + 400) = *(int32_t *)(parameter1 + 400) + 1;
    }
  }
  else {
    unsignedPointer6 = (uint32_t *)(integerValue5 * 0xa0 + *(int32_t *)(parameter1 + 0x184));
    unsignedPointer7 = stackArray_a0;
    for (integerValue4 = 0x28; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer7 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    *(int32_t *)(parameter1 + 0x18c) = integerValue5 + 1;
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0x194);
  if (characterValue2 == '\0') {
    Computer_SetMapEnabled(1);
  }
  else {
    floatValue8 = (long double)VarString_EvalReal(parameter1 + 0x194,parameter1);
    lStack_a8 = (int64_t)ROUND(floatValue8);
    Computer_SetMapEnabled((uint32_t)lStack_a8);
  }
  stackUnsignedPointer_ac = stackArray_a0;
  stackUnsignedValue_b0 = 0xffffffff;
  unsignedValue3 = Vehicle_GetControlEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
              (integerValue1,&stackUnsignedValue_b0);
  }
  return;
}
