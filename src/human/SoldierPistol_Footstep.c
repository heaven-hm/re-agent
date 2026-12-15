/*
 * Project I.G.I. (2000) - decompiled function 00457810
 *
 * Name      : SoldierPistol_Footstep
 * Module    : human
 * Signature : uint32_t SoldierPistol_Footstep(int32_t arg1)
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

uint32_t SoldierPistol_Footstep(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  long double fVal6;
  uint8_t local_80 [128];

  if (*(int32_t *)(arg1 + 0x538) == 0x3f2) {
    iVal4 = Anim_GetId(arg1 + 0x68,0);
    if (*(int32_t *)(arg1 + 0x53c) == iVal4) {
      iVal4 = *(int32_t *)(arg1 + 0x6ec);
      iVal2 = *(int32_t *)(&globalData_0053e988 + *(int32_t *)(arg1 + 0x84c) * 4);
      *(uint32_t *)(arg1 + 0x84c) = (*(int32_t *)(arg1 + 0x84c) + 1U) % 0xc;
      if (iVal4 != 0) {
        uVal5 = Game_GetRandom();
        fVal6 = (long double)Random_Float(uVal5);
        fVal1 = (float)((fVal6 * (long double)0.5 + (long double)1.0) - (long double)0.2);
        uVal5 = Level_GetDynamic(iVal2 * 0x20 + 0x54 + iVal4);
        iVal4 = Sound_Play(uVal5);
        if (iVal4 != 0) {
          cVal3 = Human_IsCrouching(arg1);
          if (cVal3 != '\0') {
            Sound_SetVolume(iVal4,0xbf800000,0x3f28f5c3);
          }
          Sound_SetPos(iVal4,arg1 + 0x6a8);
          Sound_SetPitch(iVal4,fVal1);
        }
        iVal4 = Game_IsRaining();
        if (iVal4 != 0) {
          Game_DataSymbolLoad(local_80,string_walk_rain_1d_0053e618,iVal2 + 1);
          uVal5 = Level_GetDynamic(local_80);
          iVal4 = Sound_Play(uVal5);
          if (iVal4 != 0) {
            Sound_SetPos(iVal4,arg1 + 0x6a8);
            Sound_SetPitch(iVal4,fVal1);
          }
        }
      }
    }
  }
  return;
}
