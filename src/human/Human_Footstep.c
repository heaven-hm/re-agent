/*
 * Project I.G.I. (2000) - decompiled function 00463920
 *
 * Name      : Human_Footstep
 * Module    : human
 * Signature : void Human_Footstep(int32_t parameter1)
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

void Human_Footstep(int32_t parameter1)
{
  float floatValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  long double floatValue7;
  uint32_t localValue_9c;
  uint32_t localValue_98;
  uint32_t localValue_94;
  float localValue_90;
  int32_t localValue_8c;
  int32_t localValue_88;
  int32_t localValue_84;
  uint8_t localValue_80 [128];

  if (*(int32_t *)(parameter1 + 0x538) == 0x3f2) {
    integerValue3 = Anim_GetId(parameter1 + 0x68,0);
    if ((*(int32_t *)(parameter1 + 0x53c) == integerValue3) && (*(int32_t *)(parameter1 + 0x6f8) != 0)) {
      integerValue3 = *(int32_t *)(parameter1 + 0x6ec);
      integerValue6 = *(int32_t *)(&globalData_0053f318 + *(int32_t *)(parameter1 + 0x84c) * 4);
      *(uint32_t *)(parameter1 + 0x84c) = (*(int32_t *)(parameter1 + 0x84c) + 1U) % 0xc;
      if (integerValue3 != 0) {
        unsignedValue4 = Game_GetRandom();
        floatValue7 = (long double)Random_Float(unsignedValue4);
        floatValue1 = (float)((floatValue7 * (long double)0.5 + (long double)1.0) - (long double)0.2);
        unsignedValue4 = Script_FormatString(integerValue6 * 0x20 + 0x54 + integerValue3);
        integerValue5 = Sound_Play(unsignedValue4);
        if (integerValue5 != 0) {
          characterValue2 = Human_IsCrouching(parameter1);
          if (characterValue2 != '\0') {
            Sound_SetVolume(integerValue5,0xbf800000,0x3f28f5c3);
          }
          Sound_SetPos(integerValue5,parameter1 + 0x6a8);
          Sound_SetPitch(integerValue5,floatValue1);
        }
        integerValue5 = Game_IsRaining();
        if (integerValue5 != 0) {
          Game_DataSymbolLoad(localValue_80,string_walk_rain_1d_0053e618,integerValue6 + 1);
          unsignedValue4 = Script_FormatString(localValue_80);
          integerValue6 = Sound_Play(unsignedValue4);
          if (integerValue6 != 0) {
            Sound_SetPos(integerValue6,parameter1 + 0x6a8);
            Sound_SetPitch(integerValue6,floatValue1);
          }
        }
        characterValue2 = Human_IsCrouching(parameter1);
        if (characterValue2 == '\0') {
          localValue_90 = *(float *)(integerValue3 + 0x50) * 4096.0;
          localValue_98 = *(uint32_t *)(parameter1 + 0xfc);
          localValue_8c = parameter1 + 0x6a8;
          localValue_9c = 10;
          localValue_94 = 0x46;
          localValue_88 = parameter1;
          localValue_84 = parameter1;
          AI_EventBroadcast(&localValue_9c);
        }
      }
    }
  }
  return;
}
