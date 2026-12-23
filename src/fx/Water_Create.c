/*
 * Project I.G.I. (2000) - decompiled function 00518B90
 *
 * Name      : Water_Create
 * Module    : fx
 * Signature : void Water_Create(Water * water)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"
#include "../us_guest_types.h"

#define US_TERRAIN_PTR_ADDR 0x00A44344u
#define US_WATER_LIST_BASE 0x00A80200u /* Water task registry */
#define US_WATER_COUNT_ADDR 0x00A8101Cu
#define US_WATER_CURSOR_ADDR 0x00A81020u

void Water_Create(Water * water)
{
  uint8_t *obj = (uint8_t *)igi_ptr((uintptr_t)water);
  uint32_t self = (uint32_t)igi_guest_addr(water);
  uint32_t *entries = (uint32_t *)igi_ptr((uintptr_t)US_WATER_LIST_BASE);
  int32_t *count = (int32_t *)igi_ptr((uintptr_t)US_WATER_COUNT_ADDR);
  uint32_t find;

  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0xf0)))) = *(uint32_t *)igi_ptr((uintptr_t)US_TERRAIN_PTR_ADDR);
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4be8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4bf0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4bf8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c00)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c08)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c10)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4bec)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4bf4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4bfc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c04)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c0c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c14)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c24)))) = 10;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c34)))) = 0x200;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c1c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c18)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c38)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c3c)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c40)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((obj + 0x4c44)))) = 0xffffffff;
  find = (uint32_t)igi_guest_addr(VirModel_Find(((void *)igi_ptr((uintptr_t)(string_johan_0053c918)))));
  RigidDynCubeObj_Init(*((uint32_t *)igi_ptr((uintptr_t)((obj + 0xf0)))), (int32_t)self, find);
  DynCube_Add(*((int32_t *)igi_ptr((uintptr_t)((obj + 0xf0)))), (int32_t)self,
              (void *)igi_ptr((uintptr_t)(self + 0x4bd0)), 0x45800000, 2);
  *(int32_t *)igi_ptr((uintptr_t)US_WATER_CURSOR_ADDR) = 0;
  entries[*count] = self;
  *count = *count + 1;
}
