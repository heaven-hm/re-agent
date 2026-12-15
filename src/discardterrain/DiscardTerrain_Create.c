/*
 * Project I.G.I. (2000) - decompiled function 0052C000
 *
 * Name      : DiscardTerrain_Create
 * Module    : discardterrain
 * Signature : uint32_t DiscardTerrain_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

uint32_t DiscardTerrain_Create(int32_t arg1)
{
  uint32_t uVal1;

  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0x108) = 0;
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0x110) = 0;
  *(uint32_t *)(arg1 + 0x118) = 0;
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0;
  *(uint32_t *)(arg1 + 0x130) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint32_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x11c) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 300) = 0;
  *(uint32_t *)(arg1 + 0x134) = 0;
  *(uint32_t *)(arg1 + 0x150) = 10;
  uVal1 = VirModel_Find(string_johan_0053c918);
  RigidDynCubeObj_Init(globalData_00a44344,arg1,uVal1);
  DynCube_Add(*(uint32_t *)(arg1 + 0x68),arg1,(uint32_t *)(arg1 + 0xf0),0x45800000,4);
  return;
}
