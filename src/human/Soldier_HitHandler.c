/*
 * Project I.G.I. (2000) - decompiled function 0045D3C0
 *
 * Name      : Soldier_HitHandler
 * Module    : human
 * Signature : uint32_t Soldier_HitHandler(uint32_t arg1, uint32_t *arg2)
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

uint32_t Soldier_HitHandler(uint32_t arg1, uint32_t *arg2)
{
  float * fPtr1;
  char cVal2;
  uint32_t uVal3;
  float fVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  uint8_t stackArr_34 [24];
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint8_t * stackUPtr_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  uPtr6 = arg2;
  iVal5 = arg1;
  cVal2 = '\0';
  iVal7 = *(int32_t *)(arg1 + 0x800);
  fPtr1 = (float *)(arg1 + 0x254);
  if ((iVal7 == 0) || (cVal2 = *(char *)(iVal7 + 0x3abd), *(char *)(iVal7 + 0x3abc) == '\0')) {
    iVal7 = Human_GetHitZone(arg1,arg2);
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = iVal7;
    HumanDamage_GetZone(fPtr1,iVal7);
    if (((iVal7 == 0xf) || (iVal7 == 0x10)) && (cVal2 != '\0')) {
      arg2 = (uint32_t *)arg2[1];
    }
    else {
      arg2 = (uint32_t *)(uintptr_t)(int64_t)((*(float *)(arg1 + 0x264 + iVal7 * 8) * (float)arg2[1]));
    }
    *(float *)(arg1 + 0x260 + iVal7 * 8) =
         igi_pointer_float(arg2) + *(float *)(arg1 + 0x260 + iVal7 * 8);
    *fPtr1 = igi_pointer_float(arg2) + *fPtr1;
    Human_Bleed(arg1,uPtr6 + 2,*uPtr6);
    fVal4 = igi_pointer_float(arg2) + *(float *)(arg1 + 0xd08);
    uVal3 = *(uint32_t *)(arg1 + 0x2f4);
    *(float *)(arg1 + 0xd08) = fVal4;
    if (*(float *)(arg1 + 600) <= *fPtr1) {
      *(double *)(arg1 + 0xd20) = (double)(float)uPtr6[2];
      *(double *)(arg1 + 0xd28) = (double)(float)uPtr6[3];
      *(double *)(arg1 + 0xd30) = (double)(float)uPtr6[4];
      if (*(int32_t *)(uPtr6[6] + 0x610) == 2) {
        *(uint32_t *)(arg1 + 0xd1c) = 1;
      }
      else {
        *(uint32_t *)(arg1 + 0xd1c) = 2;
      }
      *(uint8_t *)(arg1 + 0xcf5) = 1;
      arg1 = uVal3 | 0x20000;
    }
    else {
      if (*(float *)(arg1 + 0xd04) < fVal4) {
        *(uint32_t *)(arg1 + 0xd08) = 0;
        uVal3 = uVal3 | 0x10000;
      }
      arg1 = uVal3;
      Human_SayTimed(iVal5,string_ai_hit_0053e690,3);
      if (*(int32_t *)(uPtr6[6] + 0x610) == 3) {
        Sound_Play(iVal5,string_stab_01_0053f2f0);
      }
    }
    *(uint32_t *)(iVal5 + 0x2f4) = arg1;
  }
  stackU_8 = uPtr6[5];
  stackUPtr_c = stackArr_34;
  stackU_1c = 0xf;
  stackU_18 = 1;
  stackU_14 = 0;
  stackU_4 = stackU_8;
  HumanAI_Send(*(uint32_t *)(iVal5 + 0x800),&stackU_1c);
  return;
}
