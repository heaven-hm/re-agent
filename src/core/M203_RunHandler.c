/*
 * Project I.G.I. (2000) - decompiled function 00476340
 *
 * Name      : M203_RunHandler
 * Module    : core
 * Signature : void M203_RunHandler(M203 * m203)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M203_RunHandler(M203 * m203)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(m203));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t event7;
  int32_t intValue5;
  double * doublePtr6;
  double * doublePtr7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  long double radius;
  long double floatValue11;
  uint32_t stackUint_cc;
  int32_t stackInt_c8;
  float stackFloat_c4;
  uint32_t stackUint_c0;
  uint32_t stackUint_bc;
  uint32_t stackBytes_b8 [6];
  uint32_t stackBytes_a0 [6];
  uint32_t stackBytes_88 [6];
  uint8_t stackBytes_70 [8];
  uint8_t stackBytes_68 [80];
  int32_t stackInt_18;

  floatValue1 = *(float *)(group + 0x108) * 0.995;
  doublePtr7 = (double *)(group + 0xf0);
  uintPtr9 = *(uint32_t **)(group + 0x114);
  *(float *)(group + 0x108) = floatValue1;
  floatValue2 = *(float *)(group + 0x10c) * 0.995;
  doublePtr6 = doublePtr7;
  uintPtr8 = stackBytes_88;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr8 = *(uint32_t *)doublePtr6;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    uintPtr8 = uintPtr8 + 1;
  }
  *(float *)(group + 0x10c) = floatValue2;
  floatValue3 = (*(float *)(group + 0x110) - 35.68071) * 0.995;
  *(float *)(group + 0x110) = floatValue3;
  stackInt_c8 = group;
  *doublePtr7 = (double)(floatValue1 + (float)*doublePtr7);
  *(double *)(group + 0xf8) = (double)(floatValue2 + (float)*(double *)(group + 0xf8));
  *(double *)(group + 0x100) = (double)(floatValue3 + (float)*(double *)(group + 0x100));
  doublePtr6 = doublePtr7;
  uintPtr8 = stackBytes_b8;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr8 = *(uint32_t *)doublePtr6;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    uintPtr8 = uintPtr8 + 1;
  }
  if (uintPtr9 == (uint32_t *)0x0) {
    stackFloat_c4 = 0.0;
  }
  else {
    stackFloat_c4 = (float)*uintPtr9;
  }
  if (*(uint32_t **)(group + 0x118) == (uint32_t *)0x0) {
    stackUint_c0 = 0;
  }
  else {
    stackUint_c0 = **(uint32_t **)(group + 0x118);
  }
  stackUint_bc = 0x3f800000;
  event7 = Game_GetEvent7(&stackUint_cc,0xffffffff);
  event7 = Game_GetWorld(stackBytes_70,stackBytes_88,stackBytes_b8,1,event7);
  Coll_Lines(event7);
  if (stackInt_18 != 0) {
    Explosion_Spawn(stackBytes_68,1,1,*(uint32_t *)(group + 0x124),
                 *(float *)(group + 0x120) * 4096.0,0,0x45800000,3,1,stackBytes_70,
                 string_1009_01_1_0053bc88,string_explo_proxy_0054063c,0x15,2,0x47c80000,0);
    Task_Delete((Task *)(uintptr_t)(group));
    return;
  }
  if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
    floatValue1 = *(float *)(group + 0xa0);
  }
  else {
    floatValue1 = *(float *)(group + 0x9c);
  }
  if (*(float *)(group + 0x98) <= floatValue1) {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      floatValue1 = *(float *)(group + 0xa0);
    }
    else {
      floatValue1 = *(float *)(group + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(group + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c));
  event7 = Game_GetWorld(group,doublePtr7,(float)(radius * (long double)floatValue1));
  DynCube_Move(event7);
  stackUint_cc = 0;
  uintPtr9 = stackBytes_a0;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr9 = *(uint32_t *)doublePtr7;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    uintPtr9 = uintPtr9 + 1;
  }
  stackInt_c8 = 0;
  stackFloat_c4 = 0.0;
  event7 = Game_GetRandom();
  radius = (long double)Random_Float((Random *)(uintptr_t)(event7));
  stackFloat_c4 = (float)((radius * (long double)0.75 + (long double)0.15) * (long double)4.096e+06 *
                     (long double)9.259259e-06);
  event7 = Game_GetRandom();
  radius = (long double)Random_Float((Random *)(uintptr_t)(event7));
  event7 = Game_GetRandom();
  floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(event7));
  Particle2D_Add((Particle2DTask *)(uintptr_t)(*(uint32_t *)(group + 0x11c)), (const Vec3d *)(uintptr_t)(stackBytes_a0), (const float *)(uintptr_t)(&stackUint_cc), (float)((float)((radius + (long double)1.0) * (long double)0.35)), (float)((float)(((floatValue11 - (long double)0.5) + (floatValue11 - (long double)0.5)) * (long double)0.05235988 +
                        (long double)0.012799081)), (float)(0), (float)(0x3f800000), (int)(7), (int)(7));
  return;

}
