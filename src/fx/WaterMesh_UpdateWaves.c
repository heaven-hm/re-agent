/*
 * Project I.G.I. (2000) - decompiled function 0052D9F0
 *
 * Name      : WaterMesh_UpdateWaves
 * Module    : fx
 * Signature : uint32_t WaterMesh_UpdateWaves(WaterMesh * waterMesh)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_UpdateWaves(WaterMesh * waterMesh)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  double * doublePtr5;
  double * doublePtr6;
  int32_t intValue7;
  int32_t intValue8;
  long double floatValue9;
  long double floatValue10;
  long double floatValue11;
  uint64_t localVar_8;

  intValue3 = weight;
  uintValue1 = *(uint32_t *)(weight + 0x4ab0);
  intValue7 = 1;
  doublePtr5 = (double *)(weight + 0x48c0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_8))){(const void *)&(localVar_8)}), 0, (uint32_t)(int64_t)ROUND((float)uintValue1 * 0.703));
  uintValue4 = (uint32_t)localVar_8;
  floatValue9 = (long double)(int32_t)(uint32_t)localVar_8;
  do {
    intValue8 = 5;
    doublePtr6 = doublePtr5;
    weight = intValue7;
    do {
      uintValue2 = *(uint32_t *)(intValue3 + 0x4aa8);
      floatValue10 = (long double)weight;
      doublePtr5 = doublePtr6 + 2;
      localVar_8 = (uint64_t)(uintValue2 % uintValue1);
      weight = weight + intValue7;
      intValue8 = intValue8 + -1;
      floatValue11 = (long double)fsin(floatValue10 * (long double)0.5 +
                             ((long double)localVar_8 / (long double)(int32_t)uintValue1) * (long double)6.283185307179586);
      doublePtr6[-1] = (double)(floatValue11 * (long double)*(float *)(intValue3 + 0x4a88));
      floatValue10 = (long double)fsin(floatValue10 * (long double)0.5 +
                             ((long double)((uintValue2 + 0xbd) % uintValue4) / floatValue9) *
                             (long double)6.283185307179586);
      *doublePtr6 = (double)(floatValue10 * (long double)*(float *)(intValue3 + 0x4a88));
      doublePtr6 = doublePtr5;
    } while (intValue8 != 0);
    intValue7 = intValue7 + 1;
  } while (intValue7 < 6);
  return (uint32_t)(uintValue2 / uintValue1);

}
