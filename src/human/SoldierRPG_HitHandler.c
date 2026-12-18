/*
 * Project I.G.I. (2000) - decompiled function 004572D0
 *
 * Name      : SoldierRPG_HitHandler
 * Module    : human
 * Signature : void SoldierRPG_HitHandler(Soldier * soldier, SoldierHit * soldierHit)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierRPG_HitHandler(Soldier * soldier, SoldierHit * soldierHit)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  uint32_t * hit = (uint32_t *)igi_ptr((uintptr_t)(soldierHit));
  float * floatPtr1;
  float floatValue2;
  char charValue3;
  int32_t hitZone;
  uint32_t uintValue5;
  uint8_t stackBytes_34 [24];
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint8_t * stackUintPtr_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  charValue3 = '\0';
  hitZone = *(int32_t *)(human + 0x800);
  floatPtr1 = (float *)(human + 0x254);
  if ((hitZone == 0) || (charValue3 = *(char *)(hitZone + 0x3abd), *(char *)(hitZone + 0x3abc) == '\0')) {
    hitZone = Human_GetHitZone((Human *)(uintptr_t)(human), (HumanHit *)(uintptr_t)(hit));
    *(int32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = hitZone;
    HumanDamage_GetZone(floatPtr1,hitZone);
    if (((hitZone == 0xf) || (hitZone == 0x10)) && (charValue3 != '\0')) {
      floatValue2 = (float)hit[1];
    }
    else {
      floatValue2 = *(float *)(human + 0x264 + hitZone * 8) * (float)hit[1];
    }
    *(float *)(human + 0x260 + hitZone * 8) = floatValue2 + *(float *)(human + 0x260 + hitZone * 8);
    *floatPtr1 = floatValue2 + *floatPtr1;
    Human_Bleed(human,hit + 2,*hit);
    if (*(float *)(human + 600) <= *floatPtr1) {
      *(double *)(human + 0xd10) = (double)(float)hit[2];
      *(double *)(human + 0xd18) = (double)(float)hit[3];
      *(double *)(human + 0xd20) = (double)(float)hit[4];
      if (*(int32_t *)(hit[6] + 0x610) == 2) {
        *(uint32_t *)(human + 0xd08) = 1;
      }
      else {
        *(uint32_t *)(human + 0xd08) = 2;
      }
      uintValue5 = *(uint32_t *)(human + 0x2f4) | 0x20000;
      *(uint8_t *)(human + 0xcf5) = 1;
    }
    else {
      uintValue5 = *(uint32_t *)(human + 0x2f4) | 0x10000;
      Human_SayTimed((Human *)(uintptr_t)(human), (const char *)(uintptr_t)(string_ai_hit_0053e690), (int)(3));
    }
    *(uint32_t *)(human + 0x2f4) = uintValue5;
  }
  stackUint_8 = hit[5];
  stackUintPtr_c = stackBytes_34;
  stackUint_1c = 0xf;
  stackUint_18 = 1;
  stackUint_14 = 0;
  stackUint_4 = stackUint_8;
  HumanAI_Send((Task *)(uintptr_t)(*(uint32_t *)(human + 0x800)), (AIMessage *)(uintptr_t)(&stackUint_1c));
  return;

}
