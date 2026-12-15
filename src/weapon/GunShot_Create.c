/*
 * Project I.G.I. (2000) - decompiled function 0047B560
 *
 * Name      : GunShot_Create
 * Module    : weapon
 * Signature : uint32_t GunShot_Create(int32_t arg1)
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

uint32_t GunShot_Create(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x80) = 0;
  *(uint32_t *)(arg1 + 0x88) = 0;
  *(uint32_t *)(arg1 + 0x68) = 0;
  *(uint32_t *)(arg1 + 0x6c) = 0;
  *(uint32_t *)(arg1 + 0x70) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x84) = 0;
  *(uint32_t *)(arg1 + 0x8c) = 0;
  *(uint32_t *)(arg1 + 0x90) = 0;
  *(uint32_t *)(arg1 + 0x94) = 0;
  *(uint32_t *)(arg1 + 0x98) = 10;
  *(uint32_t *)(arg1 + 0xa0) = 0;
  uPtr1 = (uint32_t *)(arg1 + 0xa4);
  for (iVal3 = 0xf; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 1;
  }
  uPtr1 = (uint32_t *)(arg1 + 0xe0);
  iVal3 = 0xf;
  do {
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 0x12;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  *(uint32_t *)(arg1 + 0x9c) = 0;
  uPtr1 = (uint32_t *)(arg1 + 0x54c);
  iVal3 = 5;
  do {
    uPtr1[-1] = 0;
    *uPtr1 = 0;
    uPtr1[1] = 0;
    uPtr1[2] = 0;
    uPtr1 = uPtr1 + 0x32;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  *(uint32_t *)(arg1 + 0x900) = 0;
  *(uint32_t *)(arg1 + 0x904) = 0;
  *(uint32_t *)(arg1 + 0x908) = 0;
  stackU_28 = 0x3f800000;
  stackU_18 = 0x3f800000;
  stackU_8 = 0x3f800000;
  *(uint32_t *)(arg1 + 0x90c) = 0;
  stackU_4 = 0;
  stackU_24 = 0;
  stackU_20 = 0;
  *(uint32_t *)(arg1 + 0x910) = 0;
  stackU_1c = 0;
  stackU_14 = 0;
  stackU_10 = 0;
  stackU_c = 0;
  uVal2 = Game_GetWorld(arg1,arg1 + 0x20,&stackU_28,arg1 + 0x918,0,0,0,0,0,0);
  uVal2 = PolyList_New(uVal2);
  *(uint32_t *)(arg1 + 0x914) = uVal2;
  uVal2 = Game_GetWorld(arg1,0);
  DynCube_ListAdd(uVal2);
  return;
}
