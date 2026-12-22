/*
 * Project I.G.I. (2000) - decompiled function 004754C0
 *
 * Name      : ProxMine_Move
 * Module    : proxmine
 * Signature : void ProxMine_Move(Gun * gun, GunMoveMsg * gunMoveMsg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Move(Gun * gun, GunMoveMsg * gunMoveMsg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(gunMoveMsg));
  float floatValue1;
  uint32_t world;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  if (*(char *)(group + 0xf0) == '\0') {
    uintPtr4 = (uint32_t *)*matrix;
    uintPtr5 = (uint32_t *)(group + 0x20);
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    uintPtr4 = (uint32_t *)matrix[1];
    uintPtr5 = (uint32_t *)(group + 0x70);
    for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    return;
  }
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
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c));
  world = Game_GetWorld(group,*matrix,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  uintPtr4 = (uint32_t *)matrix[1];
  uintPtr5 = (uint32_t *)(group + 0x70);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  return;

}
