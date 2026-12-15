/*
 * Project I.G.I. (2000) - decompiled function 004EDAA0
 *
 * Name      : LODSettings_Changed
 * Module    : render
 * Signature : void LODSettings_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void LODSettings_Changed(int32_t parameter1)
{
  _globalData_00a4ee88 = *(float *)(parameter1 + 0x20) * 0.02;
  _globalData_00a4ee80 = *(float *)(parameter1 + 0x24) * 0.02;
  _globalData_00a4ee84 = *(float *)(parameter1 + 0x28) * 0.02;
  _globalData_00a4ee94 = *(float *)(parameter1 + 0x2c) * 0.02;
  _globalData_00a4ee8c = *(float *)(parameter1 + 0x30) * 0.02;
  _globalData_00a4ee90 = *(float *)(parameter1 + 0x34) * 0.02;
  _globalData_0054835c = *(uint32_t *)(parameter1 + 0x38);
  _globalData_00a4ee98 = *(float *)(parameter1 + 0x3c) * 4096.0;
  return;
}
