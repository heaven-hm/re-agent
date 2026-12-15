/*
 * Project I.G.I. (2000) - decompiled function 004D7070
 *
 * Name      : Bone_Rotate
 * Module    : anim
 * Signature : uint32_t Bone_Rotate(int32_t arg1, float *arg2, int32_t arg3, int32_t arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Bone_Rotate(int32_t arg1, float *arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
  float fVal1;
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
  int32_t iVal15;
  int32_t iVal16;

  iVal16 = *(int32_t *)(arg1 + 0x74);
  if (arg3 < arg4) {
    fVal1 = *(float *)(arg1 + 0x50);
    fVal2 = *(float *)(arg1 + 0x54);
    fVal3 = arg2[2];
    fVal4 = arg2[1];
    fVal5 = arg2[3];
    fVal6 = *arg2;
    fVal7 = *(float *)(arg1 + 0x4c);
    fVal8 = arg2[1];
    fVal9 = arg2[2];
    fVal10 = (*(float *)(arg1 + 0x50) + *(float *)(arg1 + 0x4c)) * (*arg2 + arg2[2]);
    fVal14 = (arg2[3] + arg2[1]) * (*(float *)(arg1 + 0x58) - *(float *)(arg1 + 0x54));
    fVal11 = (*(float *)(arg1 + 0x58) + *(float *)(arg1 + 0x54)) * (arg2[3] - arg2[1]);
    fVal12 = fVal11 + fVal14 + fVal10;
    fVal13 = ((arg2[2] - *arg2) * (*(float *)(arg1 + 0x4c) - *(float *)(arg1 + 0x50)) +
             fVal12) * 0.5;
    *(float *)(arg1 + 0x4c) =
         ((arg2[3] + *arg2) * (*(float *)(arg1 + 0x58) + *(float *)(arg1 + 0x4c)) +
         fVal13) - fVal12;
    fVal11 = (fVal13 + (*(float *)(arg1 + 0x54) + *(float *)(arg1 + 0x50)) * (fVal5 - fVal6))
             - fVal11;
    *(float *)(arg1 + 0x50) = fVal11;
    fVal14 = (fVal13 + (fVal8 + fVal9) * (*(float *)(arg1 + 0x58) - fVal7)) - fVal14;
    *(float *)(arg1 + 0x54) = fVal14;
    fVal10 = ((fVal3 - fVal4) * (fVal1 - fVal2) + fVal13) - fVal10;
    *(float *)(arg1 + 0x58) = fVal10;
    iVal15 = *(int32_t *)(arg1 + 0x5c) + (int32_t)arg2[4] + 1;
    *(int32_t *)(arg1 + 0x5c) = iVal15;
    if (1000 < iVal15) {
      *(uint32_t *)(arg1 + 0x5c) = 0;
      fVal1 = 1.0 / SQRT(*(float *)(arg1 + 0x4c) * *(float *)(arg1 + 0x4c) +
                         fVal11 * fVal11 + fVal14 * fVal14 + fVal10 * fVal10);
      *(float *)(arg1 + 0x4c) = *(float *)(arg1 + 0x4c) * fVal1;
      *(float *)(arg1 + 0x50) = fVal11 * fVal1;
      *(float *)(arg1 + 0x54) = fVal14 * fVal1;
      *(float *)(arg1 + 0x58) = fVal10 * fVal1;
    }
    if (iVal16 != 0) {
      fVal2 = -*(float *)(iVal16 + 0x4c);
      fVal8 = -*(float *)(iVal16 + 0x50);
      fVal9 = -*(float *)(iVal16 + 0x54);
      fVal1 = *(float *)(iVal16 + 0x58);
      iVal15 = *(int32_t *)(iVal16 + 0x5c);
      fVal4 = (*(float *)(arg1 + 0x50) + *(float *)(arg1 + 0x4c)) * (fVal9 + fVal2);
      fVal7 = (fVal1 + fVal8) * (*(float *)(arg1 + 0x58) - *(float *)(arg1 + 0x54));
      fVal3 = (fVal1 - fVal8) * (*(float *)(arg1 + 0x58) + *(float *)(arg1 + 0x54));
      fVal5 = fVal3 + fVal7 + fVal4;
      fVal6 = ((*(float *)(arg1 + 0x4c) - *(float *)(arg1 + 0x50)) * (fVal9 - fVal2) + fVal5)
              * 0.5;
      fVal5 = ((fVal1 + fVal2) * (*(float *)(arg1 + 0x58) + *(float *)(arg1 + 0x4c)) + fVal6)
              - fVal5;
      *(float *)(arg1 + 0x60) = fVal5;
      fVal3 = ((fVal1 - fVal2) * (*(float *)(arg1 + 0x54) + *(float *)(arg1 + 0x50)) + fVal6)
              - fVal3;
      *(float *)(arg1 + 100) = fVal3;
      fVal7 = ((fVal9 + fVal8) * (*(float *)(arg1 + 0x58) - *(float *)(arg1 + 0x4c)) + fVal6)
              - fVal7;
      *(float *)(arg1 + 0x68) = fVal7;
      iVal15 = *(int32_t *)(arg1 + 0x5c) + 1 + iVal15;
      *(int32_t *)(arg1 + 0x70) = iVal15;
      fVal4 = ((fVal9 - fVal8) * (*(float *)(arg1 + 0x50) - *(float *)(arg1 + 0x54)) + fVal6)
              - fVal4;
      *(float *)(arg1 + 0x6c) = fVal4;
      if (1000 < iVal15) {
        *(uint32_t *)(arg1 + 0x70) = 0;
        fVal1 = 1.0 / SQRT(fVal5 * fVal5 + fVal3 * fVal3 + fVal7 * fVal7 + fVal4 * fVal4);
        *(float *)(arg1 + 0x60) = fVal5 * fVal1;
        *(float *)(arg1 + 100) = fVal3 * fVal1;
        *(float *)(arg1 + 0x68) = fVal7 * fVal1;
        *(float *)(arg1 + 0x6c) = fVal4 * fVal1;
      }
    }
    fVal1 = *(float *)(arg1 + 0x4c) * *(float *)(arg1 + 0x4c);
    *(uint32_t *)(arg1 + 0x48) = *(uint32_t *)(arg1 + 0x5c);
    fVal2 = *(float *)(arg1 + 0x50) * *(float *)(arg1 + 0x4c);
    fVal2 = fVal2 + fVal2;
    fVal4 = *(float *)(arg1 + 0x54) * *(float *)(arg1 + 0x4c);
    fVal4 = fVal4 + fVal4;
    fVal5 = *(float *)(arg1 + 0x58) * *(float *)(arg1 + 0x4c);
    fVal5 = fVal5 + fVal5;
    fVal6 = *(float *)(arg1 + 0x50) * *(float *)(arg1 + 0x50);
    fVal6 = fVal6 + fVal6;
    fVal7 = *(float *)(arg1 + 0x54) * *(float *)(arg1 + 0x50);
    fVal7 = fVal7 + fVal7;
    fVal8 = *(float *)(arg1 + 0x58) * *(float *)(arg1 + 0x50);
    fVal8 = fVal8 + fVal8;
    fVal9 = *(float *)(arg1 + 0x54) * *(float *)(arg1 + 0x54);
    fVal9 = fVal9 + fVal9;
    fVal3 = *(float *)(arg1 + 0x58) * *(float *)(arg1 + 0x54);
    fVal3 = fVal3 + fVal3;
    *(float *)(arg1 + 0x24) = (1.0 - fVal6) - fVal9;
    *(float *)(arg1 + 0x28) = fVal2 - fVal3;
    *(float *)(arg1 + 0x2c) = fVal8 + fVal4;
    *(float *)(arg1 + 0x30) = fVal3 + fVal2;
    fVal1 = 1.0 - (fVal1 + fVal1);
    *(float *)(arg1 + 0x34) = fVal1 - fVal9;
    *(float *)(arg1 + 0x38) = fVal7 - fVal5;
    *(float *)(arg1 + 0x3c) = fVal4 - fVal8;
    *(float *)(arg1 + 0x40) = fVal7 + fVal5;
    *(float *)(arg1 + 0x44) = fVal1 - fVal6;
  }
  if (arg3 < arg5) {
    fVal1 = *(float *)(iVal16 + 0x38);
    fVal2 = *(float *)(iVal16 + 0x34);
    fVal3 = *(float *)(iVal16 + 0x30);
    fVal4 = *(float *)(iVal16 + 0x44);
    fVal5 = *(float *)(iVal16 + 0x40);
    fVal6 = *(float *)(iVal16 + 0x3c);
    fVal7 = *(float *)(iVal16 + 0x1c);
    fVal8 = *(float *)(iVal16 + 0x20);
    *(float *)(arg1 + 0x18) =
         *(float *)(iVal16 + 0x24) * *(float *)(arg1 + 8) +
         *(float *)(iVal16 + 0x28) * *(float *)(arg1 + 0xc) +
         *(float *)(iVal16 + 0x2c) * *(float *)(arg1 + 0x10) + *(float *)(iVal16 + 0x18);
    *(float *)(arg1 + 0x1c) =
         fVal3 * *(float *)(arg1 + 8) +
         fVal2 * *(float *)(arg1 + 0xc) + fVal1 * *(float *)(arg1 + 0x10) + fVal7;
    *(float *)(arg1 + 0x20) =
         fVal6 * *(float *)(arg1 + 8) +
         fVal5 * *(float *)(arg1 + 0xc) + fVal4 * *(float *)(arg1 + 0x10) + fVal8;
    if ((arg3 < arg5 + -1) && (iVal16 = *(int32_t *)(arg1 + 0x78), iVal16 != 0)) {
      do {
        ((uint32_t (*)())Bone_Rotate)(iVal16,arg2,arg3 + 1,arg4,arg5);
        iVal16 = *(int32_t *)(iVal16 + 0x7c);
      } while (iVal16 != 0);
    }
  }
  return;
}
