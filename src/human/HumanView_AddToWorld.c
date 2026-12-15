/*
 * Project I.G.I. (2000) - decompiled function 00464660
 *
 * Name      : HumanView_AddToWorld
 * Module    : human
 * Signature : uint32_t HumanView_AddToWorld(int32_t arg1)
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

uint32_t HumanView_AddToWorld(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  *(uint8_t *)(arg1 + 0xd8) = 1;
  *(uint8_t *)(arg1 + 0xd9) = 1;
  uVal1 = VirModel_Find(string_005_01_1_0053f4e4);
  uVal1 = Game_GetWorld(arg1,5,uVal1);
  BoneDynCubeObj_Init_004D9620(uVal1);
  uVal1 = Game_GetWorld(arg1,&local_18,*(uint32_t *)(arg1 + 0xa0),2);
  DynCube_Add(uVal1);
  Anim_PlayNow(arg1 + 0x68,0,2,0);
  *(uint32_t *)(arg1 + 0xd4) = 0;
  return;
}
