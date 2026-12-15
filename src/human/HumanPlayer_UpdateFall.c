/*
 * Project I.G.I. (2000) - decompiled function 00408460
 *
 * Name      : HumanPlayer_UpdateFall
 * Module    : human
 * Signature : uint32_t HumanPlayer_UpdateFall(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_UpdateFall(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  char cVal4;
  char * cPtr5;
  float local_54;
  uint32_t local_3c;
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  uint8_t local_20 [32];

  local_54 = 0.0;
  fVal2 = *(float *)(arg1 + 0x66c) - 84.74169;
  fPtr1 = (float *)(arg1 + 0x254);
  *(float *)(arg1 + 0x66c) = fVal2;
  if (*(float *)(arg1 + 0x1b8) != 0.0) {
    local_54 = -_globalData_0056e1f4;
  }
  if (*(float *)(arg1 + 0x1bc) != 0.0) {
    local_54 = _globalData_0056e1f4 + local_54;
  }
  fVal3 = 0.0;
  if (*(float *)(arg1 + 0x1c0) != 0.0) {
    fVal3 = _globalData_0056e1f4;
  }
  if (*(float *)(arg1 + 0x1c4) != 0.0) {
    fVal3 = fVal3 - _globalData_0056e1f4;
  }
  *(float *)(arg1 + 0x664) =
       local_54 * *(float *)(arg1 + 0x78) + fVal3 * *(float *)(arg1 + 0x7c) +
       *(float *)(arg1 + 0x664);
  *(float *)(arg1 + 0x668) =
       local_54 * *(float *)(arg1 + 0x84) + fVal3 * *(float *)(arg1 + 0x88) +
       *(float *)(arg1 + 0x668);
  fVal2 = fVal2 + local_54 * *(float *)(arg1 + 0x90) + fVal3 * *(float *)(arg1 + 0x94);
  *(float *)(arg1 + 0x66c) = fVal2;
  if ((*(uint8_t *)(arg1 + 0x2f4) & 4) == 0) {
    return;
  }
  if (fVal2 < 0.0) {
    fVal2 = -fVal2;
  }
  fVal2 = fVal2 * 0.00024414062 * 30.0;
  fVal3 = fVal2 * 0.125;
  if (0.0 <= fVal3) {
    if (1.0 < fVal3) {
      fVal3 = 1.0;
    }
  }
  else {
    fVal3 = 0.0;
  }
  HumanView_SetDip(*(uint32_t *)(arg1 + 0x4ec),fVal3 * -1024.0);
  fVal2 = fVal2 - 14.0;
  local_30 = 0x46a00000;
  if (0.0 < fVal2) {
    *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = 0xd;
    HumanDamage_GetZone(fPtr1,0xd);
    fVal2 = fVal2 * 0.07692308 * *(float *)(arg1 + 600);
    cVal4 = PlayerXPHit();
    if (cVal4 == '\0') {
      *(float *)(arg1 + 0x2c8) = fVal2 + *(float *)(arg1 + 0x2c8);
      *fPtr1 = fVal2 + *fPtr1;
    }
    if (fVal2 != 0.0) {
      if (*(float *)(arg1 + 600) * 0.1 <= fVal2) {
        if (*(float *)(arg1 + 600) * 0.2 <= fVal2) {
          cPtr5 = string_player_fall_3_00538d3c;
        }
        else {
          cPtr5 = string_player_fall_2_00538d4c;
        }
      }
      else {
        cPtr5 = string_player_fall_1_00538d5c;
      }
      Game_DataSymbolLoad(local_20,cPtr5);
      Sound_Play(*(uint32_t *)(arg1 + 0x4ec),local_20);
      local_30 = 0x47200000;
    }
  }
  local_38 = *(uint32_t *)(arg1 + 0xfc);
  local_3c = 0xb;
  local_34 = 0x46;
  local_2c = DynCubeObj_GetPosition(arg1);
  local_28 = arg1;
  local_24 = arg1;
  HumanAI_Broadcast(&local_3c);
  return;
}
