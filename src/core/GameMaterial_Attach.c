/*
 * Project I.G.I. (2000) - decompiled function 00408390
 *
 * Name      : GameMaterial_Attach
 * Module    : core
 * Signature : uint32_t GameMaterial_Attach(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t GameMaterial_Attach(uint32_t arg1)
{
  uint8_t * uPtr1;
  int32_t iVal2;

  iVal2 = 0;
  uPtr1 = &globalData_00569210;
  do {
    Terrain_SetMaterial(arg1,iVal2,uPtr1);
    uPtr1 = uPtr1 + 0x268;
    iVal2 = iVal2 + 1;
  } while ((int32_t)uPtr1 < 0x56df10);
  return;
}
