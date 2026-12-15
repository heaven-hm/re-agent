/*
 * Project I.G.I. (2000) - decompiled function 0047E820
 *
 * Name      : FlashBang_Run
 * Module    : flashbang
 * Signature : uint32_t FlashBang_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

uint32_t FlashBang_Run(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;
  long double fVal8;
  uint32_t stackU_40;
  uint32_t stackU_3c;
  float stackF_38;
  uint32_t stackArr_34 [6];
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t * stackUPtr_c;
  int32_t stackI_8;
  uint32_t stackU_4;

  iVal2 = arg1;
  uPtr1 = (uint32_t *)(arg1 + 0x20);
  arg1 = 3;
  do {
    stackU_40 = 0;
    uPtr5 = uPtr1;
    uPtr6 = stackArr_34;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr6 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      uPtr6 = uPtr6 + 1;
    }
    stackU_3c = 0;
    stackF_38 = 0.0;
    uVal3 = Game_GetRandom();
    fVal7 = (long double)Random_Float(uVal3);
    stackF_38 = (float)((fVal7 + (long double)1.0) * (long double)1.5 * (long double)4.096e+06 *
                       (long double)9.259259e-06);
    uVal3 = Game_GetRandom();
    fVal7 = (long double)Random_Float(uVal3);
    uVal3 = Game_GetRandom();
    fVal8 = (long double)Random_Float(uVal3);
    Particle2D_Add(*(uint32_t *)(iVal2 + 0x38),stackArr_34,&stackU_40,
                   (float)((fVal7 + (long double)1.0) * (long double)0.25),
                   (float)(((fVal8 - (long double)0.5) + (fVal8 - (long double)0.5)) * (long double)0.043633234
                          + (long double)0.020362176),0,0x3f800000,0x5a,0x1e);
    arg1 = arg1 + -1;
  } while (arg1 != 0);
  uVal3 = Level_GetDynamic(string_explo_flash_00540930);
  iVal4 = Sound_Play(uVal3);
  if (iVal4 != 0) {
    Sound_SetPos(iVal4,uPtr1);
  }
  stackU_1c = 0x13;
  stackU_18 = 0xffffffff;
  stackU_14 = 3;
  stackU_10 = 0x47200000;
  stackU_4 = 0;
  stackI_8 = iVal2;
  stackUPtr_c = uPtr1;
  HumanAI_Broadcast(&stackU_1c);
  QTask_FindType(iVal2);
  return;
}
