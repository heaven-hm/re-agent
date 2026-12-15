/*
 * Project I.G.I. (2000) - decompiled function 004FB700
 *
 * Name      : PhysicsObj_SetPhysType
 * Module    : physics
 * Signature : uint32_t PhysicsObj_SetPhysType(int32_t object, int32_t phys)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_SetPhysType(int32_t object, int32_t phys)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t size;
  float * floatPtr4;
  uint8_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  intValue2 = object;
  if (phys == 0) {
    Body_SetBox(object + 0xf0,0x447a0000,0x46133333,0x469ccccd,0x45c00000);
    *(uint32_t *)(object + 0x68c) = 0;
  }
  else {
    *(int32_t *)(object + 0x1b4) = phys;
    size = PhysicsObjType_GetSize(phys);
    size = PhysicsObjType_GetSize(*(uint32_t *)(object + 0x1b4),*(float *)(size + 8) * 4096.0);
    floatPtr4 = (float *)(uintptr_t)(int64_t)(PhysicsObjType_GetSize
                                (*(uint32_t *)(object + 0x1b4),*(float *)(size + 4) * 4096.0));
    Body_SetBox(object + 0xf0,*(uint32_t *)(*(int32_t *)(object + 0x1b4) + 8),*floatPtr4 * 4096.0);
    size = 0x16;
    *(float *)(object + 0xfc) = *(float *)(object + 0xfc) * 1.01;
    *(float *)(object + 0x100) = *(float *)(object + 0x100) * 1.01;
    *(float *)(object + 0x104) = *(float *)(object + 0x104) * 1.01;
    *(uint32_t *)(object + 0x68c) = *(uint32_t *)(*(int32_t *)(object + 0x1b4) + 0x148);
    uintPtr5 = (uint8_t *)(object + 0x1d5);
    do {
      *uintPtr5 = 0;
      uintPtr5 = uintPtr5 + 0x38;
      size = size + -1;
    } while (size != 0);
    ptrVal1 = (int32_t *)(object + 0x68c);
    object = 0;
    if (0 < *ptrVal1) {
      size = 0;
      uintPtr6 = (uint32_t *)(intValue2 + 0x1bc);
      do {
        uintPtr6[1] = *(uint32_t *)(size + 0x154 + *(int32_t *)(intValue2 + 0x1b4));
        *uintPtr6 = *(uint32_t *)(size + 0x150 + *(int32_t *)(intValue2 + 0x1b4));
        uintPtr6[2] = *(uint32_t *)(size + 0x158 + *(int32_t *)(intValue2 + 0x1b4));
        *(uint8_t *)(uintPtr6 + 6) = 1;
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr6 + 0x19)) = 1;
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr6 + 0x1a)) = 0;
        uintPtr6[7] = *(uint32_t *)(size + 0x15c + *(int32_t *)(intValue2 + 0x1b4));
        uintPtr6[8] = *(uint32_t *)(size + 0x160 + *(int32_t *)(intValue2 + 0x1b4));
        uintPtr6[0xd] = 0;
        Mesh3D_GetModelVertex(&localVar_c,intValue2,*(uint32_t *)(size + 0x14c + *(int32_t *)(intValue2 + 0x1b4)),
                           phys + 0x138);
        size = size + 0x18;
        uintPtr6[3] = localVar_c;
        uintPtr6[4] = localVar_8;
        uintPtr6[5] = localVar_4;
        object = object + 1;
        uintPtr6 = uintPtr6 + 0xe;
      } while (object < *(int32_t *)(intValue2 + 0x68c));
    }
  }
  uintPtr6 = (uint32_t *)(intValue2 + 0x20);
  uintPtr7 = (uint32_t *)(intValue2 + 0x6c0);
  for (size = 6; size != 0; size = size + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(intValue2 + 0x708) = 0;
  uintPtr6 = (uint32_t *)(intValue2 + 0x70);
  uintPtr7 = (uint32_t *)(intValue2 + 0x694);
  for (size = 10; size != 0; size = size + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(intValue2 + 0x710) = 0;
  *(uint32_t *)(intValue2 + 0x718) = 0;
  *(uint32_t *)(intValue2 + 0x1b8) = 0;
  *(uint8_t *)(intValue2 + 0x690) = 0;
  *(uint32_t *)(intValue2 + 0x70c) = 0;
  *(uint32_t *)(intValue2 + 0x714) = 0;
  *(uint32_t *)(intValue2 + 0x71c) = 0;
  *(uint32_t *)(intValue2 + 0x6dc) = 0x3f800000;
  *(uint32_t *)(uintptr_t)(int64_t)((intValue2 + 0x6e0)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((intValue2 + 0x6e4)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((intValue2 + 0x6e8)) = 0;
  *(uint32_t *)(intValue2 + 0x6ec) = 0x3f800000;
  *(uint32_t *)(intValue2 + 0x6f0) = 0;
  *(uint32_t *)(intValue2 + 0x6f4) = 0;
  *(uint32_t *)(intValue2 + 0x6f8) = 0;
  *(uint32_t *)(intValue2 + 0x6fc) = 0x3f800000;
  *(uint32_t *)(intValue2 + 0x700) = 0;
  return 0;
}
