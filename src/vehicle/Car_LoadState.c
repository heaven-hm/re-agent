/*
 * Project I.G.I. (2000) - decompiled function 0042FA60
 *
 * Name      : Car_LoadState
 * Module    : vehicle
 * Signature : void Car_LoadState(Car * car, void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_LoadState(Car * car, void ** dataPtr)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(car));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  float floatValue1;
  int32_t intValue2;
  uint32_t world;
  long double radius;

  intValue2 = *arg;
  Vehicle_LoadState((Vehicle *)(uintptr_t)(count), (void **)(uintptr_t)(arg));
  *(uint8_t *)(count + 0x744) = *(uint8_t *)(intValue2 + 0x74);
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
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(count + 0x6c));
  world = Game_GetWorld(count,intValue2 + 0x10,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  return;

}
