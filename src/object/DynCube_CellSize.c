/*
 * Project I.G.I. (2000) - decompiled function 004C67E0
 *
 * Name      : DynCube_CellSize
 * Module    : object
 * Signature : uint32_t DynCube_CellSize(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_CellSize(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
{
  int32_t iVal1;
  uint32_t uVal2;

  uVal2 = arg1 ^ arg4 | arg2 ^ arg5 | arg3 ^ arg6;
  if (uVal2 == 0) {
    return 0x2000;
  }
  iVal1 = 0x1f;
  if (uVal2 != 0) {
    for (; uVal2 >> iVal1 == 0; iVal1 = iVal1 + -1) {
    }
  }
  uVal2 = 1 << ((uint8_t)iVal1 & 0x1f);
  if (uVal2 < 0x2000) {
    return 0x2000;
  }
  if (0x40000000 < uVal2) {
    uVal2 = 0x40000000;
  }
  return uVal2;
}
