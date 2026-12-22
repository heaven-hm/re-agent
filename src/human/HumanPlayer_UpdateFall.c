/*
 * Project I.G.I. (2000) - decompiled function 00408460
 *
 * Name      : HumanPlayer_UpdateFall
 * Module    : human
 * Signature : void HumanPlayer_UpdateFall(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_UpdateFall(HumanPlayer * humanPlayer)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  char charValue4;
  char * charPtr5;
  float localVar_54;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  uint32_t localVar_34;
  uint32_t localVar_30;
  uint32_t position;
  int32_t localVar_28;
  int32_t localVar_24;
  uint8_t localVar_20 [32];

  localVar_54 = 0.0;
  floatValue2 = *(float *)(param + 0x66c) - 84.74169;
  floatPtr1 = (float *)(param + 0x254);
  *(float *)(param + 0x66c) = floatValue2;
  if (*(float *)(param + 0x1b8) != 0.0) {
    localVar_54 = -_globalData_0056e1f4;
  }
  if (*(float *)(param + 0x1bc) != 0.0) {
    localVar_54 = _globalData_0056e1f4 + localVar_54;
  }
  floatValue3 = 0.0;
  if (*(float *)(param + 0x1c0) != 0.0) {
    floatValue3 = _globalData_0056e1f4;
  }
  if (*(float *)(param + 0x1c4) != 0.0) {
    floatValue3 = floatValue3 - _globalData_0056e1f4;
  }
  *(float *)(param + 0x664) =
       localVar_54 * *(float *)(param + 0x78) + floatValue3 * *(float *)(param + 0x7c) +
       *(float *)(param + 0x664);
  *(float *)(param + 0x668) =
       localVar_54 * *(float *)(param + 0x84) + floatValue3 * *(float *)(param + 0x88) +
       *(float *)(param + 0x668);
  floatValue2 = floatValue2 + localVar_54 * *(float *)(param + 0x90) + floatValue3 * *(float *)(param + 0x94);
  *(float *)(param + 0x66c) = floatValue2;
  if ((*(uint8_t *)(param + 0x2f4) & 4) == 0) {
    return;
  }
  if (floatValue2 < 0.0) {
    floatValue2 = -floatValue2;
  }
  floatValue2 = floatValue2 * 0.00024414062 * 30.0;
  floatValue3 = floatValue2 * 0.125;
  if (0.0 <= floatValue3) {
    if (1.0 < floatValue3) {
      floatValue3 = 1.0;
    }
  }
  else {
    floatValue3 = 0.0;
  }
  HumanView_SetDip((HumanView *)(uintptr_t)(*(uint32_t *)(param + 0x4ec)), (float)(floatValue3 * -1024.0));
  floatValue2 = floatValue2 - 14.0;
  localVar_30 = 0x46a00000;
  if (0.0 < floatValue2) {
    *(uint32_t *)(uintptr_t)(int64_t)((param + 0x2e8)) = 0xd;
    HumanDamage_GetZone(floatPtr1,0xd);
    floatValue2 = floatValue2 * 0.07692308 * *(float *)(param + 600);
    charValue4 = PlayerXPHit();
    if (charValue4 == '\0') {
      *(float *)(param + 0x2c8) = floatValue2 + *(float *)(param + 0x2c8);
      *floatPtr1 = floatValue2 + *floatPtr1;
    }
    if (floatValue2 != 0.0) {
      if (*(float *)(param + 600) * 0.1 <= floatValue2) {
        if (*(float *)(param + 600) * 0.2 <= floatValue2) {
          charPtr5 = string_player_fall_3_00538d3c;
        }
        else {
          charPtr5 = string_player_fall_2_00538d4c;
        }
      }
      else {
        charPtr5 = string_player_fall_1_00538d5c;
      }
      Game_DataSymbolLoad(localVar_20,charPtr5);
      Sound_Play(*(uint32_t *)(param + 0x4ec),localVar_20);
      localVar_30 = 0x47200000;
    }
  }
  localVar_38 = *(uint32_t *)(param + 0xfc);
  localVar_3c = 0xb;
  localVar_34 = 0x46;
  position = DynCubeObj_GetPosition(param);
  localVar_28 = param;
  localVar_24 = param;
  HumanAI_Broadcast((AIMessage *)(uintptr_t)(&localVar_3c));
  return;

}
