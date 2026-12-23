/*
 * Project I.G.I. (2000) - decompiled function 00434CD0
 *
 * Name      : Plane_LoadState
 * Module    : vehicle
 * Signature : void Plane_LoadState(Plane * plane, void ** msg)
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

void Plane_LoadState(Plane * plane, void ** msg)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(plane));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;
  int32_t intValue2;
  uint32_t world;
  long double radius;

  intValue2 = *message;
  Vehicle_LoadState((Vehicle *)(uintptr_t)(param), (void **)(uintptr_t)(message));
  *(uint8_t *)(param + 0x82c) = *(uint8_t *)(intValue2 + 0x70);
  *(uint8_t *)(param + 0x82d) = *(uint8_t *)(intValue2 + 0x71);
  *(uint8_t *)(param + 0x744) = *(uint8_t *)(intValue2 + 0x72);
  *(uint8_t *)(param + 0x82e) = *(uint8_t *)(intValue2 + 0x73);
  *(uint8_t *)(param + 0x82f) = *(uint8_t *)(intValue2 + 0x74);
  if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
    floatValue1 = *(float *)(param + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param + 0x9c);
  }
  if (*(float *)(param + 0x98) <= floatValue1) {
    if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
      floatValue1 = *(float *)(param + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param + 0x6c));
  world = Game_GetWorld(param,intValue2 + 0x10,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  return;

}
