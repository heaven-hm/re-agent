/*
 * Project I.G.I. (2000) - decompiled function 0045D3C0
 *
 * Name      : Soldier_HitHandler
 * Module    : human
 * Signature : void Soldier_HitHandler(Human * human2, SoldierHit * soldierHit)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_HitHandler(Human * human2, SoldierHit * soldierHit)
{
  uint32_t human = (uint32_t)igi_guest_addr((const void *)(human2));
  uint32_t * hit = (uint32_t *)igi_ptr((uintptr_t)(soldierHit));
  float * floatPtr1;
  char charValue2;
  uint32_t uintValue3;
  float floatValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  int32_t hitZone;
  uint8_t stackBytes_34 [24];
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint8_t * stackUintPtr_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  uintPtr6 = hit;
  intValue5 = human;
  charValue2 = '\0';
  hitZone = *(int32_t *)(human + 0x800);
  floatPtr1 = (float *)(human + 0x254);
  if ((hitZone == 0) || (charValue2 = *(char *)(hitZone + 0x3abd), *(char *)(hitZone + 0x3abc) == '\0')) {
    hitZone = Human_GetHitZone((Human *)(uintptr_t)(human), (HumanHit *)(uintptr_t)(hit));
    *(int32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = hitZone;
    HumanDamage_GetZone(floatPtr1,hitZone);
    if (((hitZone == 0xf) || (hitZone == 0x10)) && (charValue2 != '\0')) {
      hit = (uint32_t *)hit[1];
    }
    else {
      hit = (uint32_t *)(uintptr_t)(int64_t)((*(float *)(human + 0x264 + hitZone * 8) * (float)hit[1]));
    }
    *(float *)(human + 0x260 + hitZone * 8) =
         igi_pointer_float(hit) + *(float *)(human + 0x260 + hitZone * 8);
    *floatPtr1 = igi_pointer_float(hit) + *floatPtr1;
    Human_Bleed(human,uintPtr6 + 2,*uintPtr6);
    floatValue4 = igi_pointer_float(hit) + *(float *)(human + 0xd08);
    uintValue3 = *(uint32_t *)(human + 0x2f4);
    *(float *)(human + 0xd08) = floatValue4;
    if (*(float *)(human + 600) <= *floatPtr1) {
      *(double *)(human + 0xd20) = (double)(float)uintPtr6[2];
      *(double *)(human + 0xd28) = (double)(float)uintPtr6[3];
      *(double *)(human + 0xd30) = (double)(float)uintPtr6[4];
      if (*(int32_t *)(uintPtr6[6] + 0x610) == 2) {
        *(uint32_t *)(human + 0xd1c) = 1;
      }
      else {
        *(uint32_t *)(human + 0xd1c) = 2;
      }
      *(uint8_t *)(human + 0xcf5) = 1;
      human = uintValue3 | 0x20000;
    }
    else {
      if (*(float *)(human + 0xd04) < floatValue4) {
        *(uint32_t *)(human + 0xd08) = 0;
        uintValue3 = uintValue3 | 0x10000;
      }
      human = uintValue3;
      Human_SayTimed((Human *)(uintptr_t)(intValue5), (const char *)(uintptr_t)(string_ai_hit_0053e690), (int)(3));
      if (*(int32_t *)(uintPtr6[6] + 0x610) == 3) {
        Sound_Play(intValue5,string_stab_01_0053f2f0);
      }
    }
    *(uint32_t *)(intValue5 + 0x2f4) = human;
  }
  stackUint_8 = uintPtr6[5];
  stackUintPtr_c = stackBytes_34;
  stackUint_1c = 0xf;
  stackUint_18 = 1;
  stackUint_14 = 0;
  stackUint_4 = stackUint_8;
  HumanAI_Send((Task *)(uintptr_t)(*(uint32_t *)(intValue5 + 0x800)), (AIMessage *)(uintptr_t)(&stackUint_1c));
  return;

}
