/*
 * Project I.G.I. (2000) - decompiled function 0051D840
 *
 * Name      : FlatWater_Create
 * Module    : flatwater
 * Signature : void FlatWater_Create(FlatWater * flatWater)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_Create(FlatWater * flatWater)
{
  rt_native_method_enter(0x0051D840u, "FlatWater_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(flatWater)));
  uint32_t water_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatWater)))));
  uint32_t terrain_address = *((uint32_t *)igi_ptr((uintptr_t)(0x00A44344u)));
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x68u))) = terrain_address;
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x70u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x7cu))) = 0x3F555550u;
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x78u))) = 0x46EA6000u;
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x74u))) = 0x40140000u;
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x80u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x84u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x88u))) = 0u;
  DynCube_ListAdd((Terrain *)igi_ptr((uintptr_t)(terrain_address)), (DynCubeObj *)igi_ptr((uintptr_t)(water_address)), (int)(0xFFFFFFFF));
  *((uint32_t *)igi_ptr((uintptr_t)(terrain_address + 0xdfcu))) = 0x00BA2000u;
  *((uint32_t *)igi_ptr((uintptr_t)(0x00BA2000u))) =
      *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x70u)));
  *((uint32_t *)igi_ptr((uintptr_t)(0x00BA2004u))) =
      *((uint32_t *)igi_ptr((uintptr_t)(water_address + 0x74u)));
  return;
}
