/*
 * Project I.G.I. (2000) - decompiled function 004D5820
 *
 * Name      : BoneObj_GetOrientationCB
 * Module    : anim
 * Signature : int BoneObj_GetOrientationCB(Quat * quat, Bone * bone2, OrientData * orientData)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_GetOrientationCB(Quat * quat, Bone * bone2, OrientData * orientData)
{
  float * out = (float *)igi_ptr((uintptr_t)(quat));
  float * bone = (float *)igi_ptr((uintptr_t)(bone2));
  float * data = (float *)igi_ptr((uintptr_t)(orientData));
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
  float * floatPtr17;
  int32_t intValue18;
  float floatValue19;
  float * floatPtr20;
  float * floatPtr21;
  float * floatPtr22;
  float afStack_14 [4];
  float stackFloat_4;

  floatPtr17 = data;
  if (*bone != *data) {
    return (int)(0xffffffff);
  }
  floatValue19 = bone[0x1d];
  bone[1] = (float)((uint32_t)bone[1] | 0x40000);
  floatPtr20 = data + 2;
  BoneObj_GetRoot((Matrix **)(uintptr_t)(0), (Quat **)(uintptr_t)(&data));
  switch(igi_float_bits(floatPtr17[1])) {
  case 0u:
    if (floatValue19 == 0.0) {
      floatValue2 = *data;
      floatValue1 = data[1];
      afStack_14[3] = data[3];
      floatValue19 = data[4];
      afStack_14[2] = data[2];
    }
    else {
      floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x4c));
      floatValue1 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x50));
      afStack_14[3] = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x58));
      afStack_14[2] = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x54));
      floatValue19 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x5c));
    }
    afStack_14[2] = -afStack_14[2];
    floatValue1 = -floatValue1;
    floatValue2 = -floatValue2;
    floatValue3 = floatPtr17[3];
    floatValue4 = floatPtr17[4];
    floatValue5 = floatPtr17[4];
    floatValue6 = floatPtr17[3];
    floatValue7 = floatPtr17[5];
    floatValue8 = *floatPtr20;
    floatValue11 = (afStack_14[2] + floatValue2) * (*floatPtr20 + floatPtr17[3]);
    floatValue13 = (afStack_14[3] + floatValue1) * (floatPtr17[5] - floatPtr17[4]);
    floatValue12 = (floatPtr17[4] + floatPtr17[5]) * (afStack_14[3] - floatValue1);
    floatValue10 = floatValue12 + floatValue13 + floatValue11;
    floatValue9 = ((afStack_14[2] - floatValue2) * (*floatPtr20 - floatPtr17[3]) + floatValue10) * 0.5;
    *out = ((afStack_14[3] + floatValue2) * (*floatPtr20 + floatPtr17[5]) + floatValue9) - floatValue10;
    floatValue12 = (floatValue9 + (floatValue5 + floatValue6) * (afStack_14[3] - floatValue2)) - floatValue12;
    out[1] = floatValue12;
    floatValue13 = (floatValue9 + (afStack_14[2] + floatValue1) * (floatValue7 - floatValue8)) - floatValue13;
    out[2] = floatValue13;
    floatValue11 = (floatValue9 + (afStack_14[2] - floatValue1) * (floatValue3 - floatValue4)) - floatValue11;
    out[3] = floatValue11;
    floatValue19 = (float)((int32_t)floatPtr17[6] + 1 + (int32_t)floatValue19);
    out[4] = floatValue19;
    if (1000 < (int32_t)floatValue19) {
      out[4] = 0.0;
      floatValue19 = 1.0 / SQRT(floatValue12 * floatValue12 + floatValue13 * floatValue13 + floatValue11 * floatValue11 + *out * *out)
      ;
      *out = *out * floatValue19;
      out[1] = floatValue12 * floatValue19;
      out[2] = floatValue13 * floatValue19;
      out[3] = floatValue11 * floatValue19;
      return (int)(0);
    }
    break;
  case 1u:
    for (intValue18 = 5; intValue18 != 0; intValue18 = intValue18 + -1) {
      *out = *floatPtr20;
      floatPtr20 = floatPtr20 + 1;
      out = out + 1;
    }
    return (int)(0);
  case 2u:
    if (floatValue19 == 0.0) {
      for (intValue18 = 5; intValue18 != 0; intValue18 = intValue18 + -1) {
        *out = *floatPtr20;
        floatPtr20 = floatPtr20 + 1;
        out = out + 1;
      }
      return (int)(0);
    }
    floatValue7 = -*(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x4c));
    floatValue11 = -*(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x50));
    floatValue14 = -*(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x54));
    floatValue1 = floatPtr17[3];
    floatValue2 = floatPtr17[4];
    floatValue6 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x58));
    intValue18 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x5c));
    floatValue19 = floatPtr17[4];
    floatValue3 = floatPtr17[3];
    floatValue4 = floatPtr17[5];
    floatValue5 = *floatPtr20;
    floatValue10 = (floatValue14 + floatValue7) * (*floatPtr20 + floatPtr17[3]);
    floatValue13 = (floatValue6 + floatValue11) * (floatPtr17[5] - floatPtr17[4]);
    floatValue12 = (floatPtr17[4] + floatPtr17[5]) * (floatValue6 - floatValue11);
    floatValue9 = floatValue12 + floatValue13 + floatValue10;
    floatValue8 = ((floatValue14 - floatValue7) * (*floatPtr20 - floatPtr17[3]) + floatValue9) * 0.5;
    *out = ((floatValue6 + floatValue7) * (*floatPtr20 + floatPtr17[5]) + floatValue8) - floatValue9;
    floatValue12 = (floatValue8 + (floatValue19 + floatValue3) * (floatValue6 - floatValue7)) - floatValue12;
    out[1] = floatValue12;
    floatValue13 = (floatValue8 + (floatValue14 + floatValue11) * (floatValue4 - floatValue5)) - floatValue13;
    out[2] = floatValue13;
    floatValue10 = (floatValue8 + (floatValue14 - floatValue11) * (floatValue1 - floatValue2)) - floatValue10;
    out[3] = floatValue10;
    floatValue19 = (float)((int32_t)floatPtr17[6] + 1 + intValue18);
    out[4] = floatValue19;
    if (1000 < (int32_t)floatValue19) {
      out[4] = 0.0;
      floatValue19 = 1.0 / SQRT(*out * *out + floatValue12 * floatValue12 + floatValue13 * floatValue13 + floatValue10 * floatValue10)
      ;
      *out = *out * floatValue19;
      out[1] = floatValue12 * floatValue19;
      out[2] = floatValue13 * floatValue19;
      out[3] = floatValue10 * floatValue19;
      return (int)(0);
    }
    break;
  case 3u:
    for (intValue18 = 5; intValue18 != 0; intValue18 = intValue18 + -1) {
      *out = *floatPtr20;
      floatPtr20 = floatPtr20 + 1;
      out = out + 1;
    }
    return (int)(1);
  case 4u:
    if (floatValue19 == 0.0) {
      afStack_14[0] = -*data;
      afStack_14[3] = data[3];
      afStack_14[1] = -data[1];
      afStack_14[2] = -data[2];
      stackFloat_4 = data[4];
    }
    else {
      floatPtr21 = (float *)(uintptr_t)(int64_t)(((int32_t)floatValue19 + 0x4c));
      floatPtr22 = afStack_14;
      for (intValue18 = 5; intValue18 != 0; intValue18 = intValue18 + -1) {
        *floatPtr22 = *floatPtr21;
        floatPtr21 = floatPtr21 + 1;
        floatPtr22 = floatPtr22 + 1;
      }
    }
    floatValue19 = floatPtr17[3];
    floatValue1 = floatPtr17[4];
    floatValue2 = floatPtr17[4];
    floatValue3 = floatPtr17[3];
    floatValue4 = floatPtr17[5];
    floatValue5 = *floatPtr20;
    floatValue6 = (*floatPtr20 + floatPtr17[3]) * (afStack_14[2] + afStack_14[0]);
    floatValue10 = (floatPtr17[5] - floatPtr17[4]) * (afStack_14[3] + afStack_14[1]);
    floatValue7 = (floatPtr17[4] + floatPtr17[5]) * (afStack_14[3] - afStack_14[1]);
    floatValue8 = floatValue7 + floatValue10 + floatValue6;
    floatValue9 = ((*floatPtr20 - floatPtr17[3]) * (afStack_14[2] - afStack_14[0]) + floatValue8) * 0.5;
    *out = ((*floatPtr20 + floatPtr17[5]) * (afStack_14[3] + afStack_14[0]) + floatValue9) - floatValue8;
    floatValue7 = (floatValue9 + (floatValue2 + floatValue3) * (afStack_14[3] - afStack_14[0])) - floatValue7;
    out[1] = floatValue7;
    floatValue10 = (floatValue9 + (afStack_14[2] + afStack_14[1]) * (floatValue4 - floatValue5)) - floatValue10;
    out[2] = floatValue10;
    floatValue6 = ((floatValue19 - floatValue1) * (afStack_14[2] - afStack_14[1]) + floatValue9) - floatValue6;
    out[3] = floatValue6;
    stackFloat_4 = (float)((int32_t)floatPtr17[6] + 1 + (int32_t)stackFloat_4);
    out[4] = stackFloat_4;
    if ((int32_t)stackFloat_4 < 0x3e9) {
      return (int)(1);
    }
    out[4] = 0.0;
    floatValue19 = 1.0 / SQRT(*out * *out + floatValue7 * floatValue7 + floatValue10 * floatValue10 + floatValue6 * floatValue6);
    *out = *out * floatValue19;
    out[1] = floatValue7 * floatValue19;
    out[2] = floatValue10 * floatValue19;
    out[3] = floatValue6 * floatValue19;
    return (int)(1);
  case 5u:
    floatValue19 = data[2];
    floatValue1 = data[1];
    floatValue2 = floatPtr17[3];
    floatValue3 = floatPtr17[4];
    floatValue4 = data[3];
    floatValue5 = *data;
    floatValue6 = floatPtr17[4];
    floatValue7 = floatPtr17[3];
    floatValue8 = floatPtr17[5];
    floatValue9 = *floatPtr20;
    floatValue10 = data[2];
    floatValue11 = data[1];
    floatValue12 = (*floatPtr20 + floatPtr17[3]) * (data[2] + *data);
    floatValue16 = (data[3] + data[1]) * (floatPtr17[5] - floatPtr17[4]);
    floatValue13 = (floatPtr17[4] + floatPtr17[5]) * (data[3] - data[1]);
    floatValue14 = floatValue13 + floatValue16 + floatValue12;
    floatValue15 = ((*floatPtr20 - floatPtr17[3]) * (data[2] - *data) + floatValue14) * 0.5;
    *out = ((*floatPtr20 + floatPtr17[5]) * (data[3] + *data) + floatValue15) - floatValue14;
    floatValue13 = (floatValue15 + (floatValue6 + floatValue7) * (floatValue4 - floatValue5)) - floatValue13;
    out[1] = floatValue13;
    floatValue16 = (floatValue15 + (floatValue10 + floatValue11) * (floatValue8 - floatValue9)) - floatValue16;
    out[2] = floatValue16;
    floatValue12 = ((floatValue2 - floatValue3) * (floatValue19 - floatValue1) + floatValue15) - floatValue12;
    out[3] = floatValue12;
    floatValue19 = (float)((int32_t)data[4] + 1 + (int32_t)floatPtr17[6]);
    out[4] = floatValue19;
    if ((int32_t)floatValue19 < 0x3e9) {
      return (int)(1);
    }
    out[4] = 0.0;
    floatValue19 = 1.0 / SQRT(*out * *out + floatValue13 * floatValue13 + floatValue16 * floatValue16 + floatValue12 * floatValue12);
    *out = *out * floatValue19;
    out[1] = floatValue13 * floatValue19;
    out[2] = floatValue16 * floatValue19;
    out[3] = floatValue12 * floatValue19;
    return (int)(1);
  default:
    Error_Show((const char *)(uintptr_t)(string_BoneObj_GetOrientationCB_Illega_005485a4));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  return (int)(0);

}
