/*
 * Project I.G.I. (2000) - decompiled function 0042FB40
 *
 * Name      : Car_Blast
 * Module    : vehicle
 * Signature : void Car_Blast(Car * car, char * text)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Blast(Car * car, char * text)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(car));
  int32_t blast = (int32_t)igi_guest_addr((const void *)(text));
  float floatValue1;
  long double radius;

  if ((*(int32_t **)(blast + 0x18) != (int32_t *)0x0) && (**(int32_t **)(blast + 0x18) == 0xc)) {
    if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
      floatValue1 = *(float *)(count + 0xa0);
    }
    else {
      floatValue1 = *(float *)(count + 0x9c);
    }
    if (*(float *)(count + 0x98) <= floatValue1) {
      if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
        floatValue1 = *(float *)(count + 0xa0);
      }
      else {
        floatValue1 = *(float *)(count + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(count + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(count + 0x6c),1);
    radius = (long double)Game_BlastFalloff(blast,count,count + 0x20,
                                       (float)(radius * (long double)floatValue1));
    if (radius != (long double)0.0) {
      *(uint8_t *)(count + 0x91c) = 1;
    }
  }
  return;

}
