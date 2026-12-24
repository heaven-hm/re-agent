/*
 * Project I.G.I. (2000) - decompiled function 00512BA0
 *
 * Name      : Glow_QueueAll
 * Module    : fx
 * Signature : void Glow_QueueAll(void)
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

#define GLOW_TABLE_BASE 0x00AFA840u
#define GLOW_RECORD_STRIDE 0x1Cu

void Glow_QueueAll(void)
{
  rt_native_method_enter(0x00512BA0u, "Glow_QueueAll", 0u);
  int32_t index;
  int32_t alloc;

  if (globalData_00a800ec < 1) {
    globalData_00a800ec = 0;
    return;
  }
  /* Each queued glow is a 0x28-byte frame record carrying the shared render
   * context word and seven dwords read from the 0x1c-stride glow table. */
  for (index = 0; index < globalData_00a800ec; index++) {
    uint32_t *record = (uint32_t *)igi_ptr(
        (uintptr_t)(GLOW_TABLE_BASE + (uint32_t)index * GLOW_RECORD_STRIDE));
    alloc = (int32_t)Frame_Alloc(0x28);
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 4))) = globalData_00a7dc60;
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 0xc))) = record[0];
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 0x10))) = record[1];
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 0x14))) = record[2];
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 0x18))) = record[3];
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 0x1c))) = record[4];
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 0x20))) = record[5];
    *((uint32_t *)igi_ptr((uintptr_t)(alloc + 0x24))) = record[6];
    RenderQueue_Add(0, (void *)igi_ptr((uintptr_t)alloc));
  }
  globalData_00a800ec = 0;
}
