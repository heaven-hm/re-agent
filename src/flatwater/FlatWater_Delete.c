/*
 * Project I.G.I. (2000) - decompiled function 0051D8B0
 *
 * Name      : FlatWater_Delete
 * Module    : flatwater
 * Signature : void FlatWater_Delete(FlatWater * flatWater)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_Delete(FlatWater * flatWater)
{
  rt_native_method_enter(0x0051D8B0u, "FlatWater_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatWater))))));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatWater)))));
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a44344 + 0xdfc)))) = 0;
  DynCube_ListRemove(((Terrain *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((weight + 0x68)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((weight)))), (int)(0xffffffff));
  return;

}
