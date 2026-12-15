/*
 * Project I.G.I. (2000) - decompiled function 00419820
 *
 * Name      : BackgroundFX_Draw
 * Module    : fx
 * Signature : void BackgroundFX_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_Draw(int32_t parameter1)
{
  float floatValue1;

  floatValue1 = *(float *)(parameter1 + 0x20);
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  BackgroundFX_DrawLayers(parameter1,floatValue1);
  BackgroundFX_DrawLayers(parameter1,floatValue1 + 1.0);
  return;
}
