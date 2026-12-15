/*
 * Project I.G.I. (2000) - decompiled function 0052D9F0
 *
 * Name      : WaterMesh_UpdateWaves
 * Module    : fx
 * Signature : uint32_t WaterMesh_UpdateWaves(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_UpdateWaves(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  double *doublePointer5;
  double *doublePointer6;
  int32_t integerValue7;
  int32_t integerValue8;
  long double floatValue9;
  long double floatValue10;
  long double floatValue11;
  uint64_t localValue_8;

  integerValue3 = parameter1;
  unsignedValue1 = *(uint32_t *)(parameter1 + 0x4ab0);
  integerValue7 = 1;
  doublePointer5 = (double *)(parameter1 + 0x48c0);
  igi_subpiece32((const void *)&(localValue_8), 0) = (uint32_t)(int64_t)ROUND((float)unsignedValue1 * 0.703);
  unsignedValue4 = (uint32_t)localValue_8;
  floatValue9 = (long double)(int32_t)(uint32_t)localValue_8;
  do {
    integerValue8 = 5;
    doublePointer6 = doublePointer5;
    parameter1 = integerValue7;
    do {
      unsignedValue2 = *(uint32_t *)(integerValue3 + 0x4aa8);
      floatValue10 = (long double)parameter1;
      doublePointer5 = doublePointer6 + 2;
      localValue_8 = (uint64_t)(unsignedValue2 % unsignedValue1);
      parameter1 = parameter1 + integerValue7;
      integerValue8 = integerValue8 + -1;
      floatValue11 = (long double)fsin(floatValue10 * (long double)0.5 +
                             ((long double)localValue_8 / (long double)(int32_t)unsignedValue1) * (long double)6.283185307179586);
      doublePointer6[-1] = (double)(floatValue11 * (long double)*(float *)(integerValue3 + 0x4a88));
      floatValue10 = (long double)fsin(floatValue10 * (long double)0.5 +
                             ((long double)((unsignedValue2 + 0xbd) % unsignedValue4) / floatValue9) *
                             (long double)6.283185307179586);
      *doublePointer6 = (double)(floatValue10 * (long double)*(float *)(integerValue3 + 0x4a88));
      doublePointer6 = doublePointer5;
    } while (integerValue8 != 0);
    integerValue7 = integerValue7 + 1;
  } while (integerValue7 < 6);
  return unsignedValue2 / unsignedValue1;
}
