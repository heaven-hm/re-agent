/*
 * Project I.G.I. (2000) - decompiled function 00476340
 *
 * Name      : M203_RunHandler
 * Module    : core
 * Signature : uint32_t M203_RunHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t M203_RunHandler(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  int32_t iVal5;
  double * dPtr6;
  double * dPtr7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  long double fVal10;
  long double fVal11;
  uint32_t stackU_cc;
  int32_t stackI_c8;
  float stackF_c4;
  uint32_t stackU_c0;
  uint32_t stackU_bc;
  uint32_t stackArr_b8 [6];
  uint32_t stackArr_a0 [6];
  uint32_t stackArr_88 [6];
  uint8_t stackArr_70 [8];
  uint8_t stackArr_68 [80];
  int32_t stackI_18;

  fVal1 = *(float *)(arg1 + 0x108) * 0.995;
  dPtr7 = (double *)(arg1 + 0xf0);
  uPtr9 = *(uint32_t **)(arg1 + 0x114);
  *(float *)(arg1 + 0x108) = fVal1;
  fVal2 = *(float *)(arg1 + 0x10c) * 0.995;
  dPtr6 = dPtr7;
  uPtr8 = stackArr_88;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr8 = *(uint32_t *)dPtr6;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    uPtr8 = uPtr8 + 1;
  }
  *(float *)(arg1 + 0x10c) = fVal2;
  fVal3 = (*(float *)(arg1 + 0x110) - 35.68071) * 0.995;
  *(float *)(arg1 + 0x110) = fVal3;
  stackI_c8 = arg1;
  *dPtr7 = (double)(fVal1 + (float)*dPtr7);
  *(double *)(arg1 + 0xf8) = (double)(fVal2 + (float)*(double *)(arg1 + 0xf8));
  *(double *)(arg1 + 0x100) = (double)(fVal3 + (float)*(double *)(arg1 + 0x100));
  dPtr6 = dPtr7;
  uPtr8 = stackArr_b8;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr8 = *(uint32_t *)dPtr6;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    uPtr8 = uPtr8 + 1;
  }
  if (uPtr9 == (uint32_t *)0x0) {
    stackF_c4 = 0.0;
  }
  else {
    stackF_c4 = (float)*uPtr9;
  }
  if (*(uint32_t **)(arg1 + 0x118) == (uint32_t *)0x0) {
    stackU_c0 = 0;
  }
  else {
    stackU_c0 = **(uint32_t **)(arg1 + 0x118);
  }
  stackU_bc = 0x3f800000;
  uVal4 = Game_GetEvent7(&stackU_cc,0xffffffff);
  uVal4 = Game_GetWorld(stackArr_70,stackArr_88,stackArr_b8,1,uVal4);
  Coll_Lines(uVal4);
  if (stackI_18 != 0) {
    Explosion_Spawn(stackArr_68,1,1,*(uint32_t *)(arg1 + 0x124),
                 *(float *)(arg1 + 0x120) * 4096.0,0,0x45800000,3,1,stackArr_70,
                 string_1009_01_1_0053bc88,string_explo_proxy_0054063c,0x15,2,0x47c80000,0);
    QTask_FindType(arg1);
    return;
  }
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal10 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal4 = Game_GetWorld(arg1,dPtr7,(float)(fVal10 * (long double)fVal1));
  DynCube_Move(uVal4);
  stackU_cc = 0;
  uPtr9 = stackArr_a0;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr9 = *(uint32_t *)dPtr7;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    uPtr9 = uPtr9 + 1;
  }
  stackI_c8 = 0;
  stackF_c4 = 0.0;
  uVal4 = Game_GetRandom();
  fVal10 = (long double)Random_Float(uVal4);
  stackF_c4 = (float)((fVal10 * (long double)0.75 + (long double)0.15) * (long double)4.096e+06 *
                     (long double)9.259259e-06);
  uVal4 = Game_GetRandom();
  fVal10 = (long double)Random_Float(uVal4);
  uVal4 = Game_GetRandom();
  fVal11 = (long double)Random_Float(uVal4);
  Particle2D_Add(*(uint32_t *)(arg1 + 0x11c),stackArr_a0,&stackU_cc,
                 (float)((fVal10 + (long double)1.0) * (long double)0.35),
                 (float)(((fVal11 - (long double)0.5) + (fVal11 - (long double)0.5)) * (long double)0.05235988 +
                        (long double)0.012799081),0,0x3f800000,7,7);
  return;
}
