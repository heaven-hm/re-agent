/*
 * Project I.G.I. (2000) - decompiled function 0049B700
 *
 * Name      : BoneMesh_Skin
 * Module    : anim
 * Signature : int32_t BoneMesh_Skin(int32_t arg1, int32_t arg2)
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

int32_t BoneMesh_Skin(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  float fVal15;
  float fVal16;
  int32_t iVal17;
  int32_t iVal18;
  int32_t iVal19;
  float * fPtr20;
  uint32_t uVal21;
  float * fPtr22;
  int32_t iVal23;
  int32_t unaffRetaddr;
  int32_t stackI_c;
  int32_t stackI_4;

  iVal1 = arg1;
  iVal17 = *(int32_t *)(arg1 + 0x10);
  if (4000 < iVal17) {
    Error_Show(string_Bone_model_too_large_Model_s_h_00543d04,arg2 + 0x14,iVal17);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (globalData_00bcad94 < iVal17 + globalData_00bcad98) {
    iVal19 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x2020,&arg1,0);
    iVal23 = *(int32_t *)(iVal1 + 0x10);
    iVal17 = 0;
  }
  else {
    iVal19 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x1020,&arg1,0);
    stackI_c = stackI_c + globalData_00bcad98 * 0x20;
    iVal23 = globalData_00bcad98 + *(int32_t *)(iVal1 + 0x10);
    iVal17 = globalData_00bcad98;
  }
  globalData_00bcad98 = iVal23;
  if ((iVal19 != 0) || (stackI_c == 0)) {
    return iVal17;
  }
  iVal23 = *(int32_t *)(iVal1 + 0x10);
  if (unaffRetaddr == 0) {
    if (0 < iVal23) {
      fPtr20 = *(float **)(iVal1 + 0x18);
      fPtr22 = (float *)(stackI_c + 8);
      do {
        uVal21 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr20 + 0x26));
        fVal2 = fPtr20[8];
        iVal18 = *(int32_t *)(stackI_4 + 8);
        iVal19 = iVal18 + uVal21 * 0x84;
        fVal3 = *fPtr20;
        fVal4 = *(float *)(iVal19 + 0x30);
        fVal5 = fPtr20[2];
        fVal6 = *(float *)(iVal19 + 0x38);
        fVal7 = fPtr20[1];
        fVal8 = *(float *)(iVal19 + 0x34);
        fVal9 = fPtr20[2];
        fVal10 = *(float *)(iVal19 + 0x44);
        fVal11 = *(float *)(iVal19 + 0x40);
        fVal12 = fPtr20[1];
        fVal13 = *(float *)(iVal19 + 0x3c);
        fVal14 = *fPtr20;
        fVal15 = *(float *)(iVal19 + 0x1c);
        fVal16 = *(float *)(iVal19 + 0x20);
        fPtr22[-2] = (fPtr20[1] * *(float *)(iVal19 + 0x28) +
                       fPtr20[2] * *(float *)(iVal18 + 0x2c + uVal21 * 0x84) +
                       *fPtr20 * *(float *)(iVal18 + 0x24 + uVal21 * 0x84) +
                      *(float *)(iVal19 + 0x18)) * fVal2;
        fPtr22[-1] = (fVal7 * fVal8 + fVal5 * fVal6 + fVal3 * fVal4 + fVal15) * fVal2;
        *fPtr22 = (fVal13 * fVal14 + fVal11 * fVal12 + fVal9 * fVal10 + fVal16) * fVal2;
        fPtr22[4] = fPtr20[6];
        fPtr22[5] = fPtr20[7];
        fVal2 = fPtr20[5];
        fVal3 = *(float *)(iVal19 + 0x38);
        fVal4 = fPtr20[4];
        fVal5 = *(float *)(iVal19 + 0x34);
        fVal6 = fPtr20[3];
        fVal7 = *(float *)(iVal19 + 0x30);
        fVal8 = *(float *)(iVal19 + 0x3c);
        fVal9 = fPtr20[3];
        fVal10 = *(float *)(iVal19 + 0x44);
        fVal11 = fPtr20[5];
        fVal12 = *(float *)(iVal19 + 0x40);
        fVal13 = fPtr20[4];
        iVal23 = iVal23 + -1;
        fPtr22[1] = fPtr20[3] * *(float *)(iVal19 + 0x24) +
                     *(float *)(iVal19 + 0x2c) * fPtr20[5] + *(float *)(iVal19 + 0x28) * fPtr20[4]
        ;
        fPtr22[2] = fVal6 * fVal7 + fVal4 * fVal5 + fVal2 * fVal3;
        fPtr22[3] = fVal12 * fVal13 + fVal10 * fVal11 + fVal8 * fVal9;
        fPtr20 = fPtr20 + 10;
        fPtr22 = fPtr22 + 8;
      } while (iVal23 != 0);
    }
    iVal23 = *(int32_t *)(iVal1 + 0xc);
    fPtr20 = (float *)(*(int32_t *)(iVal1 + 0x18) + *(int32_t *)(iVal1 + 0x10) * 0x28);
    if (0 < iVal23) {
      do {
        uVal21 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr20 + 0x26));
        iVal19 = *(int32_t *)(stackI_4 + 8);
        iVal1 = iVal19 + uVal21 * 0x84;
        fVal2 = *(float *)(iVal1 + 0x38);
        fVal3 = fPtr20[2];
        fVal4 = *(float *)(iVal1 + 0x34);
        fVal5 = fPtr20[1];
        fVal6 = *(float *)(iVal1 + 0x30);
        fVal7 = *fPtr20;
        fVal8 = *(float *)(iVal1 + 0x44);
        fVal9 = fPtr20[2];
        fVal10 = *(float *)(iVal1 + 0x40);
        fVal11 = fPtr20[1];
        fVal12 = *(float *)(iVal1 + 0x3c);
        fVal13 = *fPtr20;
        fVal14 = *(float *)(iVal1 + 0x1c);
        fVal15 = *(float *)(iVal1 + 0x20);
        fVal16 = fPtr20[8];
        fPtr22 = (float *)(uintptr_t)(int64_t)(((uint32_t)*(uint16_t *)(fPtr20 + 9) * 0x20 + stackI_c));
        iVal23 = iVal23 + -1;
        *fPtr22 = fVal16 * (*(float *)(iVal1 + 0x24) * *fPtr20 +
                             *(float *)(iVal19 + 0x28 + uVal21 * 0x84) * fPtr20[1] +
                             *(float *)(iVal19 + 0x2c + uVal21 * 0x84) * fPtr20[2] +
                            *(float *)(iVal1 + 0x18)) + *fPtr22;
        fPtr22[1] = fVal16 * (fVal6 * fVal7 + fVal4 * fVal5 + fVal2 * fVal3 + fVal14) + fPtr22[1];
        fPtr22[2] = fVal16 * (fVal12 * fVal13 + fVal10 * fVal11 + fVal8 * fVal9 + fVal15) +
                     fPtr22[2];
        fPtr20 = fPtr20 + 10;
      } while (iVal23 != 0);
      (**(CodePointer **)(*globalData_00bcad90 + 0x10))(globalData_00bcad90);
      return iVal17;
    }
  }
  else if (0 < iVal23) {
    fPtr20 = *(float **)(iVal1 + 0x18);
    fPtr22 = (float *)(stackI_c + 8);
    do {
      uVal21 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr20 + 0x26));
      iVal19 = *(int32_t *)(stackI_4 + 8);
      iVal1 = iVal19 + uVal21 * 0x84;
      fVal2 = *fPtr20;
      fVal3 = *(float *)(iVal1 + 0x30);
      fVal4 = fPtr20[2];
      fVal5 = *(float *)(iVal1 + 0x38);
      fVal6 = fPtr20[1];
      fVal7 = *(float *)(iVal1 + 0x34);
      fVal8 = fPtr20[2];
      fVal9 = *(float *)(iVal1 + 0x44);
      fVal10 = *(float *)(iVal1 + 0x40);
      fVal11 = fPtr20[1];
      fVal12 = *(float *)(iVal1 + 0x3c);
      fVal13 = *fPtr20;
      fPtr22[-2] = fPtr20[1] * *(float *)(iVal1 + 0x28) +
                    fPtr20[2] * *(float *)(iVal19 + 0x2c + uVal21 * 0x84) +
                    *fPtr20 * *(float *)(iVal19 + 0x24 + uVal21 * 0x84) + *(float *)(iVal1 + 0x18);
      fPtr22[-1] = fVal6 * fVal7 + fVal4 * fVal5 + fVal2 * fVal3 + *(float *)(iVal1 + 0x1c);
      *fPtr22 = fVal12 * fVal13 + fVal10 * fVal11 + fVal8 * fVal9 + *(float *)(iVal1 + 0x20);
      fVal2 = fPtr20[5];
      fVal3 = *(float *)(iVal1 + 0x38);
      fVal4 = fPtr20[4];
      fVal5 = *(float *)(iVal1 + 0x34);
      fVal6 = fPtr20[3];
      fVal7 = *(float *)(iVal1 + 0x30);
      fVal8 = *(float *)(iVal1 + 0x3c);
      fVal9 = fPtr20[3];
      fVal10 = *(float *)(iVal1 + 0x44);
      fVal11 = fPtr20[5];
      fVal12 = *(float *)(iVal1 + 0x40);
      fVal13 = fPtr20[4];
      fPtr22[1] = fPtr20[3] * *(float *)(iVal1 + 0x24) +
                   *(float *)(iVal1 + 0x2c) * fPtr20[5] + *(float *)(iVal1 + 0x28) * fPtr20[4];
      fPtr22[2] = fVal6 * fVal7 + fVal4 * fVal5 + fVal2 * fVal3;
      fPtr22[3] = fVal12 * fVal13 + fVal10 * fVal11 + fVal8 * fVal9;
      fPtr22[4] = fPtr20[6];
      fPtr22[5] = fPtr20[7];
      iVal23 = iVal23 + -1;
      fPtr20 = fPtr20 + 10;
      fPtr22 = fPtr22 + 8;
    } while (iVal23 != 0);
  }
  (**(CodePointer **)(*globalData_00bcad90 + 0x10))(globalData_00bcad90);
  return iVal17;
}
