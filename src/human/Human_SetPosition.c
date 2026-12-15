/*
 * Project I.G.I. (2000) - decompiled function 004631A0
 *
 * Name      : Human_SetPosition
 * Module    : human
 * Signature : void Human_SetPosition(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SetPosition(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Game_GetWorld(parameter1,parameter2,*(uint32_t *)(parameter1 + 0xa0));
  WorldObject_CommitTransform(unsignedValue1);
  HumanView_UpdatePosition(*(uint32_t *)(parameter1 + 0x4ec),parameter1);
  *(uint32_t *)(parameter1 + 2000) = *parameter2;
  *(uint32_t *)(parameter1 + 0x7d4) = parameter2[1];
  *(uint32_t *)(parameter1 + 0x7d8) = parameter2[2];
  *(uint32_t *)(parameter1 + 0x7dc) = parameter2[3];
  *(uint32_t *)(parameter1 + 0x67c) = 0;
  *(uint32_t *)(parameter1 + 0x680) = 0;
  *(uint32_t *)(parameter1 + 0x684) = 0;
  *(uint32_t *)(parameter1 + 0x670) = 0;
  *(uint32_t *)(parameter1 + 0x674) = 0;
  *(uint32_t *)(parameter1 + 0x678) = 0;
  return;
}
