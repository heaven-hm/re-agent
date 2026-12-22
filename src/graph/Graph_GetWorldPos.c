/*
 * Project I.G.I. (2000) - decompiled function 004F92E0
 *
 * Name      : Graph_GetWorldPos
 * Module    : graph
 * Signature : void Graph_GetWorldPos(Vec3d * vec3D, Graph * graph)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_GetWorldPos(Vec3d * vec3D, Graph * graph)
{
  double * out = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t group = (int32_t)igi_guest_addr((const void *)(graph));
  int32_t intValue1;
  int32_t intValue2;
  double * doublePtr3;
  uint32_t * uintPtr4;
  double * doublePtr5;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  if (*(char *)(group + 100) == '\0') {
    uintPtr4 = (uint32_t *)(group + 0x20);
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *(uint32_t *)out = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      out = (double *)(uintptr_t)(int64_t)(((int32_t)out + 4));
    }
    return;
  }
  intValue2 = *(int32_t *)(group + 0x14);
  uintPtr4 = (uint32_t *)(group + 0x20);
  doublePtr3 = out;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *(uint32_t *)doublePtr3 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
  }
  localVar_20 = (double)(*(float *)(intValue2 + 0x70) * (float)*out +
                     *(float *)(intValue2 + 0x74) * (float)out[1] +
                     *(float *)(intValue2 + 0x78) * (float)out[2]);
  localVar_18 = (double)(*(float *)(intValue2 + 0x7c) * (float)*out +
                     *(float *)(intValue2 + 0x80) * (float)out[1] +
                     *(float *)(intValue2 + 0x84) * (float)out[2]);
  localVar_10 = (double)(*(float *)(intValue2 + 0x88) * (float)*out +
                     *(float *)(intValue2 + 0x8c) * (float)out[1] +
                     *(float *)(intValue2 + 0x90) * (float)out[2]);
  doublePtr3 = &localVar_20;
  doublePtr5 = out;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *(uint32_t *)doublePtr5 = *(uint32_t *)doublePtr3;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
  }
  *out = *(double *)(intValue2 + 0x20) + *out;
  out[1] = *(double *)(intValue2 + 0x28) + out[1];
  out[2] = *(double *)(intValue2 + 0x30) + out[2];
  return;

}
