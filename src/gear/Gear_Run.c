/*
 * Project I.G.I. (2000) - decompiled function 00435930
 *
 * Name      : Gear_Run
 * Module    : gear
 * Signature : void Gear_Run(PlanePart * planePart)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

void Gear_Run(PlanePart * planePart)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(planePart));
  float floatValue1;
  int32_t intValue2;
  bool byteValue3;
  float floatValue4;
  float floatValue5;

  intValue2 = *(int32_t *)(object + 0x130);
  floatValue4 = **(float **)(object + 0x138) * 0.017453292;
  if ((*(char *)(intValue2 + 0x82d) == '\0') || (*(char *)(intValue2 + 0x833) != '\x01')) {
    floatValue1 = floatValue4;
  }
  else {
    floatValue1 = 0.0;
  }
  if (floatValue1 != *(float *)(object + 0x13c)) {
    *(float *)(object + 0x13c) = floatValue1 * 0.01999998 + *(float *)(object + 0x13c) * 0.98;
  }
  floatValue5 = *(float *)(object + 0x13c) - floatValue1;
  if (floatValue5 < 0.0) {
    floatValue5 = -floatValue5;
  }
  if (floatValue5 < 0.01) {
    *(float *)(object + 0x13c) = floatValue1;
  }
  floatValue1 = *(float *)(object + 0x13c);
  if (*(float *)(object + 0x13c) < 0.0) {
    floatValue1 = -floatValue1;
  }
  if (floatValue1 < 0.1) {
    *(uint8_t *)(intValue2 + 0x832) = 1;
    return;
  }
  floatValue1 = *(float *)(object + 0x13c);
  if (*(float *)(object + 0x13c) < 0.0) {
    floatValue1 = -floatValue1;
  }
  byteValue3 = *(float *)(object + 0x13c) < 0.0;
  if (0.0 <= floatValue4 - floatValue1) {
    floatValue1 = *(float *)(object + 0x13c);
    if (byteValue3) {
      floatValue1 = -floatValue1;
    }
    floatValue4 = floatValue4 - floatValue1;
  }
  else {
    floatValue1 = *(float *)(object + 0x13c);
    if (byteValue3) {
      floatValue1 = -floatValue1;
    }
    floatValue4 = -(floatValue4 - floatValue1);
  }
  if (0.1 <= floatValue4) {
    *(uint8_t *)(intValue2 + 0x832) = 0xff;
    return;
  }
  *(uint8_t *)(intValue2 + 0x832) = 0;
  return;

}
