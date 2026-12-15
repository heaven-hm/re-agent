/*
 * Project I.G.I. (2000) - decompiled function 004F98A0
 *
 * Name      : Graph_GetNodeMatrix
 * Module    : graph
 * Signature : void Graph_GetNodeMatrix(float *parameter1,int32_t parameter2,char parameter3)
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

void Graph_GetNodeMatrix(float *parameter1,int32_t parameter2,char parameter3)
{
  int32_t integerValue1;
  float *floatPointer2;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  if (parameter3 == '\0') {
    *parameter1 = 1.0;
    parameter1[1] = 0.0;
    parameter1[2] = 0.0;
    parameter1[3] = 0.0;
    parameter1[4] = 1.0;
    parameter1[5] = 0.0;
    parameter1[6] = 0.0;
    parameter1[7] = 0.0;
    parameter1[8] = 1.0;
    parameter1[9] = 0.0;
  }
  else {
    Matrix_SetRotZ(parameter1,*(uint32_t *)(parameter2 + 0x20));
  }
  if (*(char *)(*(int32_t *)(parameter2 + 0x134) + 100) != '\0') {
    integerValue1 = *(int32_t *)(*(int32_t *)(parameter2 + 0x134) + 0x14);
    localValue_28[0] = *(float *)(integerValue1 + 0x7c) * parameter1[1] +
                  parameter1[2] * *(float *)(integerValue1 + 0x88) + *parameter1 * *(float *)(integerValue1 + 0x70);
    localValue_28[1] = *(float *)(integerValue1 + 0x80) * parameter1[1] +
                  *(float *)(integerValue1 + 0x8c) * parameter1[2] + *parameter1 * *(float *)(integerValue1 + 0x74);
    localValue_28[2] = *(float *)(integerValue1 + 0x84) * parameter1[1] +
                  *(float *)(integerValue1 + 0x78) * *parameter1 + parameter1[2] * *(float *)(integerValue1 + 0x90);
    localValue_28[3] = parameter1[3] * *(float *)(integerValue1 + 0x70) +
                  parameter1[4] * *(float *)(integerValue1 + 0x7c) + *(float *)(integerValue1 + 0x88) * parameter1[5];
    localValue_18 = parameter1[3] * *(float *)(integerValue1 + 0x74) +
               *(float *)(integerValue1 + 0x80) * parameter1[4] + *(float *)(integerValue1 + 0x8c) * parameter1[5];
    localValue_14 = *(float *)(integerValue1 + 0x90) * parameter1[5] +
               *(float *)(integerValue1 + 0x78) * parameter1[3] + parameter1[4] * *(float *)(integerValue1 + 0x84);
    localValue_10 = *(float *)(integerValue1 + 0x7c) * parameter1[7] +
               parameter1[8] * *(float *)(integerValue1 + 0x88) + parameter1[6] * *(float *)(integerValue1 + 0x70);
    localValue_c = *(float *)(integerValue1 + 0x80) * parameter1[7] +
              *(float *)(integerValue1 + 0x8c) * parameter1[8] + parameter1[6] * *(float *)(integerValue1 + 0x74);
    localValue_4 = *(int32_t *)(integerValue1 + 0x94) + 1 + (int32_t)parameter1[9];
    localValue_8 = *(float *)(integerValue1 + 0x84) * parameter1[7] +
              *(float *)(integerValue1 + 0x78) * parameter1[6] + parameter1[8] * *(float *)(integerValue1 + 0x90);
    floatPointer2 = localValue_28;
    for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *parameter1 = *floatPointer2;
      floatPointer2 = floatPointer2 + 1;
      parameter1 = parameter1 + 1;
    }
  }
  return;
}
