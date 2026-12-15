/*
 * Project I.G.I. (2000) - decompiled function 0052BE70
 *
 * Name      : DiscardTerrainArea_GetInfo
 * Module    : discardterrainarea
 * Signature : uint32_t DiscardTerrainArea_GetInfo(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

uint32_t DiscardTerrainArea_GetInfo(int32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  uPtr3 = (uint32_t *)(arg1 + 0x20);
  uPtr4 = arg2;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  arg2[9] = 0x3f800000;
  arg2[10] = 0;
  arg2[0xb] = 0;
  arg2[0xc] = 0;
  arg2[0xd] = 0x3f800000;
  arg2[0xe] = 0;
  arg2[0xf] = 0;
  arg2[0x10] = 0;
  arg2[0x11] = 0x3f800000;
  arg2[0x12] = 0;
  uVal1 = *(uint32_t *)(arg1 + 0x68);
  arg2[0x14] = 0;
  arg2[0x13] = (float)(0x40000000 >> ((uint8_t)uVal1 & 0x1f));
  return;
}
