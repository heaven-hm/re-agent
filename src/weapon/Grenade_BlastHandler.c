/*
 * Project I.G.I. (2000) - decompiled function 00476EB0
 *
 * Name      : Grenade_BlastHandler
 * Module    : weapon
 * Signature : void Grenade_BlastHandler(Grenade * grenade, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_BlastHandler(Grenade * grenade, void * dataPtr)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grenade));
  uint32_t blast = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  long double radius;

  if (*(int32_t *)(group + 0x720) != 0) {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      floatValue1 = *(float *)(group + 0xa0);
    }
    else {
      floatValue1 = *(float *)(group + 0x9c);
    }
    if (*(float *)(group + 0x98) <= floatValue1) {
      if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
        floatValue1 = *(float *)(group + 0xa0);
      }
      else {
        floatValue1 = *(float *)(group + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(group + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c),0);
    radius = (long double)Game_BlastFalloff(blast,group,group + 0x20,
                                       (float)(radius * (long double)floatValue1));
    if (radius != (long double)0.0) {
      *(uint32_t *)(group + 0x720) = 0;
    }
  }
  return;

}
