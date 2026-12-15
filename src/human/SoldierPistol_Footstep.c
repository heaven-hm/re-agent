/*
 * Project I.G.I. (2000) - decompiled function 00457810
 *
 * Name      : SoldierPistol_Footstep
 * Module    : human
 * Signature : void SoldierPistol_Footstep(int32_t parameter1)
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

void SoldierPistol_Footstep(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  long double floatValue6;
  uint8_t localValue_80 [128];

  if (*(int32_t *)(parameter1 + 0x538) == 0x3f2) {
    integerValue4 = Anim_GetId(parameter1 + 0x68,0);
    if (*(int32_t *)(parameter1 + 0x53c) == integerValue4) {
      integerValue4 = *(int32_t *)(parameter1 + 0x6ec);
      integerValue2 = *(int32_t *)(&globalData_0053e988 + *(int32_t *)(parameter1 + 0x84c) * 4);
      *(uint32_t *)(parameter1 + 0x84c) = (*(int32_t *)(parameter1 + 0x84c) + 1U) % 0xc;
      if (integerValue4 != 0) {
        unsignedValue5 = Game_GetRandom();
        floatValue6 = (long double)Random_Float(unsignedValue5);
        floatValue1 = (float)((floatValue6 * (long double)0.5 + (long double)1.0) - (long double)0.2);
        unsignedValue5 = Script_FormatString(integerValue2 * 0x20 + 0x54 + integerValue4);
        integerValue4 = Sound_Play(unsignedValue5);
        if (integerValue4 != 0) {
          characterValue3 = Human_IsCrouching(parameter1);
          if (characterValue3 != '\0') {
            Sound_SetVolume(integerValue4,0xbf800000,0x3f28f5c3);
          }
          Sound_SetPos(integerValue4,parameter1 + 0x6a8);
          Sound_SetPitch(integerValue4,floatValue1);
        }
        integerValue4 = Game_IsRaining();
        if (integerValue4 != 0) {
          Game_DataSymbolLoad(localValue_80,string_walk_rain_1d_0053e618,integerValue2 + 1);
          unsignedValue5 = Script_FormatString(localValue_80);
          integerValue4 = Sound_Play(unsignedValue5);
          if (integerValue4 != 0) {
            Sound_SetPos(integerValue4,parameter1 + 0x6a8);
            Sound_SetPitch(integerValue4,floatValue1);
          }
        }
      }
    }
  }
  return;
}
