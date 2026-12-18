/*
 * Project I.G.I. (2000) - decompiled function 00451470
 *
 * Name      : AIView_GetPitch
 * Module    : ai
 * Signature : long double AIView_GetPitch(AIView * aiView)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

long double AIView_GetPitch(AIView * aiView)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(aiView));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  char zero;
  int32_t intValue5;
  double * doublePtr6;
  double * doublePtr7;
  long double floatValue8;
  double localVar_18;
  uint64_t localVar_10;
  double localVar_8;

  floatValue1 = *(float *)(vector + 0x34);
  floatValue2 = *(float *)(vector + 0x40);
  floatValue3 = *(float *)(vector + 0x4c);
  localVar_18 = (double)(*(float *)(vector + 0x58) * floatValue1 +
                     *(float *)(vector + 100) * floatValue2 + *(float *)(vector + 0x70) * floatValue3);
  localVar_10 = (double)(*(float *)(vector + 0x5c) * floatValue1 +
                     *(float *)(vector + 0x68) * floatValue2 + *(float *)(vector + 0x74) * floatValue3);
  localVar_8 = (double)(*(float *)(vector + 0x60) * floatValue1 +
                    *(float *)(vector + 0x6c) * floatValue2 + *(float *)(vector + 0x78) * floatValue3);
  doublePtr6 = &localVar_18;
  doublePtr7 = &localVar_18;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr7 = *(uint32_t *)doublePtr6;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  localVar_18 = 0.0;
  zero = Vec3d_IsZero(&localVar_18);
  if (zero == '\0') {
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_18));
  }
  floatValue8 = (long double)Math_ACos((uint32_t)localVar_10,igi_subpiece32((const void *)&(localVar_10), 4));
  if (localVar_8 < 0.0) {
    floatValue8 = -floatValue8;
  }
  return (long double)(floatValue8);

}
