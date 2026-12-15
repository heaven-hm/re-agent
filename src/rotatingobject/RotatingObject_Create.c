/*
 * Project I.G.I. (2000) - decompiled function 00438C30
 *
 * Name      : RotatingObject_Create
 * Module    : rotatingobject
 * Signature : uint32_t RotatingObject_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

uint32_t RotatingObject_Create(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x30) = 0;
  *(uint32_t *)(arg1 + 0x20) = 0;
  *(uint32_t *)(arg1 + 0x24) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  *(uint32_t *)(arg1 + 0x34) = 0;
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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  uVal2 = Game_GetWorld(arg1,(uint32_t *)(arg1 + 0x20),(float)(fVal6 * (long double)fVal1));
  DynCube_Add(uVal2);
  *(uint32_t *)(arg1 + 0x160) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x164) = 0;
  *(uint32_t *)(arg1 + 0x168) = 0;
  *(uint32_t *)(arg1 + 0x16c) = 0;
  *(uint32_t *)(arg1 + 0x170) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x174) = 0;
  *(uint32_t *)(arg1 + 0x178) = 0;
  *(uint32_t *)(arg1 + 0x17c) = 0;
  *(uint32_t *)(arg1 + 0x180) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x184) = 0;
  uPtr4 = (uint32_t *)(arg1 + 0x160);
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(arg1 + 0x1a0) = 0;
  uVal2 = SoundParams_New(1);
  *(uint32_t *)(arg1 + 0x1a4) = uVal2;
  *(uint32_t *)(arg1 + 0x120) = 0x41200000;
  *(uint32_t *)(arg1 + 0x124) = 0x41200000;
  *(uint32_t *)(arg1 + 0x128) = 0x41200000;
  *(uint8_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 300) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x130) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x134) = 0x3f800000;
  *(uint8_t *)(arg1 + 0x138) = 1;
  VarString_Init(arg1 + 0x1ac);
  *(uint8_t *)(arg1 + 0x1a8) = 0;
  return;
}
