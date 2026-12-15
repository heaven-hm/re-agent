/*
 * Project I.G.I. (2000) - decompiled function 004849B0
 *
 * Name      : HumanCamera_WatchKiller
 * Module    : human
 * Signature : void HumanCamera_WatchKiller(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_WatchKiller(int32_t parameter1)
{
  long double floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;
  uint64_t *unsignedPointer7;
  long double floatValue8;
  float localValue_138;
  float localValue_134;
  float localValue_130;
  float localValue_12c;
  float localValue_128;
  float localValue_124;
  float localValue_120;
  float localValue_11c;
  float localValue_118;
  int32_t localValue_114;
  float localValue_110;
  float localValue_10c;
  float localValue_108;
  float localValue_104;
  float localValue_100;
  float localValue_fc;
  float localValue_f8;
  float localValue_f4;
  float localValue_f0;
  int32_t localValue_ec;
  uint64_t localValue_e8;
  uint64_t localValue_e0;
  uint64_t localValue_d8;
  float localValue_d0;
  float localValue_cc;
  float localValue_c8;
  int32_t localValue_c4;
  double localValue_c0;
  double localValue_b8;
  double localValue_b0;
  double localValue_a8;
  double localValue_a0;
  double localValue_98;
  double localValue_90;
  double localValue_88;
  double localValue_80;
  uint8_t localValue_78 [4];
  int32_t localValue_74;
  uint8_t localValue_70 [8];
  uint32_t localValue_68 [20];
  int32_t localValue_18;

  integerValue4 = **(int32_t **)(parameter1 + 0x68);
  unsignedPointer5 = (uint32_t *)(integerValue4 + 0x20);
  unsignedPointer7 = &localValue_e8;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)unsignedPointer7 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
  }
  unsignedPointer5 = (uint32_t *)(**(int32_t **)(integerValue4 + 0xde8) + 0x20);
  doublePointer6 = &localValue_90;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)doublePointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  localValue_80 = localValue_80 + 4096.0;
  unsignedPointer7 = &localValue_e8;
  doublePointer6 = &localValue_a8;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)doublePointer6 = *(uint32_t *)unsignedPointer7;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  localValue_c0 = localValue_90 - localValue_e8;
  localValue_b8 = localValue_88 - localValue_e0;
  localValue_b0 = localValue_80 - localValue_d8;
  localValue_98 = localValue_d8 + 4096.0;
  floatValue8 = (long double)Vec3d_Length(&localValue_c0);
  if ((long double)0.0 < floatValue8) {
    floatValue8 = (long double)10240.0 / floatValue8;
    localValue_c0 = (double)(floatValue8 * (long double)localValue_c0);
    localValue_b8 = (double)(floatValue8 * (long double)localValue_b8);
    floatValue1 = (long double)localValue_b0;
    localValue_b0 = (double)(floatValue8 * floatValue1);
    localValue_e8 = localValue_a8 - localValue_c0;
    localValue_e0 = localValue_a0 - localValue_b8;
    localValue_d8 = (double)((long double)localValue_98 - floatValue8 * floatValue1);
    localValue_74 = integerValue4;
    unsignedValue2 = Game_GetEvent8(localValue_78,0xffffffff);
    unsignedValue2 = Game_GetWorld(localValue_70,&localValue_a8,&localValue_e8,1,unsignedValue2);
    Coll_Lines(unsignedValue2);
    integerValue4 = 6;
    if (localValue_18 == 0) {
      unsignedPointer7 = &localValue_e8;
      doublePointer6 = &localValue_a8;
      for (; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *(uint32_t *)doublePointer6 = *(uint32_t *)unsignedPointer7;
        unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
        doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
      }
    }
    else {
      unsignedPointer5 = localValue_68;
      doublePointer6 = &localValue_a8;
      for (; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *(uint32_t *)doublePointer6 = *unsignedPointer5;
        unsignedPointer5 = unsignedPointer5 + 1;
        doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
      }
    }
  }
  HumanCamera_LookAt(&localValue_138,&localValue_a8,&localValue_90);
  doublePointer6 = &localValue_a8;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = *(uint32_t *)doublePointer6;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  Matrix_SetRotX(&localValue_110,0xbfc90fdb);
  localValue_e8 = (double)((uint64_t)(((uint64_t)(localValue_10c * localValue_138 + localValue_100 * localValue_134 + localValue_f4 * localValue_130) << 32) | ((uint64_t)(localValue_110 * localValue_138 + localValue_104 * localValue_134 + localValue_f8 * localValue_130) & 0xFFFFFFFFULL)));
  localValue_e0 = (double)((uint64_t)(((uint64_t)(localValue_12c * localValue_110 + localValue_128 * localValue_104 + localValue_124 * localValue_f8) << 32) | ((uint64_t)(localValue_108 * localValue_138 + localValue_fc * localValue_134 + localValue_f0 * localValue_130) & 0xFFFFFFFFULL)));
  localValue_d8 = (double)((uint64_t)(((uint64_t)(localValue_12c * localValue_108 + localValue_128 * localValue_fc + localValue_124 * localValue_f0) << 32) | ((uint64_t)(localValue_12c * localValue_10c + localValue_128 * localValue_100 + localValue_124 * localValue_f4) & 0xFFFFFFFFULL)));
  localValue_c4 = localValue_ec + 1 + localValue_114;
  localValue_d0 = localValue_120 * localValue_110 + localValue_11c * localValue_104 + localValue_118 * localValue_f8;
  localValue_cc = localValue_120 * localValue_10c + localValue_11c * localValue_100 + localValue_118 * localValue_f4;
  localValue_c8 = localValue_120 * localValue_108 + localValue_11c * localValue_fc + localValue_118 * localValue_f0;
  unsignedPointer7 = &localValue_e8;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x38);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = *(uint32_t *)unsignedPointer7;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  return;
}
