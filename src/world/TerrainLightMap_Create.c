/*
 * Project I.G.I. (2000) - decompiled function 004F8190
 *
 * Name      : TerrainLightMap_Create
 * Module    : world
 * Signature : void TerrainLightMap_Create(TerrainLightMap * lm)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_Create(TerrainLightMap * lm)
{
  rt_native_method_enter(0x004F8190u, "TerrainLightMap_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lm)));
  int32_t lightmap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lm)))));
  int32_t intValue1;
  uint32_t * uintPtr2;

  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x68)))) = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x70)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x78)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x80)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x88)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x90)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x98)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xa0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xa8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xb0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x74)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x7c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x84)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x8c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x94)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x9c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xa4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xac)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xb4)))) = 0;
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xe4))));
  for (intValue1 = 9; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc1)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc2)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 200)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 199)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xd8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xdc)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xb8)))) = 10;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc5)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc6)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc3)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xd0)))) = 0x40;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xc9)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x10c)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xca)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xcb)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xcc)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((lightmap + 0xcd)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xd4)))) = 0x40;
  *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x108)))) = 0;
  Random_Seed(((Random *)igi_ptr((uintptr_t)((&globalData_00a76cd0)))), (unsigned int)(0x19111911));
  return;

}
