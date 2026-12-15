/*
 * Project I.G.I. (2000) - decompiled function 00478A90
 *
 * Name      : Gun_MoveHandler
 * Module    : weapon
 * Signature : uint32_t Gun_MoveHandler(int32_t group, uint32_t * message)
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

uint32_t Gun_MoveHandler(int32_t group, uint32_t * message)
{
  double * doublePtr1;
  float floatValue2;
  uint32_t world;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  if (*(char *)(group + 0xf0) == '\0') {
    uintPtr5 = (uint32_t *)*message;
    uintPtr6 = (uint32_t *)(group + 0x20);
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr6 = *uintPtr5;
      uintPtr5 = uintPtr5 + 1;
      uintPtr6 = uintPtr6 + 1;
    }
  }
  else {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      floatValue2 = *(float *)(group + 0xa0);
    }
    else {
      floatValue2 = *(float *)(group + 0x9c);
    }
    if (*(float *)(group + 0x98) <= floatValue2) {
      if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
        floatValue2 = *(float *)(group + 0xa0);
      }
      else {
        floatValue2 = *(float *)(group + 0x9c);
      }
    }
    else {
      floatValue2 = *(float *)(group + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c));
    world = Game_GetWorld(group,*message,(float)(radius * (long double)floatValue2));
    DynCube_Move(world);
  }
  uintPtr5 = (uint32_t *)message[1];
  uintPtr6 = (uint32_t *)(group + 0x70);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  doublePtr1 = (double *)(group + 0x178);
  Model_GetPoint(doublePtr1,group,2);
  *doublePtr1 = *(double *)(group + 0x20) + *doublePtr1;
  *(double *)(group + 0x180) = *(double *)(group + 0x28) + *(double *)(group + 0x180);
  *(double *)(group + 0x188) = *(double *)(group + 0x30) + *(double *)(group + 0x188);
  GunShot_SetMuzzlePos(**(uint32_t **)(group + 0x130),doublePtr1);
  return 0;
}
