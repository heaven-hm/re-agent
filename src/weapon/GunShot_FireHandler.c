/*
 * Project I.G.I. (2000) - decompiled function 0047C420
 *
 * Name      : GunShot_FireHandler
 * Module    : weapon
 * Signature : uint32_t GunShot_FireHandler(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_FireHandler(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t stackArr_14 [2];
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal1 = arg2[8];
  iVal2 = arg2[9];
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*arg2 + 0x1c) + (_globalData_005be3cc & 0xff) * 0x180])
            (*arg2,stackArr_14);
  iVal3 = arg2[5];
  stackU_c = *(uint32_t *)(iVal3 + 4);
  stackU_8 = *(uint32_t *)(iVal3 + 0x10);
  stackU_4 = *(uint32_t *)(iVal3 + 0x1c);
  GunShot_AddBullet(stackArr_14[0],arg2[2],&stackU_c,iVal1,iVal2,arg2[0xb]);
  return;
}
