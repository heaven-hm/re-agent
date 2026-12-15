/*
 * Project I.G.I. (2000) - decompiled function 004F92E0
 *
 * Name      : Graph_GetWorldPos
 * Module    : graph
 * Signature : void Graph_GetWorldPos(double *parameter1,int32_t parameter2)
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

void Graph_GetWorldPos(double *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  double *doublePointer3;
  uint32_t *unsignedPointer4;
  double *doublePointer5;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  if (*(char *)(parameter2 + 100) == '\0') {
    unsignedPointer4 = (uint32_t *)(parameter2 + 0x20);
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *(uint32_t *)parameter1 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      parameter1 = (double *)((int32_t)parameter1 + 4);
    }
    return;
  }
  integerValue2 = *(int32_t *)(parameter2 + 0x14);
  unsignedPointer4 = (uint32_t *)(parameter2 + 0x20);
  doublePointer3 = parameter1;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *(uint32_t *)doublePointer3 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
  }
  localValue_20 = (double)(*(float *)(integerValue2 + 0x70) * (float)*parameter1 +
                     *(float *)(integerValue2 + 0x74) * (float)parameter1[1] +
                     *(float *)(integerValue2 + 0x78) * (float)parameter1[2]);
  localValue_18 = (double)(*(float *)(integerValue2 + 0x7c) * (float)*parameter1 +
                     *(float *)(integerValue2 + 0x80) * (float)parameter1[1] +
                     *(float *)(integerValue2 + 0x84) * (float)parameter1[2]);
  localValue_10 = (double)(*(float *)(integerValue2 + 0x88) * (float)*parameter1 +
                     *(float *)(integerValue2 + 0x8c) * (float)parameter1[1] +
                     *(float *)(integerValue2 + 0x90) * (float)parameter1[2]);
  doublePointer3 = &localValue_20;
  doublePointer5 = parameter1;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *(uint32_t *)doublePointer5 = *(uint32_t *)doublePointer3;
    doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
  }
  *parameter1 = *(double *)(integerValue2 + 0x20) + *parameter1;
  parameter1[1] = *(double *)(integerValue2 + 0x28) + parameter1[1];
  parameter1[2] = *(double *)(integerValue2 + 0x30) + parameter1[2];
  return;
}
