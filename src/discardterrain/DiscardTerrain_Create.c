/*
 * Project I.G.I. (2000) - decompiled function 0052C000
 *
 * Name      : DiscardTerrain_Create
 * Module    : discardterrain
 * Signature : void DiscardTerrain_Create(DiscardTerrain * discardTerrain)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_Create(DiscardTerrain * discardTerrain)
{
  int32_t deltaTime = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((discardTerrain)))));
  uint32_t find;

  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0xf8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x108)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0xf0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x110)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x118)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x120)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x128)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x130)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0xf4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0xfc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x104)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x10c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x114)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x11c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x124)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 300)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x134)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x150)))) = 10;
  find = VirModel_Find(((const char *)igi_ptr((uintptr_t)((string_johan_0053c918)))));
  RigidDynCubeObj_Init(globalData_00a44344,deltaTime,find);
  DynCube_Add(*((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x68)))),deltaTime,((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0xf0)))),0x45800000,4);
  return;

}
