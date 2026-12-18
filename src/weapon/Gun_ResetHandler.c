/*
 * Project I.G.I. (2000) - decompiled function 00479B20
 *
 * Name      : Gun_ResetHandler
 * Module    : weapon
 * Signature : void Gun_ResetHandler(Gun * gun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_ResetHandler(Gun * gun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  float floatValue1;
  uint32_t world;
  long double radius;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_18 = 0;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  Gun_Reset((Gun *)(uintptr_t)(group));
  if (*(char *)(group + 0xf1) == '\0') {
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
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c),2);
    world = Game_GetWorld(group,&stackUint_18,(float)(radius * (long double)floatValue1));
    DynCube_Add(world);
    *(uint8_t *)(group + 0xf0) = 1;
  }
  return;

}
