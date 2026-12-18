/*
 * Project I.G.I. (2000) - decompiled function 004F93B0
 *
 * Name      : Graph_SetWorldPos
 * Module    : graph
 * Signature : void Graph_SetWorldPos(Graph * graph, const Vec3d * pos)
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

void Graph_SetWorldPos(Graph * graph, const Vec3d * pos)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(graph));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t intValue4;
  double * doublePtr5;
  uint32_t * uintPtr6;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  if (*(char *)(group + 100) == '\0') {
    uintPtr6 = (uint32_t *)(group + 0x20);
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr6 = *(uint32_t *)position;
      position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
      uintPtr6 = uintPtr6 + 1;
    }
    return;
  }
  intValue4 = *(int32_t *)(group + 0x14);
  doubleValue1 = *position - *(double *)(intValue4 + 0x20);
  doubleValue3 = position[1] - *(double *)(intValue4 + 0x28);
  doubleValue2 = position[2] - *(double *)(intValue4 + 0x30);
  localVar_18 = (double)*(float *)(intValue4 + 0x70) * doubleValue1 +
             (double)*(float *)(intValue4 + 0x7c) * doubleValue3 + (double)*(float *)(intValue4 + 0x88) * doubleValue2;
  localVar_10 = (double)*(float *)(intValue4 + 0x74) * doubleValue1 +
             (double)*(float *)(intValue4 + 0x80) * doubleValue3 + (double)*(float *)(intValue4 + 0x8c) * doubleValue2;
  localVar_8 = (double)*(float *)(intValue4 + 0x78) * doubleValue1 +
            (double)*(float *)(intValue4 + 0x84) * doubleValue3 + (double)*(float *)(intValue4 + 0x90) * doubleValue2;
  doublePtr5 = &localVar_18;
  uintPtr6 = (uint32_t *)(group + 0x20);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *(uint32_t *)doublePtr5;
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    uintPtr6 = uintPtr6 + 1;
  }
  return;

}
