/*
 * Project I.G.I. (2000) - decompiled function 004A53B3
 *
 * Name      : Game_DataSymbolLoad
 * Module    : core
 * Signature : uint32_t Game_DataSymbolLoad(uint8_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_DataSymbolLoad(uint8_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  uint8_t * local_24;
  int32_t local_20;
  uint8_t * local_1c;
  uint32_t local_18;

  local_1c = arg1;
  local_24 = arg1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  uVal1 = _output(&local_24,arg2,&arg3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    crt_flsbuf(0,&local_24);
  }
  else {
    *local_24 = 0;
  }
  return uVal1;
}
