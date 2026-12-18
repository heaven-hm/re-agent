/*
 * Project I.G.I. (2000) - decompiled function 00402820
 *
 * Name      : FramesSet
 * Module    : misc
 * Signature : void FramesSet(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FramesSet(int intValue)
{
  uint32_t fps = (uint32_t)(intValue);
  uint32_t uintValue1;

  uintValue1 = Timer_GetMs();
  *(uint32_t *)(globalData_00567c8c + 0x30) = uintValue1;
  *(uint32_t *)(globalData_00567c8c + 0x50) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x34) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x38) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x3c) = fps;
  *(uint8_t *)(globalData_00567c8c + 0x44) = 1;
  Sound_SetRate((int)(fps));
  return;

}
