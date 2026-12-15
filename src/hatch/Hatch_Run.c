/*
 * Project I.G.I. (2000) - decompiled function 00435E50
 *
 * Name      : Hatch_Run
 * Module    : hatch
 * Signature : void Hatch_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

void Hatch_Run(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  bool byteValue3;
  float floatValue4;

  integerValue2 = *(int32_t *)(parameter1 + 0x130);
  floatValue4 = **(float **)(parameter1 + 0x138) * 0.017453292;
  if ((*(char *)(integerValue2 + 0x82d) == '\0') && (*(char *)(integerValue2 + 0x832) == '\0')) {
    floatValue1 = floatValue4 * 0.029999971 + *(float *)(parameter1 + 0x13c) * 0.97;
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x13c) * 0.97;
  }
  *(float *)(parameter1 + 0x13c) = floatValue1;
  floatValue1 = *(float *)(parameter1 + 0x13c);
  if (*(float *)(parameter1 + 0x13c) < 0.0) {
    floatValue1 = -floatValue1;
  }
  if (floatValue1 < 0.1) {
    *(uint8_t *)(integerValue2 + 0x833) = 1;
    return;
  }
  floatValue1 = *(float *)(parameter1 + 0x13c);
  if (*(float *)(parameter1 + 0x13c) < 0.0) {
    floatValue1 = -floatValue1;
  }
  byteValue3 = *(float *)(parameter1 + 0x13c) < 0.0;
  if (0.0 <= floatValue4 - floatValue1) {
    floatValue1 = *(float *)(parameter1 + 0x13c);
    if (byteValue3) {
      floatValue1 = -floatValue1;
    }
    floatValue4 = floatValue4 - floatValue1;
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x13c);
    if (byteValue3) {
      floatValue1 = -floatValue1;
    }
    floatValue4 = -(floatValue4 - floatValue1);
  }
  if (floatValue4 < 0.1) {
    *(uint8_t *)(integerValue2 + 0x833) = 0;
    return;
  }
  *(uint8_t *)(integerValue2 + 0x833) = 0xff;
  return;
}
