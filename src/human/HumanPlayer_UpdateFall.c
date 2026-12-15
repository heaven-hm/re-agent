/*
 * Project I.G.I. (2000) - decompiled function 00408460
 *
 * Name      : HumanPlayer_UpdateFall
 * Module    : human
 * Signature : void HumanPlayer_UpdateFall(int32_t parameter1)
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

void HumanPlayer_UpdateFall(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  char characterValue4;
  char *codePointer5;
  float localValue_54;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  uint32_t localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  int32_t localValue_28;
  int32_t localValue_24;
  uint8_t localValue_20 [32];

  localValue_54 = 0.0;
  floatValue2 = *(float *)(parameter1 + 0x66c) - 84.74169;
  floatPointer1 = (float *)(parameter1 + 0x254);
  *(float *)(parameter1 + 0x66c) = floatValue2;
  if (*(float *)(parameter1 + 0x1b8) != 0.0) {
    localValue_54 = -_globalData_0056e1f4;
  }
  if (*(float *)(parameter1 + 0x1bc) != 0.0) {
    localValue_54 = _globalData_0056e1f4 + localValue_54;
  }
  floatValue3 = 0.0;
  if (*(float *)(parameter1 + 0x1c0) != 0.0) {
    floatValue3 = _globalData_0056e1f4;
  }
  if (*(float *)(parameter1 + 0x1c4) != 0.0) {
    floatValue3 = floatValue3 - _globalData_0056e1f4;
  }
  *(float *)(parameter1 + 0x664) =
       localValue_54 * *(float *)(parameter1 + 0x78) + floatValue3 * *(float *)(parameter1 + 0x7c) +
       *(float *)(parameter1 + 0x664);
  *(float *)(parameter1 + 0x668) =
       localValue_54 * *(float *)(parameter1 + 0x84) + floatValue3 * *(float *)(parameter1 + 0x88) +
       *(float *)(parameter1 + 0x668);
  floatValue2 = floatValue2 + localValue_54 * *(float *)(parameter1 + 0x90) + floatValue3 * *(float *)(parameter1 + 0x94);
  *(float *)(parameter1 + 0x66c) = floatValue2;
  if ((*(uint8_t *)(parameter1 + 0x2f4) & 4) == 0) {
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
  HumanView_SetDip(*(uint32_t *)(parameter1 + 0x4ec),floatValue3 * -1024.0);
  floatValue2 = floatValue2 - 14.0;
  localValue_30 = 0x46a00000;
  if (0.0 < floatValue2) {
    *(uint32_t *)(parameter1 + 0x2e8) = 0xd;
    Human_GetLimbDamageRecord(floatPointer1,0xd);
    floatValue2 = floatValue2 * 0.07692308 * *(float *)(parameter1 + 600);
    characterValue4 = Human_HitDamage();
    if (characterValue4 == '\0') {
      *(float *)(parameter1 + 0x2c8) = floatValue2 + *(float *)(parameter1 + 0x2c8);
      *floatPointer1 = floatValue2 + *floatPointer1;
    }
    if (floatValue2 != 0.0) {
      if (*(float *)(parameter1 + 600) * 0.1 <= floatValue2) {
        if (*(float *)(parameter1 + 600) * 0.2 <= floatValue2) {
          codePointer5 = string_player_fall_3_00538d3c;
        }
        else {
          codePointer5 = string_player_fall_2_00538d4c;
        }
      }
      else {
        codePointer5 = string_player_fall_1_00538d5c;
      }
      Game_DataSymbolLoad(localValue_20,codePointer5);
      Sound_Play(*(uint32_t *)(parameter1 + 0x4ec),localValue_20);
      localValue_30 = 0x47200000;
    }
  }
  localValue_38 = *(uint32_t *)(parameter1 + 0xfc);
  localValue_3c = 0xb;
  localValue_34 = 0x46;
  localValue_2c = DynCubeObj_GetPosition(parameter1);
  localValue_28 = parameter1;
  localValue_24 = parameter1;
  AI_EventBroadcast(&localValue_3c);
  return;
}
