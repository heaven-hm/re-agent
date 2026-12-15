/*
 * Project I.G.I. (2000) - decompiled function 004468F0
 *
 * Name      : Door_CreateHandler
 * Module    : world
 * Signature : uint32_t Door_CreateHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_CreateHandler(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  uint8_t * uPtr3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  uVal2 = Game_GetTaskList0(arg1);
  QTaskList_Add(uVal2);
  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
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
  fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  uVal2 = Game_GetWorld(arg1,(uint32_t *)(arg1 + 0xf0),(float)(fVal7 * (long double)fVal1));
  DynCube_Add(uVal2);
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x70) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x80) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x84) = 0;
  *(uint32_t *)(arg1 + 0x88) = 0;
  *(uint32_t *)(arg1 + 0x8c) = 0;
  *(uint32_t *)(arg1 + 0x90) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x94) = 0;
  *(uint8_t *)(arg1 + 0x13c) = 0;
  *(uint32_t *)(arg1 + 0x140) = 0x42b40000;
  *(uint32_t *)(arg1 + 0x144) = 0x3f000000;
  *(uint8_t *)(arg1 + 0x148) = 0;
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  uPtr6 = (uint32_t *)(arg1 + 0x110);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  *(uint32_t *)(arg1 + 0x188) = 0;
  *(uint32_t *)(arg1 + 0x18c) = 0;
  *(uint32_t *)(arg1 + 0x108) = 0;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint8_t *)(arg1 + 0x198) = 0;
  *(uint8_t *)(arg1 + 0x19d) = 0;
  *(uint8_t *)(arg1 + 0x19e) = 0;
  VarString_Init(arg1 + 0x1a0);
  VarString_Init(arg1 + 0x1f0);
  VarString_Init(arg1 + 0x240);
  *(uint8_t *)(arg1 + 0x290) = 0;
  *(uint32_t *)(arg1 + 0x294) = 0x40800000;
  *(uint32_t *)(arg1 + 0x298) = 0;
  *(uint32_t *)(arg1 + 0x138) = 0;
  *(uint32_t *)(arg1 + 0x194) = 0;
  uPtr3 = (uint8_t *)(arg1 + 0x158);
  iVal4 = 3;
  do {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 0x10;
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e0)) = 0;
  return;
}
