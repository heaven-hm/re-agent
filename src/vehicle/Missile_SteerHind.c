/*
 * Project I.G.I. (2000) - decompiled function 00428930
 *
 * Name      : Missile_SteerHind
 * Module    : vehicle
 * Signature : void Missile_SteerHind(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_SteerHind(int32_t parameter1)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t integerValue5;
  double *doublePointer6;
  double *doublePointer7;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  doubleValue1 = *(double *)(parameter1 + 0x20) - *(double *)(parameter1 + 0x828);
  doubleValue4 = *(double *)(parameter1 + 0x28) - *(double *)(parameter1 + 0x830);
  doubleValue3 = *(double *)(parameter1 + 0x30) - *(double *)(parameter1 + 0x838);
  doubleValue2 = doubleValue1 * *(double *)(parameter1 + 0x840) +
          doubleValue4 * *(double *)(parameter1 + 0x848) + doubleValue3 * *(double *)(parameter1 + 0x850);
  localValue_38 = doubleValue2 * doubleValue1;
  localValue_30 = doubleValue2 * doubleValue4;
  localValue_28 = doubleValue2 * doubleValue3;
  doublePointer6 = &localValue_38;
  doublePointer7 = &localValue_20;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer7 = *(uint32_t *)doublePointer6;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  Vec3d_SetLength(&localValue_20,0,0x40c80000);
  localValue_38 = localValue_20 + localValue_38;
  localValue_30 = localValue_18 + localValue_30;
  localValue_28 = localValue_10 + localValue_28;
  Missile_SteerTo(parameter1,&localValue_38);
  return;
}
