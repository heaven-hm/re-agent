/*
 * Project I.G.I. (2000) - decompiled function 00428A60
 *
 * Name      : Missile_SteerBallistic
 * Module    : vehicle
 * Signature : void Missile_SteerBallistic(int32_t parameter1,double *parameter2)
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

void Missile_SteerBallistic(int32_t parameter1,double *parameter2)
{
  int32_t integerValue1;
  double *doublePointer2;
  long double floatValue3;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  localValue_18 = *parameter2 - *(double *)(parameter1 + 0x20);
  localValue_10 = parameter2[1] - *(double *)(parameter1 + 0x28);
  localValue_8 = parameter2[2] - *(double *)(parameter1 + 0x30);
  floatValue3 = (long double)Vec3d_Length(&localValue_18);
  doublePointer2 = &localValue_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *(uint32_t *)doublePointer2 = *(uint32_t *)parameter2;
    parameter2 = (double *)((int32_t)parameter2 + 4);
    doublePointer2 = (double *)((int32_t)doublePointer2 + 4);
  }
  localValue_8 = (double)(floatValue3 * (long double)0.125 + (long double)localValue_8);
  Missile_SteerTo(parameter1,&localValue_18);
  return;
}
