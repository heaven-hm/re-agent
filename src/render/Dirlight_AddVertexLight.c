/*
 * Project I.G.I. (2000) - decompiled function 00526150
 *
 * Name      : Dirlight_AddVertexLight
 * Module    : render
 * Signature : void Dirlight_AddVertexLight(Dirlight * dirlight, VertexLightArg * vertexLightArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_AddVertexLight(Dirlight * dirlight, VertexLightArg * vertexLightArg)
{
  int32_t delta = (int32_t)igi_guest_addr((const void *)(dirlight));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(vertexLightArg));
  int32_t intValue1;
  int32_t intValue2;
  float * floatPtr3;
  float * floatPtr4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t * ptrVal8;
  int32_t intValue9;
  int32_t * ptrVal10;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;

  ptrVal8 = arg;
  ptrVal10 = (int32_t *)(*(int32_t *)(arg[1] + 200) + 4 + *arg * 0xc);
  arg = (int32_t *)0x0;
  do {
    if (arg == (int32_t *)0x0) {
      stackFloat_24 = *(float *)(delta + 0x30);
      stackFloat_20 = *(float *)(delta + 0x34);
      stackFloat_1c = *(float *)(delta + 0x38);
    }
    else if (arg == (int32_t *)0x1) {
      stackFloat_24 = *(float *)(delta + 0x3c);
      stackFloat_20 = *(float *)(delta + 0x40);
      stackFloat_1c = *(float *)(delta + 0x44);
    }
    intValue9 = 0;
    floatValue5 = *(float *)(*(int32_t *)(ptrVal8[1] + 0x88) + 8) * 0.00024414062;
    intValue1 = ptrVal10[2];
    floatValue5 = floatValue5 + floatValue5;
    floatValue5 = floatValue5 * floatValue5;
    stackFloat_24 = floatValue5 * stackFloat_24;
    stackFloat_20 = floatValue5 * stackFloat_20;
    stackFloat_1c = floatValue5 * stackFloat_1c;
    if (0 < intValue1) {
      do {
        intValue2 = *ptrVal10;
        floatValue5 = stackFloat_24 * *(float *)(intValue2 + intValue9 * 4);
        floatValue6 = stackFloat_20 * *(float *)(intValue2 + intValue9 * 4);
        floatValue7 = stackFloat_1c * *(float *)(intValue2 + intValue9 * 4);
        intValue2 = *(int32_t *)(ptrVal10[1] + intValue9 * 4);
        intValue9 = intValue9 + 1;
        floatPtr3 = *(float **)(ptrVal8[2] + intValue2 * 4);
        floatPtr4 = *(float **)(ptrVal8[3] + intValue2 * 4);
        floatValue6 = floatValue6 + floatValue6;
        floatValue7 = floatValue7 + floatValue7;
        floatValue5 = (floatValue5 + floatValue5) * 0.5;
        *floatPtr3 = floatValue5 + *floatPtr3;
        floatPtr3[1] = floatValue6 * 0.5 + floatPtr3[1];
        floatPtr3[2] = floatValue7 * 0.5 + floatPtr3[2];
        *floatPtr4 = floatValue5 + *floatPtr4;
        floatPtr4[1] = floatValue6 * 0.5 + floatPtr4[1];
        floatPtr4[2] = floatValue7 * 0.5 + floatPtr4[2];
      } while (intValue9 < intValue1);
    }
    ptrVal10 = ptrVal10 + 3;
    arg = (int32_t *)((int32_t)arg + 1);
  } while ((int32_t)arg < 1);
  return;

}
