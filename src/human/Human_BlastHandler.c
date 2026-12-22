/*
 * Project I.G.I. (2000) - decompiled function 0045F9D0
 *
 * Name      : Human_BlastHandler
 * Module    : human
 * Signature : void Human_BlastHandler(Human * human2, void * msg)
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

void Human_BlastHandler(Human * human2, void * msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t message = (uint32_t)igi_guest_addr((const void *)(msg));
  float * floatPtr1;
  char player;
  uint32_t uintValue3;
  long double floatValue4;

  floatPtr1 = (float *)(human + 0x254);
  player = Human_IsPlayer((Human *)(uintptr_t)(human));
  if (((player == '\0') || (player = PlayerXPHit(), player == '\0')) &&
     (*(char *)(human + 0xcf6) != '\0')) {
    *(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = 0xd;
    HumanDamage_GetZone(floatPtr1,0xd);
    floatValue4 = (long double)Game_BlastFalloff(message,human,human + 0x20,
                                       *(float *)(human + 0xa0) * 0.33333334,1);
    if (floatValue4 != (long double)0.0) {
      floatValue4 = floatValue4 * (long double)*(float *)(human + 0x2cc);
      *(float *)(human + 0x2c8) = (float)(floatValue4 + (long double)*(float *)(human + 0x2c8));
      floatValue4 = floatValue4 + (long double)*floatPtr1;
      *floatPtr1 = (float)floatValue4;
      uintValue3 = *(uint32_t *)(human + 0x2f4);
      if ((long double)*(float *)(human + 600) <= floatValue4) {
        uintValue3 = uintValue3 | 0x20000;
        *(uint8_t *)(human + 0xcf5) = 1;
      }
      *(uint32_t *)(human + 0x2f4) = uintValue3;
      return;
    }
  }
  return;

}
