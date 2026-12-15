/*
 * Project I.G.I. (2000) - decompiled function 004F93B0
 *
 * Name      : Graph_SetWorldPos
 * Module    : graph
 * Signature : void Graph_SetWorldPos(int32_t parameter1,double *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_SetWorldPos(int32_t parameter1,double *parameter2)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t integerValue4;
  double *doublePointer5;
  uint32_t *unsignedPointer6;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  if (*(char *)(parameter1 + 100) == '\0') {
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x20);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer6 = *(uint32_t *)parameter2;
      parameter2 = (double *)((int32_t)parameter2 + 4);
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    return;
  }
  integerValue4 = *(int32_t *)(parameter1 + 0x14);
  doubleValue1 = *parameter2 - *(double *)(integerValue4 + 0x20);
  doubleValue3 = parameter2[1] - *(double *)(integerValue4 + 0x28);
  doubleValue2 = parameter2[2] - *(double *)(integerValue4 + 0x30);
  localValue_18 = (double)*(float *)(integerValue4 + 0x70) * doubleValue1 +
             (double)*(float *)(integerValue4 + 0x7c) * doubleValue3 + (double)*(float *)(integerValue4 + 0x88) * doubleValue2;
  localValue_10 = (double)*(float *)(integerValue4 + 0x74) * doubleValue1 +
             (double)*(float *)(integerValue4 + 0x80) * doubleValue3 + (double)*(float *)(integerValue4 + 0x8c) * doubleValue2;
  localValue_8 = (double)*(float *)(integerValue4 + 0x78) * doubleValue1 +
            (double)*(float *)(integerValue4 + 0x84) * doubleValue3 + (double)*(float *)(integerValue4 + 0x90) * doubleValue2;
  doublePointer5 = &localValue_18;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  return;
}
