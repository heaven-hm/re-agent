/*
 * Project I.G.I. (2000) - decompiled function 004A5350
 *
 * Name      : File_Open
 * Module    : core
 * Signature : uint32_t File_Open(uint32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Open(uint32_t param1, uint32_t param2)
{
  _fsopen(param1,param2,0x40);
  return 0;
}
