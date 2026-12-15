/*
 * Project I.G.I. (2000) - decompiled function 004149B0
 *
 * Name      : Game_DropToGround
 * Module    : core
 * Signature : uint32_t Game_DropToGround(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_DropToGround(uint32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  double local_80;
  uint8_t local_78 [4];
  uint32_t local_74;
  uint8_t local_70 [24];
  uint32_t local_58;
  uint32_t local_54;
  int32_t local_18;

  local_74 = arg1;
  local_80 = -1638400.0;
  uVal1 = Game_GetEvent13(local_78,0xffffffff);
  uVal1 = Game_GetWorld(local_70,arg2,1,&local_80,uVal1);
  Coll_DropPoints(uVal1);
  if (local_18 == 0) {
    local_80 = -local_80;
    uVal1 = Game_GetEvent13(local_78,0xffffffff);
    uVal1 = Game_GetWorld(local_70,arg2,1,&local_80,uVal1);
    Coll_DropPoints(uVal1);
    if (local_18 == 0) {
      return;
    }
  }
  *(uint32_t *)(arg2 + 0x10) = local_58;
  *(uint32_t *)(arg2 + 0x14) = local_54;
  return;
}
