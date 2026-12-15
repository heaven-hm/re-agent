/*
 * Project I.G.I. (2000) - decompiled function 004149B0
 *
 * Name      : Game_DropToGround
 * Module    : core
 * Signature : void Game_DropToGround(uint32_t parameter1,int32_t parameter2)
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

void Game_DropToGround(uint32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  double localValue_80;
  uint8_t localValue_78 [4];
  uint32_t localValue_74;
  uint8_t localValue_70 [24];
  uint32_t localValue_58;
  uint32_t localValue_54;
  int32_t localValue_18;

  localValue_74 = parameter1;
  localValue_80 = -1638400.0;
  unsignedValue1 = Game_GetEvent13(localValue_78,0xffffffff);
  unsignedValue1 = Game_GetWorld(localValue_70,parameter2,1,&localValue_80,unsignedValue1);
  Coll_DropPoints(unsignedValue1);
  if (localValue_18 == 0) {
    localValue_80 = -localValue_80;
    unsignedValue1 = Game_GetEvent13(localValue_78,0xffffffff);
    unsignedValue1 = Game_GetWorld(localValue_70,parameter2,1,&localValue_80,unsignedValue1);
    Coll_DropPoints(unsignedValue1);
    if (localValue_18 == 0) {
      return;
    }
  }
  *(uint32_t *)(parameter2 + 0x10) = localValue_58;
  *(uint32_t *)(parameter2 + 0x14) = localValue_54;
  return;
}
