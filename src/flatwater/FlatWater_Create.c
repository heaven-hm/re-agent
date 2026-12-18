/*
 * Project I.G.I. (2000) - decompiled function 0051D840
 *
 * Name      : FlatWater_Create
 * Module    : flatwater
 * Signature : void FlatWater_Create(FlatWater * flatWater)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_Create(FlatWater * flatWater)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(flatWater));
  uint32_t * uintPtr1;

  *(int32_t *)(weight + 0x68) = globalData_00a44344;
  *(uint32_t *)(weight + 0x70) = 0;
  *(uint32_t *)(weight + 0x7c) = 0x3f555550;
  *(uint32_t *)(weight + 0x78) = 0x46ea6000;
  *(uint32_t *)(weight + 0x74) = 0x40140000;
  *(uint32_t *)(weight + 0x80) = 0;
  *(uint32_t *)(weight + 0x84) = 0;
  *(uint32_t *)(weight + 0x88) = 0;
  DynCube_ListAdd((Terrain *)(uintptr_t)(*(uint32_t *)(weight + 0x68)), (DynCubeObj *)(uintptr_t)(weight), (int)(0xffffffff));
  *(uint8_t **)(globalData_00a44344 + 0xdfc) = &globalData_00ba2000;
  uintPtr1 = *(uint32_t **)(globalData_00a44344 + 0xdfc);
  *uintPtr1 = *(uint32_t *)(weight + 0x70);
  uintPtr1[1] = *(uint32_t *)(weight + 0x74);
  return;

}
