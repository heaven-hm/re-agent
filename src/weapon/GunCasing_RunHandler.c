/*
 * Project I.G.I. (2000) - decompiled function 004782D0
 *
 * Name      : GunCasing_RunHandler
 * Module    : weapon
 * Signature : uint32_t GunCasing_RunHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunCasing_RunHandler(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  float * fPtr5;
  float * fPtr6;
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  if (*(int32_t *)(arg1 + 0xf0) == 0) {
    QTask_FindType(arg1);
    return;
  }
  fVal1 = *(float *)(arg1 + 0x11c) * 0.985;
  fPtr6 = (float *)(arg1 + 0x70);
  *(int32_t *)(arg1 + 0xf0) = *(int32_t *)(arg1 + 0xf0) + -1;
  *(float *)(arg1 + 0x11c) = fVal1;
  fVal2 = *(float *)(arg1 + 0x120) * 0.985;
  *(float *)(arg1 + 0x120) = fVal2;
  fVal3 = (*(float *)(arg1 + 0x124) - 44.600887) * 0.985;
  *(float *)(arg1 + 0x124) = fVal3;
  *(double *)(arg1 + 0x20) = (double)(fVal1 + (float)*(double *)(arg1 + 0x20));
  *(double *)(arg1 + 0x28) = (double)(fVal2 + (float)*(double *)(arg1 + 0x28));
  *(double *)(arg1 + 0x30) = (double)(fVal3 + (float)*(double *)(arg1 + 0x30));
  afStack_28[0] =
       *(float *)(arg1 + 0xf4) * *fPtr6 +
       *(float *)(arg1 + 0x74) * *(float *)(arg1 + 0x100) +
       *(float *)(arg1 + 0x78) * *(float *)(arg1 + 0x10c);
  afStack_28[1] =
       *(float *)(arg1 + 0x104) * *(float *)(arg1 + 0x74) +
       *(float *)(arg1 + 0xf8) * *fPtr6 +
       *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x78);
  afStack_28[2] =
       *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x74) +
       *(float *)(arg1 + 0xfc) * *fPtr6 +
       *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x78);
  afStack_28[3] =
       *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x100) +
       *(float *)(arg1 + 0x7c) * *(float *)(arg1 + 0xf4) +
       *(float *)(arg1 + 0x84) * *(float *)(arg1 + 0x10c);
  stackF_18 = *(float *)(arg1 + 0xf8) * *(float *)(arg1 + 0x7c) +
              *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x84) +
              *(float *)(arg1 + 0x104) * *(float *)(arg1 + 0x80);
  stackF_14 = *(float *)(arg1 + 0xfc) * *(float *)(arg1 + 0x7c) +
              *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x84) +
              *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x80);
  stackF_10 = *(float *)(arg1 + 0xf4) * *(float *)(arg1 + 0x88) +
              *(float *)(arg1 + 0x100) * *(float *)(arg1 + 0x8c) +
              *(float *)(arg1 + 0x90) * *(float *)(arg1 + 0x10c);
  stackF_c = *(float *)(arg1 + 0xf8) * *(float *)(arg1 + 0x88) +
             *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x90) +
             *(float *)(arg1 + 0x104) * *(float *)(arg1 + 0x8c);
  stackI_4 = *(int32_t *)(arg1 + 0x118) + 1 + *(int32_t *)(arg1 + 0x94);
  stackF_8 = *(float *)(arg1 + 0xfc) * *(float *)(arg1 + 0x88) +
             *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x90) +
             *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x8c);
  fPtr5 = afStack_28;
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr6 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr6 = fPtr6 + 1;
  }
  return;
}
