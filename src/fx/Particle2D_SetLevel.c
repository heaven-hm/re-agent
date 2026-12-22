/*
 * Project I.G.I. (2000) - decompiled function 004FE5E0
 *
 * Name      : Particle2D_SetLevel
 * Module    : fx
 * Signature : uint32_t Particle2D_SetLevel(int32_t particleSystem, uint32_t level)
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

#define PARTICLE2D_ITEMS_OFFSET 0x6C
#define PARTICLE2D_COUNT_OFFSET 0xF0
#define PARTICLE2D_ITEM_LEVEL_OFFSET 0x30

uint32_t Particle2D_SetLevel(int32_t particleSystem, uint32_t level)
{
  rt_native_method_enter(0x004FE5E0u, "Particle2D_SetLevel", 2u, (uint64_t)(uint32_t)(particleSystem), (uint64_t)(uint32_t)(level));
  /* Retail re-reads the count and the item-array pointer on every iteration,
   * so keep both loads inside the loop condition/body. */
  const int32_t *count = (const int32_t *)igi_ptr((uintptr_t)(particleSystem + PARTICLE2D_COUNT_OFFSET));

  for (int32_t index = 0; index < *count; index++) {
    int32_t items = *((const int32_t *)igi_ptr((uintptr_t)(particleSystem + PARTICLE2D_ITEMS_OFFSET)));
    int32_t item = *((const int32_t *)igi_ptr((uintptr_t)(items + index * 4)));
    *((uint32_t *)igi_ptr((uintptr_t)(item + PARTICLE2D_ITEM_LEVEL_OFFSET))) = level;
  }
  return 0;
}
