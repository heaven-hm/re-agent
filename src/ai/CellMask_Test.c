/*
 * Project I.G.I. (2000) - decompiled function 004E5580
 *
 * Name      : CellMask_Test
 * Module    : ai
 * Signature : int CellMask_Test(CellMask * mask, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"
#include "../us_guest_types.h"

#define CELL_SHIFT_MASK 0x1Fu
#define CELL_X_ALIGN_MASK 0xFFFFFFF8u
#define CELL_BIT_SHIFT 3

int CellMask_Test(CellMask * mask, int intValue, int intValue2)
{
  rt_native_method_enter(0x004E5580u, "CellMask_Test", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(mask)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  const GuestCellMask *self = (const GuestCellMask *)igi_ptr((uintptr_t)(mask));
  uint32_t coordX = (uint32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  uint32_t shift = (uint32_t)(self->shift & CELL_SHIFT_MASK);

  /* Bit index is (y << shift) + (x & ~7), addressed byte-wise; the bit inside
   * the byte is x & 7. */
  uint32_t byteOffset = (uint32_t)((coordY << shift) + (coordX & CELL_X_ALIGN_MASK)) >> CELL_BIT_SHIFT;
  uint8_t byteValue = self->bits[byteOffset];
  return (int)((byteValue >> (coordX & 7u)) & 1u);
}
