/*
 * Project I.G.I. (2000) - decompiled function 0052C290
 *
 * Name      : DiscardTerrain_Changed
 * Module    : discardterrain
 * Signature : void DiscardTerrain_Changed(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_Changed(int32_t parameter1,char *parameter2)
{
  double *doublePointer1;
  double doubleValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  float floatValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  uint32_t *unsignedPointer13;
  uint32_t unsignedValue14;
  uint32_t unsignedValue15;
  double *doublePointer16;
  uint32_t *unsignedPointer17;
  double *doublePointer18;
  double *doublePointer19;
  uint32_t stackUnsignedValue_10;

  integerValue3 = *(int32_t *)(parameter1 + 0x68);
  doublePointer1 = (double *)(parameter1 + 0x138);
  integerValue11 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0x150) & 0x1f);
  unsignedPointer13 = (uint32_t *)(parameter1 + 0xf0);
  doublePointer18 = doublePointer1;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer18 = *unsignedPointer13;
    unsignedPointer13 = unsignedPointer13 + 1;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
  }
  *doublePointer1 = (double)*(int32_t *)(integerValue3 + 0xde0) + *doublePointer1;
  integerValue12 = integerValue11 * 2;
  unsignedValue10 = integerValue11 * -2;
  *(double *)(parameter1 + 0x140) = (double)*(int32_t *)(integerValue3 + 0xde4) + *(double *)(parameter1 + 0x140);
  doublePointer18 = (double *)(parameter1 + 0x108);
  *(double *)(parameter1 + 0x148) = (double)*(int32_t *)(integerValue3 + 0xde8) + *(double *)(parameter1 + 0x148);
  stackUnsignedValue_10 = (uint32_t)(int64_t)ROUND(*doublePointer1);
  unsignedValue14 = stackUnsignedValue_10 & unsignedValue10;
  *doublePointer18 = (double)(int32_t)unsignedValue14;
  stackUnsignedValue_10 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x140));
  unsignedValue15 = stackUnsignedValue_10 & unsignedValue10;
  *(double *)(parameter1 + 0x110) = (double)(int32_t)unsignedValue15;
  stackUnsignedValue_10 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x148));
  *(double *)(parameter1 + 0x118) = (double)(int32_t)(stackUnsignedValue_10 & unsignedValue10);
  doubleValue5 = (double)integerValue12;
  doublePointer16 = doublePointer18;
  doublePointer19 = doublePointer1;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer19 = *(uint32_t *)doublePointer16;
    doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
    doublePointer19 = (double *)((int32_t)doublePointer19 + 4);
  }
  *(double *)(parameter1 + 0x120) = (double)(int32_t)unsignedValue14 + doubleValue5;
  *(double *)(parameter1 + 0x128) = (double)(int32_t)unsignedValue15 + doubleValue5;
  *(double *)(parameter1 + 0x130) = (double)(int32_t)(stackUnsignedValue_10 & unsignedValue10) + doubleValue5;
  doubleValue5 = doubleValue5 * 0.5;
  doubleValue2 = *doublePointer1;
  *doublePointer1 = doubleValue5 + doubleValue2;
  doubleValue7 = doubleValue5 + *(double *)(parameter1 + 0x140);
  *(double *)(parameter1 + 0x140) = doubleValue7;
  doubleValue6 = doubleValue5 + *(double *)(parameter1 + 0x148);
  *(double *)(parameter1 + 0x148) = doubleValue6;
  *doublePointer1 = (doubleValue5 + doubleValue2) - (double)*(int32_t *)(integerValue3 + 0xde0);
  *(double *)(parameter1 + 0x140) = doubleValue7 - (double)*(int32_t *)(integerValue3 + 0xde4);
  doublePointer16 = (double *)(parameter1 + 0x120);
  *(double *)(parameter1 + 0x148) = doubleValue6 - (double)*(int32_t *)(integerValue3 + 0xde8);
  *doublePointer18 = *doublePointer18 - (double)*(int32_t *)(integerValue3 + 0xde0);
  *(double *)(parameter1 + 0x110) = *(double *)(parameter1 + 0x110) - (double)*(int32_t *)(integerValue3 + 0xde4);
  *(double *)(parameter1 + 0x118) = *(double *)(parameter1 + 0x118) - (double)*(int32_t *)(integerValue3 + 0xde8);
  *doublePointer16 = *doublePointer16 - (double)*(int32_t *)(integerValue3 + 0xde0);
  *(double *)(parameter1 + 0x128) = *(double *)(parameter1 + 0x128) - (double)*(int32_t *)(integerValue3 + 0xde4);
  *(double *)(parameter1 + 0x130) = *(double *)(parameter1 + 0x130) - (double)*(int32_t *)(integerValue3 + 0xde8);
  floatValue8 = (float)integerValue12 * 0.00011625745;
  *(float *)(parameter1 + 0x98) = floatValue8;
  *(float *)(parameter1 + 0x9c) = floatValue8;
  *(float *)(parameter1 + 0xa0) = floatValue8;
  DynCube_MoveBox(integerValue3,parameter1,doublePointer1,doublePointer18,doublePointer16);
  if ((((parameter2 == (char *)0x0) || (*parameter2 == '\0')) &&
      (unsignedPointer17 = *(uint32_t **)(parameter1 + 8), *unsignedPointer17 != 0)) && (unsignedPointer17 != (uint32_t *)0x0)) {
    do {
      pointerValue4 = (int32_t *)*unsignedPointer17;
      if (pointerValue4 == (int32_t *)0x0) {
        unsignedValue10 = 0;
      }
      else {
        unsignedValue10 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue10;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue10 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue10 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer17[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue10 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer17[7]])
                  (unsignedPointer17,parameter2);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer17 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer17 != (uint32_t *)0x0);
  }
  return;
}
