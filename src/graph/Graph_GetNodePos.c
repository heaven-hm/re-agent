/*
 * Project I.G.I. (2000) - decompiled function 004F9770
 *
 * Name      : Graph_GetNodePos
 * Module    : graph
 * Signature : void Graph_GetNodePos(Vec3d * vec3D, GraphNode * graphNode)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_GetNodePos(Vec3d * vec3D, GraphNode * graphNode)
{
  double * out = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t node = (int32_t)igi_guest_addr((const void *)(graphNode));
  double doubleValue1;
  int32_t intValue2;
  int32_t intValue3;
  double * doublePtr4;
  uint32_t * uintPtr5;
  double * doublePtr6;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  if (*(char *)(*(int32_t *)(node + 0x134) + 100) == '\0') {
    uintPtr5 = (uint32_t *)(node + 8);
    doublePtr4 = out;
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *(uint32_t *)doublePtr4 = *uintPtr5;
      uintPtr5 = uintPtr5 + 1;
      doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    }
    *out = *(double *)(*(int32_t *)(node + 0x134) + 0x20) + *out;
    out[1] = *(double *)(*(int32_t *)(node + 0x134) + 0x28) + out[1];
    out[2] = *(double *)(*(int32_t *)(node + 0x134) + 0x30) + out[2];
    return;
  }
  intValue3 = *(int32_t *)(*(int32_t *)(node + 0x134) + 0x14);
  uintPtr5 = (uint32_t *)(node + 8);
  doublePtr4 = out;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *(uint32_t *)doublePtr4 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
  }
  *out = *(double *)(*(int32_t *)(node + 0x134) + 0x20) + *out;
  out[1] = *(double *)(*(int32_t *)(node + 0x134) + 0x28) + out[1];
  doubleValue1 = *(double *)(*(int32_t *)(node + 0x134) + 0x30) + out[2];
  out[2] = doubleValue1;
  localVar_20 = (double)*(float *)(intValue3 + 0x70) * *out +
             (double)*(float *)(intValue3 + 0x74) * out[1] +
             (double)*(float *)(intValue3 + 0x78) * doubleValue1;
  localVar_18 = (double)*(float *)(intValue3 + 0x7c) * *out +
             (double)*(float *)(intValue3 + 0x80) * out[1] +
             (double)*(float *)(intValue3 + 0x84) * doubleValue1;
  localVar_10 = (double)*(float *)(intValue3 + 0x88) * *out +
             (double)*(float *)(intValue3 + 0x8c) * out[1] +
             (double)*(float *)(intValue3 + 0x90) * doubleValue1;
  doublePtr4 = &localVar_20;
  doublePtr6 = out;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *(uint32_t *)doublePtr6 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
  }
  *out = *(double *)(intValue3 + 0x20) + *out;
  out[1] = *(double *)(intValue3 + 0x28) + out[1];
  out[2] = *(double *)(intValue3 + 0x30) + out[2];
  return;

}
