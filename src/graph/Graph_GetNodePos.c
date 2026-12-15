/*
 * Project I.G.I. (2000) - decompiled function 004F9770
 *
 * Name      : Graph_GetNodePos
 * Module    : graph
 * Signature : void Graph_GetNodePos(double *parameter1,int32_t parameter2)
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

void Graph_GetNodePos(double *parameter1,int32_t parameter2)
{
  double doubleValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  double *doublePointer4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  if (*(char *)(*(int32_t *)(parameter2 + 0x134) + 100) == '\0') {
    unsignedPointer5 = (uint32_t *)(parameter2 + 8);
    doublePointer4 = parameter1;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *(uint32_t *)doublePointer4 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    }
    *parameter1 = *(double *)(*(int32_t *)(parameter2 + 0x134) + 0x20) + *parameter1;
    parameter1[1] = *(double *)(*(int32_t *)(parameter2 + 0x134) + 0x28) + parameter1[1];
    parameter1[2] = *(double *)(*(int32_t *)(parameter2 + 0x134) + 0x30) + parameter1[2];
    return;
  }
  integerValue3 = *(int32_t *)(*(int32_t *)(parameter2 + 0x134) + 0x14);
  unsignedPointer5 = (uint32_t *)(parameter2 + 8);
  doublePointer4 = parameter1;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *(uint32_t *)doublePointer4 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
  }
  *parameter1 = *(double *)(*(int32_t *)(parameter2 + 0x134) + 0x20) + *parameter1;
  parameter1[1] = *(double *)(*(int32_t *)(parameter2 + 0x134) + 0x28) + parameter1[1];
  doubleValue1 = *(double *)(*(int32_t *)(parameter2 + 0x134) + 0x30) + parameter1[2];
  parameter1[2] = doubleValue1;
  localValue_20 = (double)*(float *)(integerValue3 + 0x70) * *parameter1 +
             (double)*(float *)(integerValue3 + 0x74) * parameter1[1] +
             (double)*(float *)(integerValue3 + 0x78) * doubleValue1;
  localValue_18 = (double)*(float *)(integerValue3 + 0x7c) * *parameter1 +
             (double)*(float *)(integerValue3 + 0x80) * parameter1[1] +
             (double)*(float *)(integerValue3 + 0x84) * doubleValue1;
  localValue_10 = (double)*(float *)(integerValue3 + 0x88) * *parameter1 +
             (double)*(float *)(integerValue3 + 0x8c) * parameter1[1] +
             (double)*(float *)(integerValue3 + 0x90) * doubleValue1;
  doublePointer4 = &localValue_20;
  doublePointer6 = parameter1;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *(uint32_t *)doublePointer6 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  *parameter1 = *(double *)(integerValue3 + 0x20) + *parameter1;
  parameter1[1] = *(double *)(integerValue3 + 0x28) + parameter1[1];
  parameter1[2] = *(double *)(integerValue3 + 0x30) + parameter1[2];
  return;
}
