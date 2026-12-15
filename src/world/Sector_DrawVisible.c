/*
 * Project I.G.I. (2000) - decompiled function 004DD5D0
 *
 * Name      : Sector_DrawVisible
 * Module    : world
 * Signature : void Sector_DrawVisible(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_DrawVisible(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3)
{
  if ((parameter1 == globalData_00a5e354) && (globalData_00a5e354 == globalData_00a538d0)) {
    _globalData_00b12b78 = *parameter2;
    _globalData_00b12b7c = parameter2[1];
    _globalData_00b16c60 = *parameter3;
    _globalData_00b16c64 = parameter3[1];
    globalData_0054843c = 1;
  }
  Scene_SetBounds(&globalData_00bcaba0,parameter2,parameter3);
  (**(CodePointer **)(&globalData_00a982e0 + (globalData_00548694 & 0xffff) * 4))(parameter1,0);
  return;
}
