/*
 * Project I.G.I. (2000) - decompiled function 004FB700
 *
 * Name      : PhysicsObj_SetPhysType
 * Module    : physics
 * Signature : uint32_t PhysicsObj_SetPhysType(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_SetPhysType(int32_t arg1, int32_t arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  float * fPtr4;
  uint8_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  iVal2 = arg1;
  if (arg2 == 0) {
    Body_SetBox(arg1 + 0xf0,0x447a0000,0x46133333,0x469ccccd,0x45c00000);
    *(uint32_t *)(arg1 + 0x68c) = 0;
  }
  else {
    *(int32_t *)(arg1 + 0x1b4) = arg2;
    iVal3 = PhysicsObjType_GetSize(arg2);
    iVal3 = PhysicsObjType_GetSize(*(uint32_t *)(arg1 + 0x1b4),*(float *)(iVal3 + 8) * 4096.0);
    fPtr4 = (float *)(uintptr_t)(int64_t)(PhysicsObjType_GetSize
                                (*(uint32_t *)(arg1 + 0x1b4),*(float *)(iVal3 + 4) * 4096.0));
    Body_SetBox(arg1 + 0xf0,*(uint32_t *)(*(int32_t *)(arg1 + 0x1b4) + 8),*fPtr4 * 4096.0);
    iVal3 = 0x16;
    *(float *)(arg1 + 0xfc) = *(float *)(arg1 + 0xfc) * 1.01;
    *(float *)(arg1 + 0x100) = *(float *)(arg1 + 0x100) * 1.01;
    *(float *)(arg1 + 0x104) = *(float *)(arg1 + 0x104) * 1.01;
    *(uint32_t *)(arg1 + 0x68c) = *(uint32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x148);
    uPtr5 = (uint8_t *)(arg1 + 0x1d5);
    do {
      *uPtr5 = 0;
      uPtr5 = uPtr5 + 0x38;
      iVal3 = iVal3 + -1;
    } while (iVal3 != 0);
    ptrVal1 = (int32_t *)(arg1 + 0x68c);
    arg1 = 0;
    if (0 < *ptrVal1) {
      iVal3 = 0;
      uPtr6 = (uint32_t *)(iVal2 + 0x1bc);
      do {
        uPtr6[1] = *(uint32_t *)(iVal3 + 0x154 + *(int32_t *)(iVal2 + 0x1b4));
        *uPtr6 = *(uint32_t *)(iVal3 + 0x150 + *(int32_t *)(iVal2 + 0x1b4));
        uPtr6[2] = *(uint32_t *)(iVal3 + 0x158 + *(int32_t *)(iVal2 + 0x1b4));
        *(uint8_t *)(uPtr6 + 6) = 1;
        *(uint8_t *)((int32_t)uPtr6 + 0x19) = 1;
        *(uint8_t *)((int32_t)uPtr6 + 0x1a) = 0;
        uPtr6[7] = *(uint32_t *)(iVal3 + 0x15c + *(int32_t *)(iVal2 + 0x1b4));
        uPtr6[8] = *(uint32_t *)(iVal3 + 0x160 + *(int32_t *)(iVal2 + 0x1b4));
        uPtr6[0xd] = 0;
        Render_BindTexture(&local_c,iVal2,*(uint32_t *)(iVal3 + 0x14c + *(int32_t *)(iVal2 + 0x1b4)),
                           arg2 + 0x138);
        iVal3 = iVal3 + 0x18;
        uPtr6[3] = local_c;
        uPtr6[4] = local_8;
        uPtr6[5] = local_4;
        arg1 = arg1 + 1;
        uPtr6 = uPtr6 + 0xe;
      } while (arg1 < *(int32_t *)(iVal2 + 0x68c));
    }
  }
  uPtr6 = (uint32_t *)(iVal2 + 0x20);
  uPtr7 = (uint32_t *)(iVal2 + 0x6c0);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(uint32_t *)(iVal2 + 0x708) = 0;
  uPtr6 = (uint32_t *)(iVal2 + 0x70);
  uPtr7 = (uint32_t *)(iVal2 + 0x694);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(uint32_t *)(iVal2 + 0x710) = 0;
  *(uint32_t *)(iVal2 + 0x718) = 0;
  *(uint32_t *)(iVal2 + 0x1b8) = 0;
  *(uint8_t *)(iVal2 + 0x690) = 0;
  *(uint32_t *)(iVal2 + 0x70c) = 0;
  *(uint32_t *)(iVal2 + 0x714) = 0;
  *(uint32_t *)(iVal2 + 0x71c) = 0;
  *(uint32_t *)(iVal2 + 0x6dc) = 0x3f800000;
  *(uint32_t *)(uintptr_t)(int64_t)((iVal2 + 0x6e0)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((iVal2 + 0x6e4)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((iVal2 + 0x6e8)) = 0;
  *(uint32_t *)(iVal2 + 0x6ec) = 0x3f800000;
  *(uint32_t *)(iVal2 + 0x6f0) = 0;
  *(uint32_t *)(iVal2 + 0x6f4) = 0;
  *(uint32_t *)(iVal2 + 0x6f8) = 0;
  *(uint32_t *)(iVal2 + 0x6fc) = 0x3f800000;
  *(uint32_t *)(iVal2 + 0x700) = 0;
  return;
}
