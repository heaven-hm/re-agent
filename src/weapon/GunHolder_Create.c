/*
 * Project I.G.I. (2000) - decompiled function 0046E210
 *
 * Name      : GunHolder_Create
 * Module    : weapon
 * Signature : void GunHolder_Create(GunHolder * gunHolder)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunHolder_Create(GunHolder * gunHolder)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(gunHolder));
  float floatValue1;
  uint32_t world;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  world = Game_GetWorld(task,0);
  RigidDynCubeObj_Init(world);
  *(uint32_t *)(task + 0x25a0) = 0;
  *(uint32_t *)(task + 0x25a8) = 0;
  *(uint32_t *)(task + 0x2598) = 0;
  *(uint32_t *)(task + 0x259c) = 0;
  *(uint32_t *)(task + 0x25a4) = 0;
  *(uint32_t *)(task + 0x25ac) = 0;
  if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
    floatValue1 = *(float *)(task + 0xa0);
  }
  else {
    floatValue1 = *(float *)(task + 0x9c);
  }
  if (*(float *)(task + 0x98) <= floatValue1) {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue1 = *(float *)(task + 0xa0);
    }
    else {
      floatValue1 = *(float *)(task + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(task + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c),1);
  world = Game_GetWorld(task,(uint32_t *)(task + 0x2598),(float)(radius * (long double)floatValue1));
  DynCube_Add(world);
  *(uint32_t *)(task + 0x25b0) = 0x3f800000;
  *(uint32_t *)(task + 0x25b4) = 0;
  *(uint32_t *)(task + 0x25b8) = 0;
  *(uint32_t *)(task + 0x25bc) = 0;
  *(uint32_t *)(task + 0x25c0) = 0x3f800000;
  *(uint32_t *)(task + 0x25c4) = 0;
  *(uint32_t *)(task + 0x25c8) = 0;
  *(uint32_t *)(task + 0x25cc) = 0;
  *(uint32_t *)(task + 0x25d0) = 0x3f800000;
  *(uint32_t *)(task + 0x25d4) = 0;
  uintPtr4 = (uint32_t *)(task + 0x25b0);
  uintPtr5 = (uint32_t *)(task + 0x70);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(uintptr_t)(int64_t)((task + 0x25e8)) = 0x43b40000;
  *(uint32_t *)(task + 0x25ec) = 0x43b40000;
  *(uint32_t *)(task + 0x25f0) = 0x41200000;
  *(uint8_t *)(task + 0x25d8) = 0;
  *(uint32_t *)(task + 0x2694) = 1;
  VarString_Init((VarString *)(uintptr_t)(task + 0x25f4));
  VarString_Init((VarString *)(uintptr_t)(task + 0x2644));
  *(uint8_t *)(task + 0x2698) = 0;
  return;

}
