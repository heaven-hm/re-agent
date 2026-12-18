/*
 * Project I.G.I. (2000) - decompiled function 00428930
 *
 * Name      : Missile_SteerHind
 * Module    : vehicle
 * Signature : void Missile_SteerHind(Missile * missile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_SteerHind(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t intValue5;
  double * doublePtr6;
  double * doublePtr7;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  doubleValue1 = *(double *)(matrix + 0x20) - *(double *)(matrix + 0x828);
  doubleValue4 = *(double *)(matrix + 0x28) - *(double *)(matrix + 0x830);
  doubleValue3 = *(double *)(matrix + 0x30) - *(double *)(matrix + 0x838);
  doubleValue2 = doubleValue1 * *(double *)(matrix + 0x840) +
          doubleValue4 * *(double *)(matrix + 0x848) + doubleValue3 * *(double *)(matrix + 0x850);
  localVar_38 = doubleValue2 * doubleValue1;
  localVar_30 = doubleValue2 * doubleValue4;
  localVar_28 = doubleValue2 * doubleValue3;
  doublePtr6 = &localVar_38;
  doublePtr7 = &localVar_20;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr7 = *(uint32_t *)doublePtr6;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  Vec3d_SetLength((Vec3d *)(uintptr_t)((Vec3d *)(&localVar_20)), (double)((double)(0)));
  localVar_38 = localVar_20 + localVar_38;
  localVar_30 = localVar_18 + localVar_30;
  localVar_28 = localVar_10 + localVar_28;
  Missile_SteerTo((Missile *)(uintptr_t)(matrix), (Vec3d *)(uintptr_t)(&localVar_38));
  return;

}
