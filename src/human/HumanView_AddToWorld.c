/*
 * Project I.G.I. (2000) - decompiled function 00464660
 *
 * Name      : HumanView_AddToWorld
 * Module    : human
 * Signature : void HumanView_AddToWorld(int32_t parameter1)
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

void HumanView_AddToWorld(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0;
  *(uint8_t *)(parameter1 + 0xd8) = 1;
  *(uint8_t *)(parameter1 + 0xd9) = 1;
  unsignedValue1 = DynObj_Missing(string_005_01_1_0053f4e4);
  unsignedValue1 = Game_GetWorld(parameter1,5,unsignedValue1);
  BoneDynCubeObj_Init_004D9620(unsignedValue1);
  unsignedValue1 = Game_GetWorld(parameter1,&localValue_18,*(uint32_t *)(parameter1 + 0xa0),2);
  DynCube_Add(unsignedValue1);
  Anim_PlayNow(parameter1 + 0x68,0,2,0);
  *(uint32_t *)(parameter1 + 0xd4) = 0;
  return;
}
