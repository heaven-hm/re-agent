/*
 * Project I.G.I. (2000) - decompiled function 004D2C30
 *
 * Name      : BoneObj_Init
 * Module    : anim
 * Signature : void BoneObj_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Init(void)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;

  BoneObj_SetRoot(0,0);
  globalData_00a54678 = 1;
  unsignedPointer2 = &globalData_00a538f0;
  unsignedPointer1 = &globalData_00a542f4;
  do {
    unsignedPointer1[-1] = 0;
    *unsignedPointer1 = 0;
    unsignedPointer2[9] = 0;
    unsignedPointer1[1] = 0;
    *unsignedPointer2 = 0;
    unsignedPointer2[1] = 0;
    unsignedPointer1 = unsignedPointer1 + 3;
    unsignedPointer2 = unsignedPointer2 + 10;
  } while ((int32_t)unsignedPointer1 < 0xa545f4);
  Pool_Init(&globalData_00a54640,0x10,0x80,4);
  Pool_Init(&globalData_00a54620,0x34,0x80,4);
  Pool_Init(&globalData_00a54608,0x1c,0x80,4);
  Pool_Init(&globalData_00a54660,0x2c,0x80,4);
  Pool_Init(&globalData_00a545f0,0x14,0x100,4);
  _globalData_00a54684 = 0;
  _globalData_00a54688 = 0;
  globalData_00a54658 = 0;
  return;
}
