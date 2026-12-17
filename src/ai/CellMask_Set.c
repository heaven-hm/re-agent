/*
 * Project I.G.I. (2000) - decompiled function 004E5550
 *
 * Name      : CellMask_Set
 * Module    : ai
 * Signature : void CellMask_Set(CellMask * m, int x, int y)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void CellMask_Set(CellMask * m, int x, int y)
{
  rt_native_method_enter(0x004E5550u, "CellMask_Set", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(m)), (uint64_t)(uint32_t)(x), (uint64_t)(uint32_t)(y));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((m)))));
  uint32_t coordX = (uint32_t)(x);
  int32_t coordY = (int32_t)(y);
  int32_t intValue1;

  intValue1 = (int32_t)((coordY << ((uint8_t)*((uint32_t *)igi_ptr((uintptr_t)((matrix + 4)))) & 0x1f)) + (coordX & 0xfffffff8))
          >> 3;
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0xc + matrix)))) =
       *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0xc + matrix)))) | '\x01' << ((uint8_t)coordX & 7);
  return;

}
