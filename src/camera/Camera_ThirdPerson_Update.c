/*
 * Project I.G.I. (2000) - decompiled function 00482C30
 *
 * Name      : Camera_ThirdPerson_Update
 * Module    : camera
 * Signature : uint32_t Camera_ThirdPerson_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_ThirdPerson_Update(int32_t arg1)
{
  int32_t iVal1;

  iVal1 = Game_CheatKeyDown(0x49);
  if (iVal1 != 0) {
    *(float *)(arg1 + 0x110) = *(float *)(arg1 + 0x110) - 512.0;
  }
  iVal1 = Game_CheatKeyDown(0x51);
  if (iVal1 != 0) {
    *(float *)(arg1 + 0x110) = *(float *)(arg1 + 0x110) + 512.0;
  }
  if (1024.0 <= *(float *)(arg1 + 0x110)) {
    if (409600.0 < *(float *)(arg1 + 0x110)) {
      *(uint32_t *)(arg1 + 0x110) = 0x48c80000;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0x110) = 0x44800000;
  }
  iVal1 = Game_CheatKeyDown(0x48);
  if (iVal1 != 0) {
    *(float *)(arg1 + 0x108) = *(float *)(arg1 + 0x108) - 0.08726647;
  }
  iVal1 = Game_CheatKeyDown(0x50);
  if (iVal1 != 0) {
    *(float *)(arg1 + 0x108) = *(float *)(arg1 + 0x108) + 0.08726647;
  }
  if (*(float *)(arg1 + 0x108) < -1.553343) {
    *(uint32_t *)(arg1 + 0x108) = 0xbfc6d3f2;
  }
  if (1.553343 < *(float *)(arg1 + 0x108)) {
    *(uint32_t *)(arg1 + 0x108) = 0x3fc6d3f2;
  }
  iVal1 = Game_CheatKeyDown(0x4b);
  if (iVal1 != 0) {
    *(float *)(arg1 + 0x10c) = *(float *)(arg1 + 0x10c) - 0.08726647;
  }
  iVal1 = Game_CheatKeyDown(0x4d);
  if (iVal1 != 0) {
    *(float *)(arg1 + 0x10c) = *(float *)(arg1 + 0x10c) + 0.08726647;
  }
  return;
}
