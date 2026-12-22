/*
 * Project I.G.I. (2000) - decompiled function 004FBF90
 *
 * Name      : PhysicsObj_Integrate
 * Module    : physics
 * Signature : int PhysicsObj_Integrate(PhysObj * physObj, float floatValue, float floatValue2, float floatValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int PhysicsObj_Integrate(PhysObj * physObj, float floatValue, float floatValue2, float floatValue3)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  double push = (double)(floatValue);
  double damp = (double)(floatValue2);
  double spinDamp = (double)(floatValue3);
  int32_t intValue1;
  uint32_t uintValue2;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0;
  intValue1 = object + 0xf0;
  localVar_10 = -(push * *(float *)(*(int32_t *)(object + 0x1b4) + 8));
  localVar_18 = localVar_10 * *(float *)(object + 0x88);
  localVar_14 = localVar_10 * *(float *)(object + 0x8c);
  localVar_10 = localVar_10 * *(float *)(object + 0x90);
  Body_AddForce((Body *)(uintptr_t)(intValue1), (BodyForce *)(uintptr_t)(&localVar_18));
  uintValue2 = Body_Integrate((Body *)(uintptr_t)(intValue1), (float *)(uintptr_t)(object + 0x70));
  *(float *)(object + 0x120) = *(float *)(object + 0x120) * spinDamp;
  *(float *)(object + 0x124) = *(float *)(object + 0x124) * spinDamp;
  *(float *)(object + 0x128) = *(float *)(object + 0x128) * spinDamp;
  *(float *)(object + 0x108) = *(float *)(object + 0x108) * damp;
  *(float *)(object + 0x10c) = *(float *)(object + 0x10c) * damp;
  *(float *)(object + 0x110) = *(float *)(object + 0x110) * damp;
  Body_Update((Body *)(uintptr_t)(intValue1));
  return (int)(uintValue2);

}
