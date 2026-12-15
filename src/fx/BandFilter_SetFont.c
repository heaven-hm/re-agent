/*
 * Project I.G.I. (2000) - decompiled function 004A28B0
 *
 * Name      : BandFilter_SetFont
 * Module    : fx
 * Signature : void BandFilter_SetFont(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_SetFont(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
{
  globalData_00935c04 = parameter1;
  _globalData_0093603c = parameter2;
  _globalData_00936040 = parameter3;
  _globalData_00936044 = parameter4;
  _globalData_00936048 = parameter5;
  return;
}
