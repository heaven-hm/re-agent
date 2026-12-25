/*
 * Project I.G.I. (2000) - decompiled function 0052FBA0
 *
 * Name      : WaterMesh_SetEdgeFlags
 * Module    : fx
 * Signature : void WaterMesh_SetEdgeFlags(WaterMesh * waterMesh, int intValue, int intValue2, int intValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_SetEdgeFlags(WaterMesh * waterMesh, int intValue, int intValue2, int intValue4)
{
  rt_native_method_enter(0x0052FBA0u, "WaterMesh_SetEdgeFlags", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(waterMesh)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)(intValue4));
  uint8_t * mesh = (uint8_t *)igi_ptr((uintptr_t)waterMesh);
  int32_t level = (int32_t)intValue;
  int32_t coordX = (int32_t)intValue2;
  int32_t coordY = (int32_t)intValue4;
  uint32_t flags;
  uint32_t edge;
  uint32_t cellOffset;
  uint8_t * cell;
  uint8_t * wave;
  int32_t index;
  __typeof__(1.0) waveStart;
  __typeof__(1.0) waveEnd;
  __typeof__(1.0) cellStart;

  flags = 0u;
  cellOffset = (uint32_t)(coordY + (coordX + level * 4) * 4) * 0x30u;
  if (*((uint32_t *)igi_ptr((uintptr_t)(mesh + 0x4ABC))) <= (uint32_t)(level + 1)) {
    *((uint32_t *)igi_ptr((uintptr_t)(mesh + 0xC58 + cellOffset))) = 0u;
    return;
  }
  if (0 < coordX) {
    uint32_t edgeOffset = cellOffset + 0xB80u;
    cell = (uint8_t *)igi_ptr((uintptr_t)(mesh + edgeOffset));
    if (*((int32_t *)igi_ptr((uintptr_t)(mesh + cellOffset + 0xBA8))) != 0) {
      edge = 0u;
      flags = 0x10u;
      wave = (uint8_t *)igi_ptr((uintptr_t)(mesh + 0x1188 + (uint32_t)level * 0x300u));
      do {
        waveStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x00)));
        waveEnd = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x28)));
        cellStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x08)));
        if (((*((int32_t *)igi_ptr((uintptr_t)(wave + 0x20))) != 0) && (cellStart <= waveStart)) &&
            (waveStart < (__typeof__(1.0))(*((uint32_t *)igi_ptr((uintptr_t)(cell + 0x20)))) + *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x08))))) {
          if ((edge & 1u) == 0u) {
            flags = flags | 0x20u;
          }
          else {
            flags = (0x100u | (flags & 0xFFu));
          }
        }
        edge = edge + 1u;
        wave = (uint8_t *)igi_ptr((uintptr_t)(wave + 0x30));
      } while ((int32_t)edge < 4);
    }
  }
  if (0 < coordY) {
    uint32_t edgeOffset = cellOffset + 0xC10u;
    cell = (uint8_t *)igi_ptr((uintptr_t)(mesh + edgeOffset));
    if (*((int32_t *)igi_ptr((uintptr_t)(mesh + cellOffset + 0xC38))) != 0) {
      flags = flags | 4u;
      edge = 0u;
      wave = (uint8_t *)igi_ptr((uintptr_t)(mesh + 0xFD0 + (uint32_t)level * 0x300u));
      do {
        waveStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x00)));
        waveEnd = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x28)));
        cellStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x00)));
        if (((*((int32_t *)igi_ptr((uintptr_t)(wave + 0x28))) != 0) && (cellStart <= waveStart)) &&
            (waveStart < (__typeof__(1.0))(*((uint32_t *)igi_ptr((uintptr_t)(cell + 0x20)))) + *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x00))))) {
          if ((edge & 1u) == 0u) {
            flags = flags | 0x80u;
          }
          else {
            flags = flags | 0x100u;
          }
        }
        edge = edge + 1u;
        wave = (uint8_t *)igi_ptr((uintptr_t)(wave + 0xC0));
      } while ((int32_t)edge < 4);
    }
  }
  if (coordX < 3) {
    uint32_t edgeOffset = cellOffset + 0xD00u;
    cell = (uint8_t *)igi_ptr((uintptr_t)(mesh + edgeOffset));
    if (*((int32_t *)igi_ptr((uintptr_t)(mesh + cellOffset + 0xD28))) != 0) {
      flags = flags | 8u;
      edge = 0u;
      wave = (uint8_t *)igi_ptr((uintptr_t)(mesh + 0xF48 + (uint32_t)level * 0x300u));
      do {
        waveStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x00)));
        waveEnd = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x28)));
        cellStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x08)));
        if (((*((int32_t *)igi_ptr((uintptr_t)(wave + 0x20))) != 0) && (cellStart <= waveStart)) &&
            (waveStart < (__typeof__(1.0))(*((uint32_t *)igi_ptr((uintptr_t)(cell + 0x20)))) + *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x08))))) {
          if ((edge & 1u) == 0u) {
            flags = flags | 0x40u;
          }
          else {
            flags = flags | 0x80u;
          }
        }
        edge = edge + 1u;
        wave = (uint8_t *)igi_ptr((uintptr_t)(wave + 0x30));
      } while ((int32_t)edge < 4);
    }
  }
  if (coordY < 3) {
    uint32_t edgeOffset = cellOffset + 0xC70u;
    cell = (uint8_t *)igi_ptr((uintptr_t)(mesh + edgeOffset));
    if (*((int32_t *)igi_ptr((uintptr_t)(mesh + cellOffset + 0xC98))) != 0) {
      flags = flags | 2u;
      edge = 0u;
      wave = (uint8_t *)igi_ptr((uintptr_t)(mesh + 0xF40 + (uint32_t)level * 0x300u));
      do {
        waveStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x00)));
        waveEnd = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(wave + 0x28)));
        cellStart = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x00)));
        if (((*((int32_t *)igi_ptr((uintptr_t)(wave + 0x28))) != 0) && (cellStart <= waveStart)) &&
            (waveStart < (__typeof__(1.0))(*((uint32_t *)igi_ptr((uintptr_t)(cell + 0x20)))) + *((__typeof__(1.0) *)igi_ptr((uintptr_t)(cell + 0x00))))) {
          if ((edge & 1u) == 0u) {
            flags = flags | 0x40u;
          }
          else {
            flags = flags | 0x20u;
          }
        }
        edge = edge + 1u;
        wave = (uint8_t *)igi_ptr((uintptr_t)(wave + 0xC0));
      } while ((int32_t)edge < 4);
    }
  }
  *((uint32_t *)igi_ptr((uintptr_t)(mesh + 0xC58 + cellOffset))) = flags;
  return;
}
