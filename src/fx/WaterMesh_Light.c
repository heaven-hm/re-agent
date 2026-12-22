/*
 * Project I.G.I. (2000) - decompiled function 0052E180
 *
 * Name      : WaterMesh_Light
 * Module    : fx
 * Signature : void WaterMesh_Light(WaterMesh * waterMesh, float * floatPtr, const float * floatPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Light(WaterMesh * waterMesh, float * floatPtr, const float * floatPtr2)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  float * color = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * normal = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t intValue6;
  float localVar_10;
  float localVar_8;
  float localVar_4;

  floatValue1 = *normal;
  floatValue2 = normal[1];
  localVar_8 = 0.0;
  localVar_4 = 0.0;
  localVar_10 = normal[2] * 0.1;
  if (((floatValue1 != 0.0) || (floatValue2 != 0.0)) || (localVar_10 != 0.0)) {
    localVar_10 = (1.0 / SQRT(floatValue2 * floatValue2 + floatValue1 * floatValue1 + localVar_10 * localVar_10)) * localVar_10;
  }
  floatValue3 = 0.0;
  floatValue2 = 0.0;
  floatValue1 = 0.0;
  if (globalData_00b041e8 < 1) {
    floatValue1 = 0.0;
  }
  else {
    ptrVal5 = globalData_00b041e4;
    intValue6 = globalData_00b041e8;
    do {
      intValue4 = globalData_00b041f0 * *ptrVal5 + globalData_00b041e0;
      if (0.0 < localVar_10) {
        floatValue1 = localVar_10 * *(float *)(intValue4 + 0xc) + floatValue1;
        floatValue2 = localVar_10 * *(float *)(intValue4 + 0x10) + floatValue2;
        floatValue3 = localVar_10 * *(float *)(intValue4 + 0x14) + floatValue3;
      }
      ptrVal5 = ptrVal5 + 1;
      intValue6 = intValue6 + -1;
    } while (intValue6 != 0);
    localVar_8 = floatValue2;
    localVar_4 = floatValue3;
  }
  *color = floatValue1 + *(float *)(weight + 0x4a54);
  color[1] = localVar_8 + *(float *)(weight + 0x4a58);
  color[2] = localVar_4 + *(float *)(weight + 0x4a5c);
  return;

}
