/*
 * Project I.G.I. (2000) - decompiled function 004149B0
 *
 * Name      : Game_DropToGround
 * Module    : core
 * Signature : void Game_DropToGround(void * dataPtr, Vec3d * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_DropToGround(void * dataPtr, Vec3d * pos)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t position = (int32_t)igi_guest_addr((const void *)(pos));
  uint32_t event13;
  double localVar_80;
  uint8_t localVar_78 [4];
  uint32_t localVar_74;
  uint8_t localVar_70 [24];
  uint32_t localVar_58;
  uint32_t localVar_54;
  int32_t localVar_18;

  localVar_74 = task;
  localVar_80 = -1638400.0;
  event13 = Game_GetEvent13(localVar_78,0xffffffff);
  event13 = Game_GetWorld(localVar_70,position,1,&localVar_80,event13);
  Coll_DropPoints(event13);
  if (localVar_18 == 0) {
    localVar_80 = -localVar_80;
    event13 = Game_GetEvent13(localVar_78,0xffffffff);
    event13 = Game_GetWorld(localVar_70,position,1,&localVar_80,event13);
    Coll_DropPoints(event13);
    if (localVar_18 == 0) {
      return;
    }
  }
  *(uint32_t *)(position + 0x10) = localVar_58;
  *(uint32_t *)(position + 0x14) = localVar_54;
  return;

}
