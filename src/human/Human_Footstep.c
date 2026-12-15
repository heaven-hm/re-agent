/*
 * Project I.G.I. (2000) - decompiled function 00463920
 *
 * Name      : Human_Footstep
 * Module    : human
 * Signature : uint32_t Human_Footstep(int32_t arg1)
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

uint32_t Human_Footstep(int32_t arg1)
{
  float fVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  long double fVal7;
  uint32_t local_9c;
  uint32_t local_98;
  uint32_t local_94;
  float local_90;
  int32_t local_8c;
  int32_t local_88;
  int32_t local_84;
  uint8_t local_80 [128];

  if (*(int32_t *)(arg1 + 0x538) == 0x3f2) {
    iVal3 = Anim_GetId(arg1 + 0x68,0);
    if ((*(int32_t *)(arg1 + 0x53c) == iVal3) && (*(int32_t *)(arg1 + 0x6f8) != 0)) {
      iVal3 = *(int32_t *)(arg1 + 0x6ec);
      iVal6 = *(int32_t *)(&globalData_0053f318 + *(int32_t *)(arg1 + 0x84c) * 4);
      *(uint32_t *)(arg1 + 0x84c) = (*(int32_t *)(arg1 + 0x84c) + 1U) % 0xc;
      if (iVal3 != 0) {
        uVal4 = Game_GetRandom();
        fVal7 = (long double)Random_Float(uVal4);
        fVal1 = (float)((fVal7 * (long double)0.5 + (long double)1.0) - (long double)0.2);
        uVal4 = Level_GetDynamic(iVal6 * 0x20 + 0x54 + iVal3);
        iVal5 = Sound_Play(uVal4);
        if (iVal5 != 0) {
          cVal2 = Human_IsCrouching(arg1);
          if (cVal2 != '\0') {
            Sound_SetVolume(iVal5,0xbf800000,0x3f28f5c3);
          }
          Sound_SetPos(iVal5,arg1 + 0x6a8);
          Sound_SetPitch(iVal5,fVal1);
        }
        iVal5 = Game_IsRaining();
        if (iVal5 != 0) {
          Game_DataSymbolLoad(local_80,string_walk_rain_1d_0053e618,iVal6 + 1);
          uVal4 = Level_GetDynamic(local_80);
          iVal6 = Sound_Play(uVal4);
          if (iVal6 != 0) {
            Sound_SetPos(iVal6,arg1 + 0x6a8);
            Sound_SetPitch(iVal6,fVal1);
          }
        }
        cVal2 = Human_IsCrouching(arg1);
        if (cVal2 == '\0') {
          local_90 = *(float *)(iVal3 + 0x50) * 4096.0;
          local_98 = *(uint32_t *)(arg1 + 0xfc);
          local_8c = arg1 + 0x6a8;
          local_9c = 10;
          local_94 = 0x46;
          local_88 = arg1;
          local_84 = arg1;
          HumanAI_Broadcast(&local_9c);
        }
      }
    }
  }
  return;
}
