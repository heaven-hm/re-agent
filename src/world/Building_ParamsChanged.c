/*
 * Project I.G.I. (2000) - decompiled function 00448890
 *
 * Name      : Building_ParamsChanged
 * Module    : world
 * Signature : void Building_ParamsChanged(Building * building)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Building_ParamsChanged(Building * building)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(building));
  float floatValue1;
  uint32_t world;
  long double radius;

  SectorObject_SetModel((SectorObject *)(uintptr_t)(valueB), (const char *)(uintptr_t)(valueB + 0x1c8));
  if (*(float *)(valueB + 0x9c) <= *(float *)(valueB + 0xa0)) {
    floatValue1 = *(float *)(valueB + 0xa0);
  }
  else {
    floatValue1 = *(float *)(valueB + 0x9c);
  }
  if (*(float *)(valueB + 0x98) <= floatValue1) {
    if (*(float *)(valueB + 0x9c) <= *(float *)(valueB + 0xa0)) {
      floatValue1 = *(float *)(valueB + 0xa0);
    }
    else {
      floatValue1 = *(float *)(valueB + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(valueB + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(valueB + 0x6c));
  world = Game_GetWorld(valueB,valueB + 0x1d8,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  SectorObject_SetMatrix((SectorObject *)(uintptr_t)(valueB), (const Matrix *)(uintptr_t)(valueB + 0x1a0));
  SectorObject_Update((SectorObject *)(uintptr_t)(valueB));
  return;

}
