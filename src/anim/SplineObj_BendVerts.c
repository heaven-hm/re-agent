/*
 * Project I.G.I. (2000) - decompiled function 004E1440
 *
 * Name      : SplineObj_BendVerts
 * Module    : anim
 * Signature : uint32_t SplineObj_BendVerts(int32_t arg1, uint32_t *arg2)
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

uint32_t SplineObj_BendVerts(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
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
  int32_t iVal16;
  float * fPtr17;
  int32_t iVal18;
  int32_t local_20;

  iVal16 = arg1;
  fPtr17 = (float *)*arg2;
  if (*(char *)(arg1 + 0x5b4) == '\0') {
    if (*(char *)(arg1 + 0x5b5) == '\0') {
      fVal3 = *(float *)(arg1 + 0xfc);
    }
    else {
      fVal3 = *(float *)(arg1 + 0x100);
    }
    fVal4 = (float)*(int32_t *)(arg1 + 0x59c) *
            (1.0 / (*(float *)(arg1 + 0x100) - *(float *)(arg1 + 0xfc)));
    if (*(char *)(arg1 + 0x5b5) != '\0') {
      fVal4 = -fVal4;
    }
    iVal18 = 0;
    if (0 < (int32_t)arg2[1]) {
      do {
        fVal5 = (-fVal3 + *fPtr17) * fVal4;
        local_20 = (int32_t)(int64_t)ROUND(fVal5);
        arg1 = local_20;
        if (local_20 == *(int32_t *)(iVal16 + 0x59c)) {
          arg1 = local_20 + -1;
        }
        fVal5 = fVal5 - (float)arg1;
        if (0.0 <= fVal5) {
          if (1.0 < fVal5) {
            fVal5 = 1.0;
          }
        }
        else {
          fVal5 = 0.0;
        }
        iVal18 = iVal18 + 1;
        iVal1 = iVal16 + arg1 * 0x28;
        iVal2 = iVal16 + arg1 * 0xc;
        fVal13 = *(float *)(iVal16 + 0x204 + arg1 * 0x28) * fPtr17[1] +
                 *(float *)(iVal16 + 0x208 + arg1 * 0x28) * fPtr17[2] +
                 *(float *)(iVal2 + 0x104);
        fVal14 = *(float *)(iVal1 + 0x210) * fPtr17[1] + *(float *)(iVal1 + 0x214) * fPtr17[2] +
                 *(float *)(iVal16 + (arg1 * 3 + 0x42) * 4);
        fVal15 = *(float *)(iVal1 + 0x21c) * fPtr17[1] + *(float *)(iVal1 + 0x220) * fPtr17[2] +
                 *(float *)(iVal2 + 0x10c);
        fVal6 = *(float *)(iVal1 + 0x23c);
        fVal7 = *(float *)(iVal1 + 0x238);
        fVal8 = *(float *)(iVal1 + 0x248);
        fVal9 = *(float *)(iVal1 + 0x244);
        fVal10 = fPtr17[1];
        fVal11 = *(float *)(iVal16 + (arg1 * 3 + 0x45) * 4);
        fVal12 = *(float *)(iVal2 + 0x118);
        *fPtr17 = ((*(float *)(iVal1 + 0x22c) * fPtr17[1] + *(float *)(iVal1 + 0x230) * fPtr17[2]
                    + *(float *)(iVal2 + 0x110)) - fVal13) * fVal5 + fVal13;
        fPtr17[1] = ((fVal7 * fPtr17[1] + fVal6 * fPtr17[2] + fVal11) - fVal14) * fVal5 + fVal14;
        fPtr17[2] = ((fVal9 * fVal10 + fVal8 * fPtr17[2] + fVal12) - fVal15) * fVal5 + fVal15;
        fPtr17 = fPtr17 + 6;
      } while (iVal18 < (int32_t)arg2[1]);
    }
  }
  else {
    fVal3 = *(float *)(arg1 + 0xfc);
    fVal4 = *(float *)(arg1 + 0x100);
    iVal16 = 0;
    if (0 < (int32_t)arg2[1]) {
      do {
        fVal13 = *fPtr17 - (fVal3 + fVal4) * 0.5;
        fVal5 = fPtr17[1];
        fVal6 = fPtr17[2];
        iVal16 = iVal16 + 1;
        fVal7 = *(float *)(arg1 + 0x84);
        fVal8 = *(float *)(arg1 + 0x80);
        fVal9 = *(float *)(arg1 + 0x7c);
        fVal10 = *(float *)(arg1 + 0x88);
        fVal11 = *(float *)(arg1 + 0x90);
        fVal12 = *(float *)(arg1 + 0x8c);
        *fPtr17 = fVal5 * *(float *)(arg1 + 0x74) +
                   fVal6 * *(float *)(arg1 + 0x78) + fVal13 * *(float *)(arg1 + 0x70);
        fPtr17[1] = fVal13 * fVal9 + fVal5 * fVal8 + fVal6 * fVal7;
        fPtr17[2] = fVal5 * fVal12 + fVal6 * fVal11 + fVal13 * fVal10;
        fPtr17 = fPtr17 + 6;
      } while (iVal16 < (int32_t)arg2[1]);
      return;
    }
  }
  return;
}
