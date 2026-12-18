/*
 * Project I.G.I. (2000) - decompiled function 00463920
 *
 * Name      : Human_Footstep
 * Module    : human
 * Signature : void Human_Footstep(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_Footstep(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  float floatValue1;
  char crouching;
  int32_t intValue3;
  uint32_t random;
  int32_t raining;
  int32_t intValue6;
  long double floatValue7;
  uint32_t localVar_9c;
  uint32_t localVar_98;
  uint32_t localVar_94;
  float localVar_90;
  int32_t localVar_8c;
  int32_t localVar_88;
  int32_t localVar_84;
  uint8_t localVar_80 [128];

  if (*(int32_t *)(human + 0x538) == 0x3f2) {
    intValue3 = Anim_GetId((BoneObj *)(uintptr_t)(human + 0x68), (int)(0));
    if ((*(int32_t *)(human + 0x53c) == intValue3) && (*(int32_t *)(human + 0x6f8) != 0)) {
      intValue3 = *(int32_t *)(human + 0x6ec);
      intValue6 = *(int32_t *)(&globalData_0053f318 + *(int32_t *)(human + 0x84c) * 4);
      *(uint32_t *)(human + 0x84c) = (*(int32_t *)(human + 0x84c) + 1U) % 0xc;
      if (intValue3 != 0) {
        random = Game_GetRandom();
        floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
        floatValue1 = (float)((floatValue7 * (long double)0.5 + (long double)1.0) - (long double)0.2);
        random = Level_GetDynamic(intValue6 * 0x20 + 0x54 + intValue3);
        raining = Sound_Play(random);
        if (raining != 0) {
          crouching = Human_IsCrouching((Human *)(uintptr_t)(human));
          if (crouching != '\0') {
            Sound_SetVolume(raining,0xbf800000,0x3f28f5c3);
          }
          Sound_SetPos((Task *)(uintptr_t)(raining), (Vec3d *)(uintptr_t)(human + 0x6a8));
          Sound_SetPitch((Task *)(uintptr_t)(raining), (float)(floatValue1));
        }
        raining = Game_IsRaining();
        if (raining != 0) {
          Game_DataSymbolLoad(localVar_80,string_walk_rain_1d_0053e618,intValue6 + 1);
          random = Level_GetDynamic(localVar_80);
          intValue6 = Sound_Play(random);
          if (intValue6 != 0) {
            Sound_SetPos((Task *)(uintptr_t)(intValue6), (Vec3d *)(uintptr_t)(human + 0x6a8));
            Sound_SetPitch((Task *)(uintptr_t)(intValue6), (float)(floatValue1));
          }
        }
        crouching = Human_IsCrouching((Human *)(uintptr_t)(human));
        if (crouching == '\0') {
          localVar_90 = *(float *)(intValue3 + 0x50) * 4096.0;
          localVar_98 = *(uint32_t *)(human + 0xfc);
          localVar_8c = human + 0x6a8;
          localVar_9c = 10;
          localVar_94 = 0x46;
          localVar_88 = human;
          localVar_84 = human;
          HumanAI_Broadcast((AIMessage *)(uintptr_t)(&localVar_9c));
        }
      }
    }
  }
  return;

}
