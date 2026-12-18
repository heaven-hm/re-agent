/*
 * Project I.G.I. (2000) - decompiled function 0045DAA0
 *
 * Name      : Soldier_TurnToHit
 * Module    : human
 * Signature : char Soldier_TurnToHit(Human * human2, double * dir)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

char Soldier_TurnToHit(Human * human2, double * dir)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t * direction = (uint32_t *)igi_ptr((uintptr_t)(dir));
  char zero;
  int32_t intValue2;
  double * doublePtr3;
  uint32_t * uintPtr4;
  long double extraOutST0;
  long double extraOutST000;
  uint32_t stackBytes_40 [4];
  uint32_t stackUint_30;
  double * stackDoublePtr_2c;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  stackDoublePtr_2c = (double *)direction;
  stackUint_30 = 0x45dab3;
  zero = Vec3d_IsZero();
  if (zero != '\0') {
    return (char)(1);
  }
  stackDoublePtr_2c = &localVar_18;
  doublePtr3 = &localVar_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *(uint32_t *)doublePtr3 = *direction;
    direction = direction + 1;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
  }
  stackUint_30 = 0x45dad9;
  Vec3d_Normalize((Vec3d *)(uintptr_t)((Vec3d *)0));
  if (0.0 < (float)localVar_18 * *(float *)(human + 0x7c) +
            (float)localVar_10 * *(float *)(human + 0x88) +
            (float)localVar_8 * *(float *)(human + 0x94)) {
    doublePtr3 = &localVar_18;
    uintPtr4 = stackBytes_40;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr4 = *(uint32_t *)doublePtr3;
      doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
      uintPtr4 = uintPtr4 + 1;
    }
    Vec3d_YawAngle();
    *(float *)(human + 0x50c) = (float)extraOutST0;
    return (char)(0);
  }
  doublePtr3 = &localVar_18;
  uintPtr4 = stackBytes_40;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *(uint32_t *)doublePtr3;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
    uintPtr4 = uintPtr4 + 1;
  }
  Vec3d_YawAngle();
  *(float *)(human + 0x50c) = (float)(extraOutST000 + (long double)3.1415927);
  return (char)(1);

}
