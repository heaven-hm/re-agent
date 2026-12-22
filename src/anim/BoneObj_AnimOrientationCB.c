/*
 * Project I.G.I. (2000) - decompiled function 004D5180
 *
 * Name      : BoneObj_AnimOrientationCB
 * Module    : anim
 * Signature : int BoneObj_AnimOrientationCB(Quat * quat, Bone * bone2, AnimInst * animInst)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_AnimOrientationCB(Quat * quat, Bone * bone2, AnimInst * animInst)
{
  float * out = (float *)igi_ptr((uintptr_t)(quat));
  int32_t * bone = (int32_t *)igi_ptr((uintptr_t)(bone2));
  int32_t * inst = (int32_t *)igi_ptr((uintptr_t)(animInst));
  float floatValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  float * entryOffset;
  int32_t intValue6;
  float * entryOffset2;
  int32_t * ptrVal8;
  float * entryOffset3;
  float * floatPtr10;
  long double floatValue11;
  long double floatValue12;
  float stackFloat_50;
  float afStack_3c [4];
  int32_t stackInt_2c;
  float afStack_28 [4];
  int32_t stackInt_18;
  float afStack_14 [4];
  int32_t stackInt_4;

  intValue6 = *bone;
  if (*inst == intValue6) {
    bone[1] = bone[1] | 0x20000;
  }
  ptrVal8 = (int32_t *)(intValue6 * 0x10 + *(int32_t *)(inst[3] + 0xc));
  intValue4 = *ptrVal8;
  entryOffset3 = (float *)ptrVal8[1];
  if (intValue4 == 1) {
    *out = *entryOffset3;
    out[1] = entryOffset3[1];
    out[2] = entryOffset3[2];
    out[3] = entryOffset3[3];
    out[4] = 0.0;
    return (int)(0);
  }
  floatValue1 = (float)inst[0xb];
  intValue2 = inst[0xc];
  intValue3 = 0;
  if ((intValue2 != 0) && (0.0 <= floatValue1 - *(float *)(intValue2 + 4))) {
    intValue3 = *(int32_t *)(*(int32_t *)(intValue2 + 0xc) + intValue6 * 4);
  }
  if (intValue3 < intValue4) {
    entryOffset2 = entryOffset3 + intValue3 * 0xd + 4;
    do {
      stackFloat_50 = *entryOffset2;
      if (floatValue1 <= stackFloat_50) break;
      intValue3 = intValue3 + 1;
      entryOffset2 = entryOffset2 + 0xd;
    } while (intValue3 < intValue4);
  }
  if (floatValue1 == stackFloat_50) {
    *out = entryOffset3[intValue3 * 0xd];
    out[1] = entryOffset3[intValue3 * 0xd + 1];
    out[2] = entryOffset3[intValue3 * 0xd + 2];
    out[3] = entryOffset3[intValue3 * 0xd + 3];
    out[4] = 0.0;
    intValue6 = intValue3;
    goto label_004d56cd;
  }
  intValue6 = intValue3 + -1;
  if (intValue3 == intValue4) {
    if (((uint32_t)((float *)inst[3])[1] & 0x80000000) != 0) {
      intValue3 = 0;
      stackFloat_50 = (floatValue1 - stackFloat_50) / (*(float *)inst[3] - stackFloat_50);
      goto label_004d533c;
    }
    *out = entryOffset3[intValue3 * 0xd + -0xd];
    out[1] = entryOffset3[intValue3 * 0xd + -0xc];
    out[2] = entryOffset3[intValue3 * 0xd + -0xb];
    out[3] = entryOffset3[intValue3 * 0xd + -10];
  }
  else {
    if (intValue6 < 0) {
      *out = *entryOffset3;
      out[1] = entryOffset3[1];
      out[2] = entryOffset3[2];
      out[3] = entryOffset3[3];
      out[4] = 0.0;
      goto label_004d56cd;
    }
    stackFloat_50 = 1.0 - (stackFloat_50 - floatValue1) / (stackFloat_50 - entryOffset3[intValue3 * 0xd + -9]);
label_004d533c:
    intValue4 = ptrVal8[2];
    if (intValue4 != 0) {
      entryOffset2 = entryOffset3 + intValue3 * 0xd;
      if (globalData_00a54678 == 0) {
        floatValue1 = *(float *)(intValue4 + intValue6 * 8);
        floatValue11 = (long double)*(float *)(intValue4 + intValue6 * 8);
        entryOffset = afStack_3c;
        for (intValue3 = 5; intValue3 != 0; intValue3 = intValue3 + -1) {
          *entryOffset = *entryOffset2;
          entryOffset2 = entryOffset2 + 1;
          entryOffset = entryOffset + 1;
        }
        if (6.2831855 <= floatValue1) {
          floatValue11 = floatValue11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (floatValue11 == (long double)0.0) {
          entryOffset3 = entryOffset3 + intValue6 * 0xd;
          entryOffset2 = out;
          for (intValue4 = 5; intValue4 != 0; intValue4 = intValue4 + -1) {
            *entryOffset2 = *entryOffset3;
            entryOffset3 = entryOffset3 + 1;
            entryOffset2 = entryOffset2 + 1;
          }
        }
        else {
          if ((long double)0.01 <= floatValue11) {
            entryOffset2 = (float *)(intValue4 + 4 + intValue6 * 8);
            floatValue12 = (long double)fsin(floatValue11 - (long double)(float)(floatValue11 * (long double)stackFloat_50));
            floatValue12 = floatValue12 * (long double)*entryOffset2;
            floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)stackFloat_50));
            floatValue11 = floatValue11 * (long double)*entryOffset2;
          }
          else {
            floatValue12 = (long double)1.0 - (long double)stackFloat_50;
            floatValue11 = (long double)stackFloat_50;
          }
          *out = (float)(floatValue12 * (long double)entryOffset3[intValue6 * 0xd] + floatValue11 * (long double)afStack_3c[0]
                            );
          out[1] = (float)(floatValue11 * (long double)afStack_3c[1] +
                              floatValue12 * (long double)entryOffset3[intValue6 * 0xd + 1]);
          out[2] = (float)(floatValue11 * (long double)afStack_3c[2] +
                              floatValue12 * (long double)entryOffset3[intValue6 * 0xd + 2]);
          out[3] = (float)(floatValue11 * (long double)afStack_3c[3] +
                              floatValue12 * (long double)entryOffset3[intValue6 * 0xd + 3]);
          out[4] = (float)((int32_t)entryOffset3[intValue6 * 0xd + 4] + 1 + stackInt_2c);
        }
      }
      else {
        floatValue1 = *(float *)(intValue4 + intValue6 * 8);
        floatValue11 = (long double)*(float *)(intValue4 + intValue6 * 8);
        entryOffset = entryOffset2;
        floatPtr10 = afStack_3c;
        for (intValue3 = 5; intValue3 != 0; intValue3 = intValue3 + -1) {
          *floatPtr10 = *entryOffset;
          entryOffset = entryOffset + 1;
          floatPtr10 = floatPtr10 + 1;
        }
        if (6.2831855 <= floatValue1) {
          floatValue11 = floatValue11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (floatValue11 == (long double)0.0) {
          entryOffset = entryOffset3 + intValue6 * 0xd;
          entryOffset3 = entryOffset;
          floatPtr10 = afStack_14;
          for (intValue4 = 5; intValue4 != 0; intValue4 = intValue4 + -1) {
            *floatPtr10 = *entryOffset3;
            entryOffset3 = entryOffset3 + 1;
            floatPtr10 = floatPtr10 + 1;
          }
        }
        else {
          if ((long double)0.01 <= floatValue11) {
            entryOffset = (float *)(intValue4 + 4 + intValue6 * 8);
            floatValue12 = (long double)fsin(floatValue11 - (long double)(float)(floatValue11 * (long double)stackFloat_50));
            floatValue12 = floatValue12 * (long double)*entryOffset;
            floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)stackFloat_50));
            floatValue11 = floatValue11 * (long double)*entryOffset;
          }
          else {
            floatValue12 = (long double)1.0 - (long double)stackFloat_50;
            floatValue11 = (long double)stackFloat_50;
          }
          entryOffset = entryOffset3 + intValue6 * 0xd;
          stackInt_4 = (int32_t)entryOffset3[intValue6 * 0xd + 4] + 1 + stackInt_2c;
          afStack_14[0] =
               (float)(floatValue12 * (long double)entryOffset3[intValue6 * 0xd] + floatValue11 * (long double)afStack_3c[0]);
          afStack_14[1] = (float)(floatValue11 * (long double)afStack_3c[1] + floatValue12 * (long double)entryOffset[1]);
          afStack_14[2] = (float)(floatValue11 * (long double)afStack_3c[2] + floatValue12 * (long double)entryOffset[2]);
          afStack_14[3] = (float)(floatValue11 * (long double)afStack_3c[3] + floatValue12 * (long double)entryOffset[3]);
        }
        entryOffset3 = entryOffset2 + 9;
        entryOffset2 = afStack_3c;
        for (intValue4 = 5; intValue4 != 0; intValue4 = intValue4 + -1) {
          *entryOffset2 = *entryOffset3;
          entryOffset3 = entryOffset3 + 1;
          entryOffset2 = entryOffset2 + 1;
        }
        entryOffset3 = (float *)(ptrVal8[3] + intValue6 * 8);
        floatValue11 = (long double)*entryOffset3;
        if (6.2831855 <= *(float *)(ptrVal8[3] + intValue6 * 8)) {
          floatValue11 = floatValue11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (floatValue11 == (long double)0.0) {
          entryOffset3 = entryOffset + 5;
          entryOffset2 = afStack_28;
          for (intValue4 = 5; intValue4 != 0; intValue4 = intValue4 + -1) {
            *entryOffset2 = *entryOffset3;
            entryOffset3 = entryOffset3 + 1;
            entryOffset2 = entryOffset2 + 1;
          }
        }
        else {
          if ((long double)0.01 <= floatValue11) {
            floatValue12 = (long double)fsin(floatValue11 - (long double)(float)(floatValue11 * (long double)stackFloat_50));
            floatValue12 = floatValue12 * (long double)entryOffset3[1];
            floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)stackFloat_50));
            floatValue11 = floatValue11 * (long double)entryOffset3[1];
          }
          else {
            floatValue12 = (long double)1.0 - (long double)stackFloat_50;
            floatValue11 = (long double)stackFloat_50;
          }
          afStack_28[0] = (float)(floatValue11 * (long double)afStack_3c[0] + floatValue12 * (long double)entryOffset[5]);
          afStack_28[1] = (float)(floatValue11 * (long double)afStack_3c[1] + floatValue12 * (long double)entryOffset[6]);
          afStack_28[2] = (float)(floatValue11 * (long double)afStack_3c[2] + floatValue12 * (long double)entryOffset[7]);
          stackInt_18 = (int32_t)entryOffset[9] + 1 + stackInt_2c;
          afStack_28[3] = (float)(floatValue11 * (long double)afStack_3c[3] + floatValue12 * (long double)entryOffset[8]);
        }
        floatValue1 = (1.0 - stackFloat_50) * stackFloat_50;
        BoneObj_Slerp((Quat *)(uintptr_t)(out), (const Quat *)(uintptr_t)(afStack_14), (const Quat *)(uintptr_t)(afStack_28), (float)(1.0 - (floatValue1 + floatValue1)));
      }
    }
  }
  out[4] = 0.0;
label_004d56cd:
  if (intValue2 != 0) {
    *(int32_t *)(*(int32_t *)(inst[0xc] + 0xc) + *bone * 4) = intValue6;
  }
  return (int)(0);

}
