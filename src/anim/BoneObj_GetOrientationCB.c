/*
 * Project I.G.I. (2000) - decompiled function 004D5820
 *
 * Name      : BoneObj_GetOrientationCB
 * Module    : anim
 * Signature : uint32_t BoneObj_GetOrientationCB(float *parameter1,float *parameter2,float *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_GetOrientationCB(float *parameter1,float *parameter2,float *parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float *floatPointer17;
  int32_t integerValue18;
  float floatValue19;
  float *floatPointer20;
  float *floatPointer21;
  float *floatPointer22;
  float afStack_14 [4];
  float stackFloatValue_4;

  floatPointer17 = parameter3;
  if (*parameter2 != *parameter3) {
    return 0xffffffff;
  }
  floatValue19 = parameter2[0x1d];
  parameter2[1] = (float)((uint32_t)parameter2[1] | 0x40000);
  floatPointer20 = parameter3 + 2;
  BoneObj_GetRoot(0,&parameter3);
  switch(floatPointer17[1]) {
  case 0.0:
    if (floatValue19 == 0.0) {
      floatValue2 = *parameter3;
      floatValue1 = parameter3[1];
      afStack_14[3] = parameter3[3];
      floatValue19 = parameter3[4];
      afStack_14[2] = parameter3[2];
    }
    else {
      floatValue2 = *(float *)((int32_t)floatValue19 + 0x4c);
      floatValue1 = *(float *)((int32_t)floatValue19 + 0x50);
      afStack_14[3] = *(float *)((int32_t)floatValue19 + 0x58);
      afStack_14[2] = *(float *)((int32_t)floatValue19 + 0x54);
      floatValue19 = *(float *)((int32_t)floatValue19 + 0x5c);
    }
    afStack_14[2] = -afStack_14[2];
    floatValue1 = -floatValue1;
    floatValue2 = -floatValue2;
    floatValue3 = floatPointer17[3];
    floatValue4 = floatPointer17[4];
    floatValue5 = floatPointer17[4];
    floatValue6 = floatPointer17[3];
    floatValue7 = floatPointer17[5];
    floatValue8 = *floatPointer20;
    floatValue11 = (afStack_14[2] + floatValue2) * (*floatPointer20 + floatPointer17[3]);
    floatValue13 = (afStack_14[3] + floatValue1) * (floatPointer17[5] - floatPointer17[4]);
    floatValue12 = (floatPointer17[4] + floatPointer17[5]) * (afStack_14[3] - floatValue1);
    floatValue10 = floatValue12 + floatValue13 + floatValue11;
    floatValue9 = ((afStack_14[2] - floatValue2) * (*floatPointer20 - floatPointer17[3]) + floatValue10) * 0.5;
    *parameter1 = ((afStack_14[3] + floatValue2) * (*floatPointer20 + floatPointer17[5]) + floatValue9) - floatValue10;
    floatValue12 = (floatValue9 + (floatValue5 + floatValue6) * (afStack_14[3] - floatValue2)) - floatValue12;
    parameter1[1] = floatValue12;
    floatValue13 = (floatValue9 + (afStack_14[2] + floatValue1) * (floatValue7 - floatValue8)) - floatValue13;
    parameter1[2] = floatValue13;
    floatValue11 = (floatValue9 + (afStack_14[2] - floatValue1) * (floatValue3 - floatValue4)) - floatValue11;
    parameter1[3] = floatValue11;
    floatValue19 = (float)((int32_t)floatPointer17[6] + 1 + (int32_t)floatValue19);
    parameter1[4] = floatValue19;
    if (1000 < (int32_t)floatValue19) {
      parameter1[4] = 0.0;
      floatValue19 = 1.0 / SQRT(floatValue12 * floatValue12 + floatValue13 * floatValue13 + floatValue11 * floatValue11 + *parameter1 * *parameter1)
      ;
      *parameter1 = *parameter1 * floatValue19;
      parameter1[1] = floatValue12 * floatValue19;
      parameter1[2] = floatValue13 * floatValue19;
      parameter1[3] = floatValue11 * floatValue19;
      return 0;
    }
    break;
  case 1.4013e-45:
    for (integerValue18 = 5; integerValue18 != 0; integerValue18 = integerValue18 + -1) {
      *parameter1 = *floatPointer20;
      floatPointer20 = floatPointer20 + 1;
      parameter1 = parameter1 + 1;
    }
    return 0;
  case 2.8026e-45:
    if (floatValue19 == 0.0) {
      for (integerValue18 = 5; integerValue18 != 0; integerValue18 = integerValue18 + -1) {
        *parameter1 = *floatPointer20;
        floatPointer20 = floatPointer20 + 1;
        parameter1 = parameter1 + 1;
      }
      return 0;
    }
    floatValue7 = -*(float *)((int32_t)floatValue19 + 0x4c);
    floatValue11 = -*(float *)((int32_t)floatValue19 + 0x50);
    floatValue14 = -*(float *)((int32_t)floatValue19 + 0x54);
    floatValue1 = floatPointer17[3];
    floatValue2 = floatPointer17[4];
    floatValue6 = *(float *)((int32_t)floatValue19 + 0x58);
    integerValue18 = *(int32_t *)((int32_t)floatValue19 + 0x5c);
    floatValue19 = floatPointer17[4];
    floatValue3 = floatPointer17[3];
    floatValue4 = floatPointer17[5];
    floatValue5 = *floatPointer20;
    floatValue10 = (floatValue14 + floatValue7) * (*floatPointer20 + floatPointer17[3]);
    floatValue13 = (floatValue6 + floatValue11) * (floatPointer17[5] - floatPointer17[4]);
    floatValue12 = (floatPointer17[4] + floatPointer17[5]) * (floatValue6 - floatValue11);
    floatValue9 = floatValue12 + floatValue13 + floatValue10;
    floatValue8 = ((floatValue14 - floatValue7) * (*floatPointer20 - floatPointer17[3]) + floatValue9) * 0.5;
    *parameter1 = ((floatValue6 + floatValue7) * (*floatPointer20 + floatPointer17[5]) + floatValue8) - floatValue9;
    floatValue12 = (floatValue8 + (floatValue19 + floatValue3) * (floatValue6 - floatValue7)) - floatValue12;
    parameter1[1] = floatValue12;
    floatValue13 = (floatValue8 + (floatValue14 + floatValue11) * (floatValue4 - floatValue5)) - floatValue13;
    parameter1[2] = floatValue13;
    floatValue10 = (floatValue8 + (floatValue14 - floatValue11) * (floatValue1 - floatValue2)) - floatValue10;
    parameter1[3] = floatValue10;
    floatValue19 = (float)((int32_t)floatPointer17[6] + 1 + integerValue18);
    parameter1[4] = floatValue19;
    if (1000 < (int32_t)floatValue19) {
      parameter1[4] = 0.0;
      floatValue19 = 1.0 / SQRT(*parameter1 * *parameter1 + floatValue12 * floatValue12 + floatValue13 * floatValue13 + floatValue10 * floatValue10)
      ;
      *parameter1 = *parameter1 * floatValue19;
      parameter1[1] = floatValue12 * floatValue19;
      parameter1[2] = floatValue13 * floatValue19;
      parameter1[3] = floatValue10 * floatValue19;
      return 0;
    }
    break;
  case 4.2039e-45:
    for (integerValue18 = 5; integerValue18 != 0; integerValue18 = integerValue18 + -1) {
      *parameter1 = *floatPointer20;
      floatPointer20 = floatPointer20 + 1;
      parameter1 = parameter1 + 1;
    }
    return 1;
  case 5.60519e-45:
    if (floatValue19 == 0.0) {
      afStack_14[0] = -*parameter3;
      afStack_14[3] = parameter3[3];
      afStack_14[1] = -parameter3[1];
      afStack_14[2] = -parameter3[2];
      stackFloatValue_4 = parameter3[4];
    }
    else {
      floatPointer21 = (float *)((int32_t)floatValue19 + 0x4c);
      floatPointer22 = afStack_14;
      for (integerValue18 = 5; integerValue18 != 0; integerValue18 = integerValue18 + -1) {
        *floatPointer22 = *floatPointer21;
        floatPointer21 = floatPointer21 + 1;
        floatPointer22 = floatPointer22 + 1;
      }
    }
    floatValue19 = floatPointer17[3];
    floatValue1 = floatPointer17[4];
    floatValue2 = floatPointer17[4];
    floatValue3 = floatPointer17[3];
    floatValue4 = floatPointer17[5];
    floatValue5 = *floatPointer20;
    floatValue6 = (*floatPointer20 + floatPointer17[3]) * (afStack_14[2] + afStack_14[0]);
    floatValue10 = (floatPointer17[5] - floatPointer17[4]) * (afStack_14[3] + afStack_14[1]);
    floatValue7 = (floatPointer17[4] + floatPointer17[5]) * (afStack_14[3] - afStack_14[1]);
    floatValue8 = floatValue7 + floatValue10 + floatValue6;
    floatValue9 = ((*floatPointer20 - floatPointer17[3]) * (afStack_14[2] - afStack_14[0]) + floatValue8) * 0.5;
    *parameter1 = ((*floatPointer20 + floatPointer17[5]) * (afStack_14[3] + afStack_14[0]) + floatValue9) - floatValue8;
    floatValue7 = (floatValue9 + (floatValue2 + floatValue3) * (afStack_14[3] - afStack_14[0])) - floatValue7;
    parameter1[1] = floatValue7;
    floatValue10 = (floatValue9 + (afStack_14[2] + afStack_14[1]) * (floatValue4 - floatValue5)) - floatValue10;
    parameter1[2] = floatValue10;
    floatValue6 = ((floatValue19 - floatValue1) * (afStack_14[2] - afStack_14[1]) + floatValue9) - floatValue6;
    parameter1[3] = floatValue6;
    stackFloatValue_4 = (float)((int32_t)floatPointer17[6] + 1 + (int32_t)stackFloatValue_4);
    parameter1[4] = stackFloatValue_4;
    if ((int32_t)stackFloatValue_4 < 0x3e9) {
      return 1;
    }
    parameter1[4] = 0.0;
    floatValue19 = 1.0 / SQRT(*parameter1 * *parameter1 + floatValue7 * floatValue7 + floatValue10 * floatValue10 + floatValue6 * floatValue6);
    *parameter1 = *parameter1 * floatValue19;
    parameter1[1] = floatValue7 * floatValue19;
    parameter1[2] = floatValue10 * floatValue19;
    parameter1[3] = floatValue6 * floatValue19;
    return 1;
  case 7.00649e-45:
    floatValue19 = parameter3[2];
    floatValue1 = parameter3[1];
    floatValue2 = floatPointer17[3];
    floatValue3 = floatPointer17[4];
    floatValue4 = parameter3[3];
    floatValue5 = *parameter3;
    floatValue6 = floatPointer17[4];
    floatValue7 = floatPointer17[3];
    floatValue8 = floatPointer17[5];
    floatValue9 = *floatPointer20;
    floatValue10 = parameter3[2];
    floatValue11 = parameter3[1];
    floatValue12 = (*floatPointer20 + floatPointer17[3]) * (parameter3[2] + *parameter3);
    floatValue16 = (parameter3[3] + parameter3[1]) * (floatPointer17[5] - floatPointer17[4]);
    floatValue13 = (floatPointer17[4] + floatPointer17[5]) * (parameter3[3] - parameter3[1]);
    floatValue14 = floatValue13 + floatValue16 + floatValue12;
    floatValue15 = ((*floatPointer20 - floatPointer17[3]) * (parameter3[2] - *parameter3) + floatValue14) * 0.5;
    *parameter1 = ((*floatPointer20 + floatPointer17[5]) * (parameter3[3] + *parameter3) + floatValue15) - floatValue14;
    floatValue13 = (floatValue15 + (floatValue6 + floatValue7) * (floatValue4 - floatValue5)) - floatValue13;
    parameter1[1] = floatValue13;
    floatValue16 = (floatValue15 + (floatValue10 + floatValue11) * (floatValue8 - floatValue9)) - floatValue16;
    parameter1[2] = floatValue16;
    floatValue12 = ((floatValue2 - floatValue3) * (floatValue19 - floatValue1) + floatValue15) - floatValue12;
    parameter1[3] = floatValue12;
    floatValue19 = (float)((int32_t)parameter3[4] + 1 + (int32_t)floatPointer17[6]);
    parameter1[4] = floatValue19;
    if ((int32_t)floatValue19 < 0x3e9) {
      return 1;
    }
    parameter1[4] = 0.0;
    floatValue19 = 1.0 / SQRT(*parameter1 * *parameter1 + floatValue13 * floatValue13 + floatValue16 * floatValue16 + floatValue12 * floatValue12);
    *parameter1 = *parameter1 * floatValue19;
    parameter1[1] = floatValue13 * floatValue19;
    parameter1[2] = floatValue16 * floatValue19;
    parameter1[3] = floatValue12 * floatValue19;
    return 1;
  default:
    Error_Show(string_BoneObj_GetOrientationCB_Illega_005485a4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  return 0;
}
