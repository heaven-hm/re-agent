/*
 * Project I.G.I. (2000) - decompiled function 0045A230
 *
 * Name      : SoldierPistol_HitHandler
 * Module    : human
 * Signature : uint32_t SoldierPistol_HitHandler(double arg1, uint32_t *arg2)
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

uint32_t SoldierPistol_HitHandler(double arg1, uint32_t *arg2)
{
  float * fPtr1;
  char cVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  uint8_t stackArr_34 [24];
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint8_t * stackUPtr_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  uPtr5 = arg2;
  iVal4 = (int32_t)arg1;
  cVal2 = '\0';
  iVal6 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x800));
  fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x254));
  if ((iVal6 == 0) || (cVal2 = *(char *)(iVal6 + 0x3abd), *(char *)(iVal6 + 0x3abc) == '\0')) {
    iVal6 = Human_GetHitZone(arg1,arg2);
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e8)) = iVal6;
    HumanDamage_GetZone(fPtr1,iVal6);
    if (((iVal6 == 0xf) || (iVal6 == 0x10)) && (cVal2 != '\0')) {
      arg1 = (float)arg2[1];
    }
    else {
      arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x264 + iVal6 * 8)) * (float)arg2[1];
    }
    *(float *)(iVal4 + 0x260 + iVal6 * 8) = arg1 + *(float *)(iVal4 + 0x260 + iVal6 * 8);
    *fPtr1 = arg1 + *fPtr1;
    Human_Bleed(iVal4,arg2 + 2,*arg2);
    arg1 = arg1 + *(float *)(iVal4 + 0xd08);
    uVal3 = *(uint32_t *)(iVal4 + 0x2f4);
    *(float *)(iVal4 + 0xd08) = arg1;
    if (*(float *)(iVal4 + 600) <= *fPtr1) {
      *(double *)(iVal4 + 0xd20) = (double)(float)arg2[2];
      *(double *)(iVal4 + 0xd28) = (double)(float)arg2[3];
      *(double *)(iVal4 + 0xd30) = (double)(float)arg2[4];
      if (*(int32_t *)(arg2[6] + 0x610) == 2) {
        *(uint32_t *)(iVal4 + 0xd1c) = 1;
      }
      else {
        *(uint32_t *)(iVal4 + 0xd1c) = 2;
      }
      arg2 = (uint32_t *)(uVal3 | 0x20000);
      *(uint8_t *)(iVal4 + 0xcf5) = 1;
    }
    else {
      arg2 = (uint32_t *)uVal3;
      if (*(float *)(iVal4 + 0xd04) < arg1) {
        arg2 = (uint32_t *)(uVal3 | 0x10000);
        *(uint32_t *)(iVal4 + 0xd08) = 0;
      }
      Human_SayTimed(iVal4,string_ai_hit_0053e690,3);
    }
    *(uint32_t **)(iVal4 + 0x2f4) = arg2;
  }
  stackU_8 = uPtr5[5];
  stackUPtr_c = stackArr_34;
  stackU_1c = 0xf;
  stackU_18 = 1;
  stackU_14 = 0;
  stackU_4 = stackU_8;
  HumanAI_Send(*(uint32_t *)(iVal4 + 0x800),&stackU_1c);
  return;
}
