/*
 * Project I.G.I. (2000) - decompiled function 00520730
 *
 * Name      : Origo_Create
 * Module    : origo
 * Signature : uint32_t Origo_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

uint32_t Origo_Create(int32_t arg1)
{
  uint32_t uVal1;

  *(uint32_t *)(arg1 + 0xf0) = globalData_00a44344;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0x108) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0;
  uVal1 = VirModel_Find(string_johan_0053c918);
  RigidDynCubeObj_Init(*(uint32_t *)(arg1 + 0xf0),arg1,uVal1);
  DynCube_Add(*(uint32_t *)(arg1 + 0xf0),arg1,(uint32_t *)(arg1 + 0xf8),0x45800000,1);
  return;
}
