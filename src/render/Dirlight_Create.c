/*
 * Project I.G.I. (2000) - decompiled function 00527160
 *
 * Name      : Dirlight_Create
 * Module    : render
 * Signature : void Dirlight_Create(Dirlight * dirlight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Create(Dirlight * dirlight)
{
  int32_t delta = (int32_t)igi_guest_addr((const void *)(dirlight));
  int32_t * ptrVal1;

  *(uint32_t *)(delta + 0x20) = globalData_00a44344;
  *(uint32_t *)(delta + 0x24) = 0;
  *(uint32_t *)(delta + 0x28) = 0;
  *(uint32_t *)(delta + 0x30) = 0;
  *(uint32_t *)(delta + 0x34) = 0;
  *(uint32_t *)(delta + 0x38) = 0;
  *(uint32_t *)(delta + 0x3c) = 0;
  *(uint32_t *)(delta + 0x40) = 0;
  *(uint32_t *)(delta + 0x44) = 0;
  *(uint32_t *)(delta + 0x48) = 0;
  *(uint32_t *)(delta + 0x2c) = 0x3f800000;
  *(uint8_t *)(delta + 0x4c) = 1;
  *(uint8_t *)(delta + 0x4d) = 1;
  ptrVal1 = (int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00ba1e04 + globalData_00ba1e08 * 4) * globalData_00ba1e10 + globalData_00ba1e00));
  *(int32_t *)(uintptr_t)(int64_t)((globalData_00ba1e14 + (int32_t)ptrVal1)) = globalData_00ba1e08;
  globalData_00ba1e08 = globalData_00ba1e08 + 1;
  *(int32_t **)(delta + 0x60) = ptrVal1;
  *ptrVal1 = delta;
  LightSource_Add((void *)(uintptr_t)(delta));
  return;

}
