/*
 * Project I.G.I. (2000) - decompiled function 004E5580
 *
 * Name      : CellMask_Test
 * Module    : ai
 * Signature : int CellMask_Test(CellMask * mask, int x, int y)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"
#include "../us_guest_types.h"

int CellMask_Test(CellMask * mask, int x, int y)
{
  GuestCellMask *self = (GuestCellMask *)igi_ptr((uintptr_t)(mask));
  uint32_t coordX = (uint32_t)(x);
  int32_t coordY = (int32_t)(y);
  uint32_t shift = (uint32_t)(self->shift & 0x1f);
  uint32_t byteOffset = (uint32_t)(((uint32_t)(coordY << shift) + (coordX & 0xfffffff8u)) >> 3);
  uint8_t byteValue = self->bits[byteOffset];
  return (int)((byteValue >> (coordX & 7u)) & 1u);

}
