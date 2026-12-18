/*
 * Project I.G.I. (2000) - decompiled function 0051A280
 *
 * Name      : SplinePath_GetPos
 * Module    : anim
 * Signature : Vec3d * SplinePath_GetPos(Vec3d * vec3D, SplinePath * splinePath, int intValue, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

Vec3d * SplinePath_GetPos(Vec3d * vec3D, SplinePath * splinePath, int intValue, float floatValue)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  int32_t param = (int32_t)igi_guest_addr((const void *)(splinePath));
  int32_t index = (int32_t)(intValue);
  double unsignedValue = (double)(floatValue);
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t intValue6;
  double * doublePtr7;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  floatValue2 = unsignedValue * unsignedValue;
  floatValue4 = floatValue2 * unsignedValue;
  intValue6 = *(int32_t *)(param + 0x68 + index * 4);
  intValue1 = *(int32_t *)(param + 0x6c + index * 4);
  unsignedValue = (floatValue4 - (floatValue2 + floatValue2)) + unsignedValue;
  floatValue5 = ((floatValue4 + floatValue4) - floatValue2 * 3.0) + 1.0;
  floatValue3 = floatValue4 - floatValue2;
  floatValue2 = floatValue4 * -2.0 + floatValue2 * 3.0;
  localVar_18 = (double)(unsignedValue * (float)*(double *)(intValue6 + 0x78) +
                     floatValue5 * (float)*(double *)(intValue6 + 0x20) +
                     floatValue3 * (float)*(double *)(intValue1 + 0x78) +
                     floatValue2 * (float)*(double *)(intValue1 + 0x20));
  localVar_10 = (double)(unsignedValue * (float)*(double *)(intValue6 + 0x80) +
                     floatValue5 * (float)*(double *)(intValue6 + 0x28) +
                     floatValue3 * (float)*(double *)(intValue1 + 0x80) +
                     floatValue2 * (float)*(double *)(intValue1 + 0x28));
  localVar_8 = (double)(unsignedValue * (float)*(double *)(intValue6 + 0x88) +
                    floatValue5 * (float)*(double *)(intValue6 + 0x30) +
                    floatValue3 * (float)*(double *)(intValue1 + 0x88) +
                    floatValue2 * (float)*(double *)(intValue1 + 0x30));
  doublePtr7 = &localVar_18;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *out = *(uint32_t *)doublePtr7;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    out = out + 1;
  }
  return (Vec3d *)igi_guest_ptr((uint32_t)(0));

}
