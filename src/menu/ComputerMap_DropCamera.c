/*
 * Project I.G.I. (2000) - decompiled function 0046A2D0
 *
 * Name      : ComputerMap_DropCamera
 * Module    : menu
 * Signature : uint32_t ComputerMap_DropCamera(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_DropCamera(uint32_t arg1)
{
  uint32_t uVal1;
  uint32_t local_78;
  uint32_t local_74;
  uint8_t local_70 [8];
  uint8_t local_68 [80];
  int32_t local_18;

  local_78 = 0;
  local_74 = 0xc13c2000;
  uVal1 = Game_GetWorld(local_70,&globalData_005bdd78,1,&local_78,0xff,0,0x80000000);
  Coll_DropPointsMat(uVal1);
  if (local_18 != 0) {
    ComputerMap_LookAt(arg1,local_68);
  }
  return;
}
