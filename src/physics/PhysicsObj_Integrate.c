/*
 * Project I.G.I. (2000) - decompiled function 004FBF90
 *
 * Name      : PhysicsObj_Integrate
 * Module    : physics
 * Signature : uint32_t PhysicsObj_Integrate(int32_t parameter1,float parameter2,float parameter3,float parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_Integrate(int32_t parameter1,float parameter2,float parameter3,float parameter4)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0;
  integerValue1 = parameter1 + 0xf0;
  localValue_10 = -(parameter2 * *(float *)(*(int32_t *)(parameter1 + 0x1b4) + 8));
  localValue_18 = localValue_10 * *(float *)(parameter1 + 0x88);
  localValue_14 = localValue_10 * *(float *)(parameter1 + 0x8c);
  localValue_10 = localValue_10 * *(float *)(parameter1 + 0x90);
  ForceAccumulator_Add(integerValue1,&localValue_18);
  unsignedValue2 = ForceAccumulator_Integrate(integerValue1,parameter1 + 0x70);
  *(float *)(parameter1 + 0x120) = *(float *)(parameter1 + 0x120) * parameter4;
  *(float *)(parameter1 + 0x124) = *(float *)(parameter1 + 0x124) * parameter4;
  *(float *)(parameter1 + 0x128) = *(float *)(parameter1 + 0x128) * parameter4;
  *(float *)(parameter1 + 0x108) = *(float *)(parameter1 + 0x108) * parameter3;
  *(float *)(parameter1 + 0x10c) = *(float *)(parameter1 + 0x10c) * parameter3;
  *(float *)(parameter1 + 0x110) = *(float *)(parameter1 + 0x110) * parameter3;
  Body_Update(integerValue1);
  return unsignedValue2;
}
