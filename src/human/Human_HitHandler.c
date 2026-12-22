/*
 * Project I.G.I. (2000) - decompiled function 0045F930
 *
 * Name      : Human_HitHandler
 * Module    : human
 * Signature : void Human_HitHandler(Human * human2, int * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_HitHandler(Human * human2, int * msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  float * floatPtr1;
  float floatValue2;
  char player;
  int32_t hitZone;
  uint32_t uintValue5;

  floatPtr1 = (float *)(human + 0x254);
  Human_Bleed(human,message + 2,*message);
  player = Human_IsPlayer((Human *)(uintptr_t)(human));
  if ((player != '\0') && (player = PlayerXPHit(), player != '\0')) {
    return;
  }
  if (*(char *)(human + 0xcf6) != '\0') {
    hitZone = Human_GetHitZone((Human *)(uintptr_t)(human), (HumanHit *)(uintptr_t)(message));
    *(int32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = hitZone;
    HumanDamage_GetZone(floatPtr1,hitZone);
    floatValue2 = *(float *)(human + 0x264 + hitZone * 8) * (float)message[1];
    *(float *)(human + 0x260 + hitZone * 8) = floatValue2 + *(float *)(human + 0x260 + hitZone * 8);
    floatValue2 = floatValue2 + *floatPtr1;
    *floatPtr1 = floatValue2;
    uintValue5 = *(uint32_t *)(human + 0x2f4);
    if (*(float *)(human + 600) <= floatValue2) {
      uintValue5 = uintValue5 | 0x20000;
      *(uint8_t *)(human + 0xcf5) = 1;
    }
    *(uint32_t *)(human + 0x2f4) = uintValue5;
  }
  return;

}
