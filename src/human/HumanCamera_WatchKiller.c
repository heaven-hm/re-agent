/*
 * Project I.G.I. (2000) - decompiled function 004849B0
 *
 * Name      : HumanCamera_WatchKiller
 * Module    : human
 * Signature : void HumanCamera_WatchKiller(HumanCamera * humanCamera)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_WatchKiller(HumanCamera * humanCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  long double floatValue1;
  uint32_t event8;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  double * doublePtr6;
  uint64_t * uintPtr7;
  long double floatValue8;
  float localVar_138;
  float localVar_134;
  float localVar_130;
  float localVar_12c;
  float localVar_128;
  float localVar_124;
  float localVar_120;
  float localVar_11c;
  float localVar_118;
  int32_t localVar_114;
  float localVar_110;
  float localVar_10c;
  float localVar_108;
  float localVar_104;
  float localVar_100;
  float localVar_fc;
  float localVar_f8;
  float localVar_f4;
  float localVar_f0;
  int32_t localVar_ec;
  uint64_t localVar_e8;
  uint64_t localVar_e0;
  uint64_t localVar_d8;
  float localVar_d0;
  float localVar_cc;
  float localVar_c8;
  int32_t localVar_c4;
  double localVar_c0;
  double localVar_b8;
  double localVar_b0;
  double localVar_a8;
  double localVar_a0;
  double localVar_98;
  double localVar_90;
  double localVar_88;
  double localVar_80;
  uint8_t localVar_78 [4];
  int32_t localVar_74;
  uint8_t localVar_70 [8];
  uint32_t localVar_68 [20];
  int32_t localVar_18;

  intValue4 = **(int32_t **)(count + 0x68);
  uintPtr5 = (uint32_t *)(intValue4 + 0x20);
  uintPtr7 = &localVar_e8;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint32_t *)uintPtr7 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
  }
  uintPtr5 = (uint32_t *)(**(int32_t **)(intValue4 + 0xde8) + 0x20);
  doublePtr6 = &localVar_90;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint32_t *)doublePtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
  }
  localVar_80 = localVar_80 + 4096.0;
  uintPtr7 = &localVar_e8;
  doublePtr6 = &localVar_a8;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint32_t *)doublePtr6 = *(uint32_t *)uintPtr7;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
  }
  localVar_c0 = localVar_90 - localVar_e8;
  localVar_b8 = localVar_88 - localVar_e0;
  localVar_b0 = localVar_80 - localVar_d8;
  localVar_98 = localVar_d8 + 4096.0;
  floatValue8 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_c0));
  if ((long double)0.0 < floatValue8) {
    floatValue8 = (long double)10240.0 / floatValue8;
    localVar_c0 = (double)(floatValue8 * (long double)localVar_c0);
    localVar_b8 = (double)(floatValue8 * (long double)localVar_b8);
    floatValue1 = (long double)localVar_b0;
    localVar_b0 = (double)(floatValue8 * floatValue1);
    localVar_e8 = localVar_a8 - localVar_c0;
    localVar_e0 = localVar_a0 - localVar_b8;
    localVar_d8 = (double)((long double)localVar_98 - floatValue8 * floatValue1);
    localVar_74 = intValue4;
    event8 = Game_GetEvent8(localVar_78,0xffffffff);
    event8 = Game_GetWorld(localVar_70,&localVar_a8,&localVar_e8,1,event8);
    Coll_Lines(event8);
    intValue4 = 6;
    if (localVar_18 == 0) {
      uintPtr7 = &localVar_e8;
      doublePtr6 = &localVar_a8;
      for (; intValue4 != 0; intValue4 = intValue4 + -1) {
        *(uint32_t *)doublePtr6 = *(uint32_t *)uintPtr7;
        uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
        doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
      }
    }
    else {
      uintPtr5 = localVar_68;
      doublePtr6 = &localVar_a8;
      for (; intValue4 != 0; intValue4 = intValue4 + -1) {
        *(uint32_t *)doublePtr6 = *uintPtr5;
        uintPtr5 = uintPtr5 + 1;
        doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
      }
    }
  }
  HumanCamera_LookAt((Matrix *)(uintptr_t)(&localVar_138), (const Vec3d *)(uintptr_t)(&localVar_a8), (const Vec3d *)(uintptr_t)(&localVar_90));
  doublePtr6 = &localVar_a8;
  uintPtr5 = (uint32_t *)(count + 0x20);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr5 = *(uint32_t *)doublePtr6;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    uintPtr5 = uintPtr5 + 1;
  }
  Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_110), (float)(0xbfc90fdb));
  localVar_e8 = (double)((uint64_t)(((uint64_t)(localVar_10c * localVar_138 + localVar_100 * localVar_134 + localVar_f4 * localVar_130) << 32) | ((uint64_t)(localVar_110 * localVar_138 + localVar_104 * localVar_134 + localVar_f8 * localVar_130) & 0xFFFFFFFFULL)));
  localVar_e0 = (double)((uint64_t)(((uint64_t)(localVar_12c * localVar_110 + localVar_128 * localVar_104 + localVar_124 * localVar_f8) << 32) | ((uint64_t)(localVar_108 * localVar_138 + localVar_fc * localVar_134 + localVar_f0 * localVar_130) & 0xFFFFFFFFULL)));
  localVar_d8 = (double)((uint64_t)(((uint64_t)(localVar_12c * localVar_108 + localVar_128 * localVar_fc + localVar_124 * localVar_f0) << 32) | ((uint64_t)(localVar_12c * localVar_10c + localVar_128 * localVar_100 + localVar_124 * localVar_f4) & 0xFFFFFFFFULL)));
  localVar_c4 = localVar_ec + 1 + localVar_114;
  localVar_d0 = localVar_120 * localVar_110 + localVar_11c * localVar_104 + localVar_118 * localVar_f8;
  localVar_cc = localVar_120 * localVar_10c + localVar_11c * localVar_100 + localVar_118 * localVar_f4;
  localVar_c8 = localVar_120 * localVar_108 + localVar_11c * localVar_fc + localVar_118 * localVar_f0;
  uintPtr7 = &localVar_e8;
  uintPtr5 = (uint32_t *)(count + 0x38);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr5 = *(uint32_t *)uintPtr7;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
    uintPtr5 = uintPtr5 + 1;
  }
  return;

}
