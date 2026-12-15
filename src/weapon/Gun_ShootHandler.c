/*
 * Project I.G.I. (2000) - decompiled function 00479780
 *
 * Name      : Gun_ShootHandler
 * Module    : weapon
 * Signature : uint32_t Gun_ShootHandler(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_ShootHandler(int32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  long double fVal7;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  int32_t stackI_c;
  int32_t stackI_8;
  uint32_t stackU_4;

  iVal4 = *(int32_t *)(arg1 + 0x128);
  uVal5 = Weapon_GetTriggerEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
            (arg1,arg2);
  if (*(char *)(arg2 + 1) != '\0') {
    stackU_10 = *(uint32_t *)(iVal4 + 0x6d0);
    stackI_c = arg1 + 0x150;
    stackU_1c = 0x10;
    stackU_14 = 0x46;
    stackI_8 = arg1;
    if (*(int32_t *)(arg2 + 0x2c) == 0) {
      stackU_18 = 1;
      stackU_4 = 0;
    }
    else {
      stackU_18 = Human_GetTeam(*(int32_t *)(arg2 + 0x2c));
      stackU_4 = *(uint32_t *)(arg2 + 0x2c);
    }
    HumanAI_Broadcast(&stackU_1c);
    do {
      uVal6 = Game_GetRandom();
      fVal7 = (long double)Random_Float(uVal6);
      fVal1 = (float)((fVal7 - (long double)0.5) + (fVal7 - (long double)0.5));
      uVal6 = Game_GetRandom();
      fVal7 = (long double)Random_Float(uVal6);
      fVal7 = (fVal7 - (long double)0.5) + (fVal7 - (long double)0.5);
    } while ((long double)1.0 < SQRT((long double)fVal1 * (long double)fVal1 + fVal7 * fVal7));
    fVal2 = *(float *)(iVal4 + 0x678);
    fVal3 = *(float *)(iVal4 + 0x670);
    *(float *)(arg2 + 0x20) =
         *(float *)(iVal4 + 0x66c) * 0.017453292 + *(float *)(iVal4 + 0x674) * 0.017453292 * fVal1;
    *(float *)(arg2 + 0x24) =
         (float)((long double)fVal3 * (long double)0.017453292 +
                (long double)fVal2 * (long double)0.017453292 * fVal7);
  }
  return;
}
