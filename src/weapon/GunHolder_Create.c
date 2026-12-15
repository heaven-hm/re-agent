/*
 * Project I.G.I. (2000) - decompiled function 0046E210
 *
 * Name      : GunHolder_Create
 * Module    : weapon
 * Signature : uint32_t GunHolder_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunHolder_Create(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
  *(uint32_t *)(arg1 + 0x25a0) = 0;
  *(uint32_t *)(arg1 + 0x25a8) = 0;
  *(uint32_t *)(arg1 + 0x2598) = 0;
  *(uint32_t *)(arg1 + 0x259c) = 0;
  *(uint32_t *)(arg1 + 0x25a4) = 0;
  *(uint32_t *)(arg1 + 0x25ac) = 0;
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  uVal2 = Game_GetWorld(arg1,(uint32_t *)(arg1 + 0x2598),(float)(fVal6 * (long double)fVal1));
  DynCube_Add(uVal2);
  *(uint32_t *)(arg1 + 0x25b0) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x25b4) = 0;
  *(uint32_t *)(arg1 + 0x25b8) = 0;
  *(uint32_t *)(arg1 + 0x25bc) = 0;
  *(uint32_t *)(arg1 + 0x25c0) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x25c4) = 0;
  *(uint32_t *)(arg1 + 0x25c8) = 0;
  *(uint32_t *)(arg1 + 0x25cc) = 0;
  *(uint32_t *)(arg1 + 0x25d0) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x25d4) = 0;
  uPtr4 = (uint32_t *)(arg1 + 0x25b0);
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x25e8)) = 0x43b40000;
  *(uint32_t *)(arg1 + 0x25ec) = 0x43b40000;
  *(uint32_t *)(arg1 + 0x25f0) = 0x41200000;
  *(uint8_t *)(arg1 + 0x25d8) = 0;
  *(uint32_t *)(arg1 + 0x2694) = 1;
  VarString_Init(arg1 + 0x25f4);
  VarString_Init(arg1 + 0x2644);
  *(uint8_t *)(arg1 + 0x2698) = 0;
  return;
}
