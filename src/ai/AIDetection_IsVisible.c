/*
 * Project I.G.I. (2000) - decompiled function 00489B20
 *
 * Name      : AIDetection_IsVisible
 * Module    : ai
 * Signature : uint32_t AIDetection_IsVisible(double arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIDetection_IsVisible(double arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  char cVal1;
  uint32_t uVal2;
  uint8_t local_10 [4];
  float local_c;
  float local_8;
  uint32_t local_4;

  local_c = arg1;
  local_8 = arg1;
  local_4 = arg3;
  uVal2 = AIDetection_GetEvent0(local_10,0xffffffff,0xffffffff,&arg1);
  uVal2 = Game_GetWorld(arg2,arg4,uVal2);
  cVal1 = Coll_LineOfSight(uVal2);
  if (cVal1 != '\0') {
    return 1;
  }
  if (0.79 <= arg1) {
    return 1;
  }
  return 0;
}
