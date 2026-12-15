/*
 * Project I.G.I. (2000) - decompiled function 004F98A0
 *
 * Name      : Graph_GetNodeMatrix
 * Module    : graph
 * Signature : uint32_t Graph_GetNodeMatrix(float *arg1, int32_t arg2, int32_t arg3)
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

uint32_t Graph_GetNodeMatrix(float *arg1, int32_t arg2, int32_t arg3)
{
  int32_t iVal1;
  float * fPtr2;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  if (arg3 == '\0') {
    *arg1 = 1.0;
    arg1[1] = 0.0;
    arg1[2] = 0.0;
    arg1[3] = 0.0;
    arg1[4] = 1.0;
    arg1[5] = 0.0;
    arg1[6] = 0.0;
    arg1[7] = 0.0;
    arg1[8] = 1.0;
    arg1[9] = 0.0;
  }
  else {
    Matrix_SetRotZ(arg1,*(uint32_t *)(arg2 + 0x20));
  }
  if (*(char *)(*(int32_t *)(arg2 + 0x134) + 100) != '\0') {
    iVal1 = *(int32_t *)(*(int32_t *)(arg2 + 0x134) + 0x14);
    local_28[0] = *(float *)(iVal1 + 0x7c) * arg1[1] +
                  arg1[2] * *(float *)(iVal1 + 0x88) + *arg1 * *(float *)(iVal1 + 0x70);
    local_28[1] = *(float *)(iVal1 + 0x80) * arg1[1] +
                  *(float *)(iVal1 + 0x8c) * arg1[2] + *arg1 * *(float *)(iVal1 + 0x74);
    local_28[2] = *(float *)(iVal1 + 0x84) * arg1[1] +
                  *(float *)(iVal1 + 0x78) * *arg1 + arg1[2] * *(float *)(iVal1 + 0x90);
    local_28[3] = arg1[3] * *(float *)(iVal1 + 0x70) +
                  arg1[4] * *(float *)(iVal1 + 0x7c) + *(float *)(iVal1 + 0x88) * arg1[5];
    local_18 = arg1[3] * *(float *)(iVal1 + 0x74) +
               *(float *)(iVal1 + 0x80) * arg1[4] + *(float *)(iVal1 + 0x8c) * arg1[5];
    local_14 = *(float *)(iVal1 + 0x90) * arg1[5] +
               *(float *)(iVal1 + 0x78) * arg1[3] + arg1[4] * *(float *)(iVal1 + 0x84);
    local_10 = *(float *)(iVal1 + 0x7c) * arg1[7] +
               arg1[8] * *(float *)(iVal1 + 0x88) + arg1[6] * *(float *)(iVal1 + 0x70);
    local_c = *(float *)(iVal1 + 0x80) * arg1[7] +
              *(float *)(iVal1 + 0x8c) * arg1[8] + arg1[6] * *(float *)(iVal1 + 0x74);
    local_4 = *(int32_t *)(iVal1 + 0x94) + 1 + (int32_t)arg1[9];
    local_8 = *(float *)(iVal1 + 0x84) * arg1[7] +
              *(float *)(iVal1 + 0x78) * arg1[6] + arg1[8] * *(float *)(iVal1 + 0x90);
    fPtr2 = local_28;
    for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
      *arg1 = *fPtr2;
      fPtr2 = fPtr2 + 1;
      arg1 = arg1 + 1;
    }
  }
  return;
}
