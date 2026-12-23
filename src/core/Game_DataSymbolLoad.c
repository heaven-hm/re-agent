/*
 * Project I.G.I. (2000) - decompiled function 004A53B3
 *
 * Name      : Game_DataSymbolLoad
 * Module    : core
 * Signature : uint32_t Game_DataSymbolLoad(uint8_t * param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_DataSymbolLoad(uint8_t * param1, uint32_t param2, uint32_t param3)
{
  uint32_t uintValue1;
  uint8_t * localVar_24;
  int32_t localVar_20;
  uint8_t * localVar_1c;
  uint32_t localVar_18;

  localVar_1c = param1;
  localVar_24 = param1;
  localVar_18 = 0x42;
  localVar_20 = 0x7fffffff;
  uintValue1 = _output(&localVar_24,param2,&param3);
  localVar_20 = localVar_20 + -1;
  if (localVar_20 < 0) {
    crt_flsbuf((int)(0), (CrtFile *)(uintptr_t)(&localVar_24));
  }
  else {
    *localVar_24 = 0;
  }
  return uintValue1;
}
