/*
 * Project I.G.I. (2000) - decompiled function 00520910
 *
 * Name      : Origo_GetBounds
 * Module    : origo
 * Signature : void Origo_GetBounds(Origo * origo, BoundSphere * boundSphere)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

void Origo_GetBounds(Origo * origo, BoundSphere * boundSphere)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(origo));
  uint32_t * valueB = (uint32_t *)igi_ptr((uintptr_t)(boundSphere));
  float floatValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  long double radius;

  uintPtr3 = (uint32_t *)(object + 0x20);
  uintPtr4 = valueB;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  valueB[6] = 0;
  valueB[7] = 0;
  valueB[8] = 0;
  valueB[9] = 0x3f800000;
  valueB[10] = 0;
  valueB[0xb] = 0;
  valueB[0xc] = 0;
  valueB[0xd] = 0x3f800000;
  valueB[0xe] = 0;
  valueB[0xf] = 0;
  valueB[0x10] = 0;
  valueB[0x11] = 0x3f800000;
  valueB[0x12] = 0;
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  valueB[0x14] = 0;
  valueB[0x13] = (float)(radius * (long double)floatValue1);
  return;

}
