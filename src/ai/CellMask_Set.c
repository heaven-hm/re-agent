/*
 * Project I.G.I. (2000) - decompiled function 004E5550
 *
 * Name      : CellMask_Set
 * Module    : ai
 * Signature : void CellMask_Set(CellMask * mask, int intValue, int intValue2)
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
#include "../us_guest_types.h"

void CellMask_Set(CellMask * mask, int intValue, int intValue2)
{
  rt_native_method_enter(0x004E5550u, "CellMask_Set", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(mask)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  GuestCellMask *self = (GuestCellMask *)igi_ptr((uintptr_t)(mask));
  uint32_t coordX = (uint32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  int32_t bitIndex = (int32_t)(((coordY << (self->shift & 0x1f)) + (coordX & 0xfffffff8u))) >> 3;
  self->bits[bitIndex] = (uint8_t)(self->bits[bitIndex] | (uint8_t)(1u << (coordX & 7u)));
  return;

}
