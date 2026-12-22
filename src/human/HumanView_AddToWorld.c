/*
 * Project I.G.I. (2000) - decompiled function 00464660
 *
 * Name      : HumanView_AddToWorld
 * Module    : human
 * Signature : void HumanView_AddToWorld(HumanView * humanView)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_AddToWorld(HumanView * humanView)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  uint32_t find;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0;
  *(uint8_t *)(vector + 0xd8) = 1;
  *(uint8_t *)(vector + 0xd9) = 1;
  find = VirModel_Find((const char *)(uintptr_t)(string_005_01_1_0053f4e4));
  find = Game_GetWorld(vector,5,find);
  BoneDynCubeObj_Init_004D9620(find);
  find = Game_GetWorld(vector,&localVar_18,*(uint32_t *)(vector + 0xa0),2);
  DynCube_Add(find);
  Anim_PlayNow(vector + 0x68,0,2,0);
  *(uint32_t *)(vector + 0xd4) = 0;
  return;

}
