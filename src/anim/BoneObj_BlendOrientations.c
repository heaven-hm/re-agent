/*
 * Project I.G.I. (2000) - decompiled function 004D41C0
 *
 * Name      : BoneObj_BlendOrientations
 * Module    : anim
 * Signature : int BoneObj_BlendOrientations(Quat * quat, int intValue, Quat * quat2, int intValue2, Quat * quat3, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_BlendOrientations(Quat * quat, int intValue, Quat * quat2, int intValue2, Quat * quat3, float floatValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(quat));
  int32_t time0 = (int32_t)(intValue);
  float * quat0 = (float *)igi_ptr((uintptr_t)(quat2));
  int32_t time1 = (int32_t)(intValue2);
  float * quat1 = (float *)igi_ptr((uintptr_t)(quat3));
  uint32_t weight = (uint32_t)(floatValue);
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
  float floatValue17;
  int32_t intValue18;

  if (time0 == -1) {
    if (time1 == -1) {
      return (int)(-1);
    }
    for (intValue18 = 5; intValue18 != 0; intValue18 = intValue18 + -1) {
      *out = *quat1;
      quat1 = quat1 + 1;
      out = out + 1;
    }
    return (int)(time1);
  }
  if (time1 == -1) {
    for (intValue18 = 5; intValue18 != 0; intValue18 = intValue18 + -1) {
      *out = *quat0;
      quat0 = quat0 + 1;
      out = out + 1;
    }
    return (int)(time0);
  }
  if (time0 == 0) {
    if (time1 == 0) {
      BoneObj_Slerp((Quat *)(uintptr_t)(out), (const Quat *)(uintptr_t)(quat0), (const Quat *)(uintptr_t)(quat1), (float)(weight));
      return (int)(0);
    }
    floatValue1 = quat0[1];
    floatValue2 = quat0[2];
    floatValue3 = quat1[2];
    floatValue4 = quat1[1];
    floatValue5 = quat1[3];
    floatValue6 = *quat1;
    floatValue7 = quat0[2];
    floatValue8 = quat0[1];
    floatValue9 = quat0[3];
    floatValue10 = *quat0;
    floatValue11 = quat1[1];
    floatValue12 = quat1[2];
    floatValue13 = (*quat1 + quat1[2]) * (*quat0 + quat0[1]);
    floatValue17 = (quat1[3] + quat1[1]) * (quat0[3] - quat0[2]);
    floatValue14 = (quat1[3] - quat1[1]) * (quat0[3] + quat0[2]);
    floatValue15 = floatValue14 + floatValue17 + floatValue13;
    floatValue16 = ((quat1[2] - *quat1) * (*quat0 - quat0[1]) + floatValue15) * 0.5;
    *out = ((*quat0 + quat0[3]) * (quat1[3] + *quat1) + floatValue16) - floatValue15;
    floatValue14 = (floatValue16 + (floatValue7 + floatValue8) * (floatValue5 - floatValue6)) - floatValue14;
    out[1] = floatValue14;
    floatValue17 = (floatValue16 + (floatValue11 + floatValue12) * (floatValue9 - floatValue10)) - floatValue17;
    out[2] = floatValue17;
    floatValue13 = ((floatValue3 - floatValue4) * (floatValue1 - floatValue2) + floatValue16) - floatValue13;
    out[3] = floatValue13;
    floatValue1 = (float)((int32_t)quat0[4] + 1 + (int32_t)quat1[4]);
    out[4] = floatValue1;
    if ((int32_t)floatValue1 < 0x3e9) {
      return (int)(1);
    }
    out[4] = 0.0;
    floatValue1 = 1.0 / SQRT(floatValue14 * floatValue14 + floatValue17 * floatValue17 + floatValue13 * floatValue13 + *out * *out);
    *out = *out * floatValue1;
    out[1] = floatValue14 * floatValue1;
    out[2] = floatValue17 * floatValue1;
    out[3] = floatValue13 * floatValue1;
    return (int)(1);
  }
  if (time1 == 1) {
    BoneObj_Slerp((Quat *)(uintptr_t)(out), (const Quat *)(uintptr_t)(quat0), (const Quat *)(uintptr_t)(quat1), (float)(weight));
    return (int)(1);
  }
  floatValue1 = quat0[2];
  floatValue2 = quat0[1];
  floatValue3 = quat1[1];
  floatValue4 = quat1[2];
  floatValue5 = quat0[3];
  floatValue6 = *quat0;
  floatValue7 = quat1[1];
  floatValue8 = quat1[2];
  floatValue9 = quat1[3];
  floatValue10 = *quat1;
  floatValue11 = quat0[2];
  floatValue12 = quat0[1];
  floatValue13 = (*quat0 + quat0[2]) * (quat1[1] + *quat1);
  floatValue17 = (quat0[3] + quat0[1]) * (quat1[3] - quat1[2]);
  floatValue14 = (quat0[3] - quat0[1]) * (quat1[3] + quat1[2]);
  floatValue15 = floatValue14 + floatValue17 + floatValue13;
  floatValue16 = ((quat0[2] - *quat0) * (*quat1 - quat1[1]) + floatValue15) * 0.5;
  *out = ((*quat0 + quat0[3]) * (quat1[3] + *quat1) + floatValue16) - floatValue15;
  floatValue14 = (floatValue16 + (floatValue7 + floatValue8) * (floatValue5 - floatValue6)) - floatValue14;
  out[1] = floatValue14;
  floatValue17 = (floatValue16 + (floatValue11 + floatValue12) * (floatValue9 - floatValue10)) - floatValue17;
  out[2] = floatValue17;
  floatValue13 = ((floatValue3 - floatValue4) * (floatValue1 - floatValue2) + floatValue16) - floatValue13;
  out[3] = floatValue13;
  floatValue1 = (float)((int32_t)quat0[4] + 1 + (int32_t)quat1[4]);
  out[4] = floatValue1;
  if ((int32_t)floatValue1 < 0x3e9) {
    return (int)(1);
  }
  out[4] = 0.0;
  floatValue1 = 1.0 / SQRT(*out * *out + floatValue14 * floatValue14 + floatValue17 * floatValue17 + floatValue13 * floatValue13);
  *out = *out * floatValue1;
  out[1] = floatValue14 * floatValue1;
  out[2] = floatValue17 * floatValue1;
  out[3] = floatValue13 * floatValue1;
  return (int)(1);

}
