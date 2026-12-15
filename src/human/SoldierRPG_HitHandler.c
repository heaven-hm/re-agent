/*
 * Project I.G.I. (2000) - decompiled function 004572D0
 *
 * Name      : SoldierRPG_HitHandler
 * Module    : human
 * Signature : uint32_t SoldierRPG_HitHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t SoldierRPG_HitHandler(int32_t arg1, uint32_t *arg2)
{
  float * fPtr1;
  float fVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint8_t stackArr_34 [24];
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint8_t * stackUPtr_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  cVal3 = '\0';
  iVal4 = *(int32_t *)(arg1 + 0x800);
  fPtr1 = (float *)(arg1 + 0x254);
  if ((iVal4 == 0) || (cVal3 = *(char *)(iVal4 + 0x3abd), *(char *)(iVal4 + 0x3abc) == '\0')) {
    iVal4 = Human_GetHitZone(arg1,arg2);
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = iVal4;
    HumanDamage_GetZone(fPtr1,iVal4);
    if (((iVal4 == 0xf) || (iVal4 == 0x10)) && (cVal3 != '\0')) {
      fVal2 = (float)arg2[1];
    }
    else {
      fVal2 = *(float *)(arg1 + 0x264 + iVal4 * 8) * (float)arg2[1];
    }
    *(float *)(arg1 + 0x260 + iVal4 * 8) = fVal2 + *(float *)(arg1 + 0x260 + iVal4 * 8);
    *fPtr1 = fVal2 + *fPtr1;
    Human_Bleed(arg1,arg2 + 2,*arg2);
    if (*(float *)(arg1 + 600) <= *fPtr1) {
      *(double *)(arg1 + 0xd10) = (double)(float)arg2[2];
      *(double *)(arg1 + 0xd18) = (double)(float)arg2[3];
      *(double *)(arg1 + 0xd20) = (double)(float)arg2[4];
      if (*(int32_t *)(arg2[6] + 0x610) == 2) {
        *(uint32_t *)(arg1 + 0xd08) = 1;
      }
      else {
        *(uint32_t *)(arg1 + 0xd08) = 2;
      }
      uVal5 = *(uint32_t *)(arg1 + 0x2f4) | 0x20000;
      *(uint8_t *)(arg1 + 0xcf5) = 1;
    }
    else {
      uVal5 = *(uint32_t *)(arg1 + 0x2f4) | 0x10000;
      Human_SayTimed(arg1,string_ai_hit_0053e690,3);
    }
    *(uint32_t *)(arg1 + 0x2f4) = uVal5;
  }
  stackU_8 = arg2[5];
  stackUPtr_c = stackArr_34;
  stackU_1c = 0xf;
  stackU_18 = 1;
  stackU_14 = 0;
  stackU_4 = stackU_8;
  HumanAI_Send(*(uint32_t *)(arg1 + 0x800),&stackU_1c);
  return;
}
