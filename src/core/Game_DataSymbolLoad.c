/*
 * Project I.G.I. (2000) - decompiled function 004A53B3
 *
 * Name      : Game_DataSymbolLoad
 * Module    : core
 * Signature : uint32_t Game_DataSymbolLoad(uint8_t *parameter1,uint32_t parameter2,uint8_t parameter3)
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

uint32_t Game_DataSymbolLoad(uint8_t *parameter1,uint32_t parameter2,uint8_t parameter3)
{
  uint32_t unsignedValue1;
  uint8_t *localValue_24;
  int32_t localValue_20;
  uint8_t *localValue_1c;
  uint32_t localValue_18;

  localValue_1c = parameter1;
  localValue_24 = parameter1;
  localValue_18 = 0x42;
  localValue_20 = 0x7fffffff;
  unsignedValue1 = _output(&localValue_24,parameter2,&parameter3);
  localValue_20 = localValue_20 + -1;
  if (localValue_20 < 0) {
    crt_flsbuf(0,&localValue_24);
  }
  else {
    *localValue_24 = 0;
  }
  return unsignedValue1;
}
