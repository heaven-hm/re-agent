/*
 * Project I.G.I. (2000) - decompiled function 004F98A0
 *
 * Name      : Graph_GetNodeMatrix
 * Module    : graph
 * Signature : uint32_t Graph_GetNodeMatrix(float * out, int32_t node, int32_t rotate)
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

uint32_t Graph_GetNodeMatrix(float * out, int32_t node, int32_t rotate)
{
  int32_t intValue1;
  float * floatPtr2;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  if (rotate == '\0') {
    *out = 1.0;
    out[1] = 0.0;
    out[2] = 0.0;
    out[3] = 0.0;
    out[4] = 1.0;
    out[5] = 0.0;
    out[6] = 0.0;
    out[7] = 0.0;
    out[8] = 1.0;
    out[9] = 0.0;
  }
  else {
    Matrix_SetRotZ((Matrix *)(uintptr_t)(out), (float)(*(uint32_t *)(node + 0x20)));
  }
  if (*(char *)(*(int32_t *)(node + 0x134) + 100) != '\0') {
    intValue1 = *(int32_t *)(*(int32_t *)(node + 0x134) + 0x14);
    localVar_28[0] = *(float *)(intValue1 + 0x7c) * out[1] +
                  out[2] * *(float *)(intValue1 + 0x88) + *out * *(float *)(intValue1 + 0x70);
    localVar_28[1] = *(float *)(intValue1 + 0x80) * out[1] +
                  *(float *)(intValue1 + 0x8c) * out[2] + *out * *(float *)(intValue1 + 0x74);
    localVar_28[2] = *(float *)(intValue1 + 0x84) * out[1] +
                  *(float *)(intValue1 + 0x78) * *out + out[2] * *(float *)(intValue1 + 0x90);
    localVar_28[3] = out[3] * *(float *)(intValue1 + 0x70) +
                  out[4] * *(float *)(intValue1 + 0x7c) + *(float *)(intValue1 + 0x88) * out[5];
    localVar_18 = out[3] * *(float *)(intValue1 + 0x74) +
               *(float *)(intValue1 + 0x80) * out[4] + *(float *)(intValue1 + 0x8c) * out[5];
    localVar_14 = *(float *)(intValue1 + 0x90) * out[5] +
               *(float *)(intValue1 + 0x78) * out[3] + out[4] * *(float *)(intValue1 + 0x84);
    localVar_10 = *(float *)(intValue1 + 0x7c) * out[7] +
               out[8] * *(float *)(intValue1 + 0x88) + out[6] * *(float *)(intValue1 + 0x70);
    localVar_c = *(float *)(intValue1 + 0x80) * out[7] +
              *(float *)(intValue1 + 0x8c) * out[8] + out[6] * *(float *)(intValue1 + 0x74);
    localVar_4 = *(int32_t *)(intValue1 + 0x94) + 1 + (int32_t)out[9];
    localVar_8 = *(float *)(intValue1 + 0x84) * out[7] +
              *(float *)(intValue1 + 0x78) * out[6] + out[8] * *(float *)(intValue1 + 0x90);
    floatPtr2 = localVar_28;
    for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
      *out = *floatPtr2;
      floatPtr2 = floatPtr2 + 1;
      out = out + 1;
    }
  }
  return 0;
}
