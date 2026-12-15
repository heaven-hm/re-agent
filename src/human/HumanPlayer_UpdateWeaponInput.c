/*
 * Project I.G.I. (2000) - decompiled function 00410700
 *
 * Name      : HumanPlayer_UpdateWeaponInput
 * Module    : human
 * Signature : uint32_t HumanPlayer_UpdateWeaponInput(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_UpdateWeaponInput(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;

  uVal1 = *(uint32_t *)(*(int32_t *)(*(int32_t *)(arg2 + 0x4ec) + 0x70) + 4);
  uVal2 = *(uint32_t *)(arg1 + 8) & 0xfff7001c;
  if ((uVal1 & 0x100) != 0) {
    uVal2 = uVal2 | 1;
  }
  if ((uVal1 & 0x10000) != 0) {
    uVal2 = uVal2 | 2;
  }
  if (*(float *)(arg2 + 0x1b8) != 0.0) {
    uVal2 = uVal2 | 0x20;
  }
  if (*(float *)(arg2 + 0x1bc) != 0.0) {
    uVal2 = uVal2 | 0x40;
  }
  if (*(float *)(arg2 + 0x1c0) != 0.0) {
    uVal2 = uVal2 | 0x80;
  }
  if (*(float *)(arg2 + 0x1c4) != 0.0) {
    uVal2 = ((uint32_t)(((uint64_t)((int16_t)(uVal2 >> 0x10)) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(1) << 8) | ((uint64_t)((char)uVal2) & 0xFFULL)))) & 0xFFFFULL)));
  }
  if (*(float *)(arg2 + 0x1c8) != 0.0) {
    uVal2 = uVal2 | 0x200;
  }
  if (*(float *)(arg2 + 0x1cc) != 0.0) {
    uVal2 = uVal2 | 0x400;
  }
  if (*(float *)(arg2 + 0x1d0) != 0.0) {
    uVal2 = uVal2 | 0x800;
  }
  if (*(float *)(arg2 + 0x1d4) != 0.0) {
    uVal2 = uVal2 | 0x1000;
  }
  if (*(float *)(arg2 + 0x1d8) != 0.0) {
    uVal2 = uVal2 | 0x2000;
  }
  if (*(float *)(arg2 + 0x1dc) != 0.0) {
    uVal2 = uVal2 | 0x4000;
  }
  if (*(float *)(uintptr_t)(int64_t)((arg2 + 0x1e0)) != 0.0) {
    uVal2 = uVal2 | 0x8000;
  }
  if (*(float *)(arg2 + 0x204) != 0.0) {
    uVal2 = uVal2 | 0x80000;
  }
  *(uint32_t *)(arg1 + 8) = uVal2;
  return;
}
