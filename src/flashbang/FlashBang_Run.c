/*
 * Project I.G.I. (2000) - decompiled function 0047E820
 *
 * Name      : FlashBang_Run
 * Module    : flashbang
 * Signature : void FlashBang_Run(FlashBang * flashBang)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

void FlashBang_Run(FlashBang * flashBang)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(flashBang));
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
    floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
    stackFloat_38 = (float)((floatValue7 + (long double)1.0) * (long double)1.5 * (long double)4.096e+06 *
                       (long double)9.259259e-06);
    random = Game_GetRandom();
    floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
    random = Game_GetRandom();
    floatValue8 = (long double)Random_Float((Random *)(uintptr_t)(random));
    Particle2D_Add((Particle2DTask *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x38)), (const Vec3d *)(uintptr_t)(stackBytes_34), (const float *)(uintptr_t)(&stackUint_40), (float)((float)((floatValue7 + (long double)1.0) * (long double)0.25)), (float)((float)(((floatValue8 - (long double)0.5) + (floatValue8 - (long double)0.5)) * (long double)0.043633234
                          + (long double)0.020362176)), (float)(0), (float)(0x3f800000), (int)(0x5a), (int)(0x1e));
    task = task + -1;
  } while (task != 0);
  random = Level_GetDynamic(string_explo_flash_00540930);
  intValue4 = Sound_Play(random);
  if (intValue4 != 0) {
    Sound_SetPos((Task *)(uintptr_t)(intValue4), (Vec3d *)(uintptr_t)(uintPtr1));
  }
  stackUint_1c = 0x13;
  stackUint_18 = 0xffffffff;
  stackUint_14 = 3;
  stackUint_10 = 0x47200000;
  stackUint_4 = 0;
  stackInt_8 = intValue2;
  stackUintPtr_c = uintPtr1;
  HumanAI_Broadcast((AIMessage *)(uintptr_t)(&stackUint_1c));
  Task_Delete((Task *)(uintptr_t)(intValue2));
  return;

}
