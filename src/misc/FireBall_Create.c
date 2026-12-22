/*
 * Project I.G.I. (2000) - decompiled function 004805F0
 *
 * Name      : FireBall_Create
 * Module    : misc
 * Signature : void FireBall_Create(FireBall * fireBall)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FireBall_Create(FireBall * fireBall)
{
  int32_t factorB = (int32_t)igi_guest_addr((const void *)(fireBall));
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
  world = Game_GetWorld(factorB,0);
  RigidDynCubeObj_Init(world);
  if (*(float *)(factorB + 0x9c) <= *(float *)(factorB + 0xa0)) {
    floatValue1 = *(float *)(factorB + 0xa0);
  }
  else {
    floatValue1 = *(float *)(factorB + 0x9c);
  }
  if (*(float *)(factorB + 0x98) <= floatValue1) {
    if (*(float *)(factorB + 0x9c) <= *(float *)(factorB + 0xa0)) {
      floatValue1 = *(float *)(factorB + 0xa0);
    }
    else {
      floatValue1 = *(float *)(factorB + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(factorB + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(factorB + 0x6c),2);
  world = Game_GetWorld(factorB,&stackUint_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(world);
  *(uint32_t *)(factorB + 0x110) = 0;
  *(uint32_t *)(factorB + 0xf0) = 0xffffffff;
  return;

}
