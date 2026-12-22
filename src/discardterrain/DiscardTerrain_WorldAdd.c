/*
 * Project I.G.I. (2000) - decompiled function 0052C5A0
 *
 * Name      : DiscardTerrain_WorldAdd
 * Module    : discardterrain
 * Signature : void DiscardTerrain_WorldAdd(DiscardTerrain * discardTerrain, WorldEventArg * worldEventArg)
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

void DiscardTerrain_WorldAdd(DiscardTerrain * discardTerrain, WorldEventArg * worldEventArg)
{
  int32_t deltaTime = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((discardTerrain)))));
  int32_t arg = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((worldEventArg)))));
  DynCube_Add(*((uint32_t *)igi_ptr((uintptr_t)((deltaTime + 0x68)))),deltaTime,((void *)igi_ptr((uintptr_t)(deltaTime + 0xf0))),0x45800000,4);
  DynCube_MoveBox(((Terrain *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((arg + 4)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((deltaTime)))), ((const Vec3d *)igi_ptr((uintptr_t)((deltaTime + 0x138)))), ((const Vec3d *)igi_ptr((uintptr_t)((deltaTime + 0x108)))), ((const Vec3d *)igi_ptr((uintptr_t)((deltaTime + 0x120)))));
  return;

}
