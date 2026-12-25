/*
 * Project I.G.I. (2000) - decompiled function 004E5BA0
 *
 * Name      : CellMask_TestRect
 * Module    : ai
 * Signature : int CellMask_TestRect(CellMask * cellMask, float floatValue, float floatValue2, float floatValue3, float floatValue4)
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

int CellMask_TestRect(CellMask * cellMask, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  rt_native_method_enter(0x004E5BA0u, "CellMask_TestRect", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(cellMask)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue2), (uint64_t)(uint32_t)(floatValue3), (uint64_t)(uint32_t)(floatValue4));
  uint8_t * mask = (uint8_t *)igi_ptr((uintptr_t)cellMask);
  __typeof__(1.0) coordX = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) coordY = (__typeof__(1.0))(floatValue2);
  __typeof__(1.0) width = (__typeof__(1.0))(floatValue3);
  __typeof__(1.0) height = (__typeof__(1.0))(floatValue4);
  int32_t size;
  int32_t countX;
  int32_t countY;
  int32_t startX;
  int32_t startY;
  int32_t column;
  int32_t row;
  uint32_t shift;

  startX = (int32_t)(int64_t)ROUND(coordX);
  size = *((int32_t *)igi_ptr((uintptr_t)(mask + 0x08)));
  startY = (int32_t)(int64_t)ROUND(coordY);
  countX = (int32_t)(int64_t)ROUND(coordX + width) - startX + 1;
  countY = (int32_t)(int64_t)ROUND(coordY + height) - startY + 1;
  shift = *((uint32_t *)igi_ptr((uintptr_t)(mask + 0x04)));
  if (startX < size) {
    if (startX < 0) {
      countX = countX + startX;
      if (countX < 1) {
        return 0;
      }
      startX = 0;
    }
    if (startY < size) {
      if (startY < 0) {
        countY = countY + startY;
        if (countY < 1) {
          return 0;
        }
        startY = 0;
      }
      if (size < countX + startX) {
        countX = size - startX;
      }
      if (size < countY + startY) {
        countY = size - startY;
      }
      if (startY < countY + startY) {
        row = startY;
        do {
          if (startX < countX + startX) {
            column = startX;
            do {
              if (((*((uint8_t *)igi_ptr((uintptr_t)(mask + 0x0C + (((column & 0xFFFFFFF8) + (row << (shift & 0x1F))) >> 3)))) >> (column & 7)) & 1) != 0u) {
                return 1;
              }
              column = column + 1;
            } while (column < countX + startX);
          }
          row = row + 1;
        } while (row < countY + startY);
      }
    }
  }
  return 0;
}
