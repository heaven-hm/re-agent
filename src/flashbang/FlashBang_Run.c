/*
 * Project I.G.I. (2000) - decompiled function 0047E820
 *
 * Name      : FlashBang_Run
 * Module    : flashbang
 * Signature : uint32_t FlashBang_Run(int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

uint32_t FlashBang_Run(int32_t task)
{
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint32_t random;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double floatValue7;
  long double floatValue8;
  uint32_t stackUint_40;
  uint32_t stackUint_3c;
  float stackFloat_38;
  uint32_t stackBytes_34 [6];
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t * stackUintPtr_c;
  int32_t stackInt_8;
  uint32_t stackUint_4;

  intValue2 = task;
  uintPtr1 = (uint32_t *)(task + 0x20);
  task = 3;
  do {
    stackUint_40 = 0;
    uintPtr5 = uintPtr1;
    uintPtr6 = stackBytes_34;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr6 = *uintPtr5;
      uintPtr5 = uintPtr5 + 1;
      uintPtr6 = uintPtr6 + 1;
    }
    stackUint_3c = 0;
    stackFloat_38 = 0.0;
    random = Game_GetRandom();
    floatValue7 = (long double)Random_Float(random);
    stackFloat_38 = (float)((floatValue7 + (long double)1.0) * (long double)1.5 * (long double)4.096e+06 *
                       (long double)9.259259e-06);
    random = Game_GetRandom();
    floatValue7 = (long double)Random_Float(random);
    random = Game_GetRandom();
    floatValue8 = (long double)Random_Float(random);
    Particle2D_Add(*(uint32_t *)(intValue2 + 0x38),stackBytes_34,&stackUint_40,
                   (float)((floatValue7 + (long double)1.0) * (long double)0.25),
                   (float)(((floatValue8 - (long double)0.5) + (floatValue8 - (long double)0.5)) * (long double)0.043633234
                          + (long double)0.020362176),0,0x3f800000,0x5a,0x1e);
    task = task + -1;
  } while (task != 0);
  random = Level_GetDynamic(string_explo_flash_00540930);
  intValue4 = Sound_Play(random);
  if (intValue4 != 0) {
    Sound_SetPos(intValue4,uintPtr1);
  }
  stackUint_1c = 0x13;
  stackUint_18 = 0xffffffff;
  stackUint_14 = 3;
  stackUint_10 = 0x47200000;
  stackUint_4 = 0;
  stackInt_8 = intValue2;
  stackUintPtr_c = uintPtr1;
  HumanAI_Broadcast(&stackUint_1c);
  Task_Delete(intValue2);
  return 0;
}
