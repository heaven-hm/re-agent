/*
 * Project I.G.I. (2000) - decompiled function 004F8EF0
 *
 * Name      : TerrainLightMap_SetDrawInfo
 * Module    : world
 * Signature : void TerrainLightMap_SetDrawInfo(TerrainLightMap * terrainLightMap)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_SetDrawInfo(TerrainLightMap * terrainLightMap)
{
  rt_native_method_enter(0x004F8EF0u, "TerrainLightMap_SetDrawInfo", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(terrainLightMap)));
  uint8_t * lightmap = (uint8_t *)igi_ptr((uintptr_t)terrainLightMap);
  int32_t entryOffset = *((int32_t *)igi_ptr((uintptr_t)((lightmap + 0xd8)))) * 0x30;
  uint32_t shifted;

  *(uint32_t *)igi_ptr((uintptr_t)(0x00BA80C8u + entryOffset)) = *((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x108))));
  *(uint32_t *)igi_ptr((uintptr_t)(0x00BA80B0u + entryOffset)) = 0x3f800000;
  int32_t shift = 0x17 - *((int32_t *)igi_ptr((uintptr_t)((lightmap + 0xb8))));
  *(int32_t *)igi_ptr((uintptr_t)(0x00BA80A4u + entryOffset)) = shift;
  shifted = 1u << (shift & 0x1f);
  *(uint32_t *)igi_ptr((uintptr_t)(0x00BA80B0u + entryOffset)) =
      igi_float_bits((__typeof__(1.0))1.0 / (__typeof__(1.0))(int32_t)shifted *
                     (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(0x00BA80B0u + entryOffset))));
  *(uint32_t *)igi_ptr((uintptr_t)(0x00BA80B4u + entryOffset)) =
      igi_float_bits((__typeof__(1.0))256.0 / (__typeof__(1.0))*((int32_t *)igi_ptr((uintptr_t)((lightmap + 0xd4)))) * 0.5);
  union { uint64_t bits; __typeof__(1.0) value; } source, result;
  source.bits = *((uint64_t *)igi_ptr((uintptr_t)((lightmap + 0x20))));
  result.value = source.value - (__typeof__(1.0))(int32_t)(0x40000000 >> ((uint8_t)*((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xb8)))) & 0x1f));
  *(uint64_t *)igi_ptr((uintptr_t)(0x00BA80B8u + entryOffset)) = result.bits;
  source.bits = *((uint64_t *)igi_ptr((uintptr_t)((lightmap + 0x28))));
  result.value = source.value - (__typeof__(1.0))(int32_t)(0x40000000 >> ((uint8_t)*((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0xb8)))) & 0x1f));
  *(uint64_t *)igi_ptr((uintptr_t)(0x00BA80C0u + entryOffset)) = result.bits;
  return;

}
