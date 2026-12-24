/*
 * Project I.G.I. (2000) - decompiled function 0052B7F0
 *
 * Name      : DiscardTerrainArea_Create
 * Module    : discardterrainarea
 * Signature : void DiscardTerrainArea_Create(DiscardTerrainArea * discardTerrainArea)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

void DiscardTerrainArea_Create(DiscardTerrainArea * discardTerrainArea)
{
  rt_native_method_enter(0x0052B7F0u, "DiscardTerrainArea_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((discardTerrainArea))))));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((discardTerrainArea)))));
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x58)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x60)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x68)))) = 0xc;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x6c)))) = 0x10;
  *((uint8_t *)igi_ptr((uintptr_t)((valueA + 0x70)))) = 0;
  return;

}
