/*
 * Project I.G.I. (2000) - decompiled function 00518260
 *
 * Name      : LensFlare_Init
 * Module    : camera
 * Signature : uint32_t LensFlare_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t LensFlare_Init(void)
{
  Pool_Init(&globalData_00b015a0,0x1000,10,0);
  Pool_Init(&globalData_00a800d0,0x24,10,4);
  Glow_Init();
  return 0;
}
