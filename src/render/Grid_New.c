/*
 * Project I.G.I. (2000) - decompiled function 004B7630
 *
 * Name      : Grid_New
 * Module    : render
 * Signature : Grid * Grid_New(int intValue, int intValue2, Sprite * sprite)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

Grid * Grid_New(int intValue, int intValue2, Sprite * sprite)
{
  int32_t cols = (int32_t)(intValue);
  int32_t rows = (int32_t)(intValue2);
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(sprite));
  uint32_t * alloc;
  int32_t fixed;
  uint32_t uintValue3;
  uint32_t alloc2;
  uint32_t uintValue5;
  uint32_t * uintPtr6;

  uintValue5 = cols * rows;
  alloc2 = uintValue5 + 0x13;
  alloc = (uint32_t *)Mem_Alloc(alloc2,4);
  uintPtr6 = alloc;
  for (uintValue3 = alloc2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *uintPtr6 = 0;
    uintPtr6 = uintPtr6 + 1;
  }
  for (alloc2 = alloc2 & 3; alloc2 != 0; alloc2 = alloc2 - 1) {
    *(uint8_t *)uintPtr6 = 0;
    uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
  }
  fixed = Sprite_IsFixed((Sprite *)(uintptr_t)(text));
  *alloc = (uint32_t)(fixed == 0);
  *(uint16_t *)(alloc + 1) = (uint16_t)cols;
  *(int16_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 6)) = (int16_t)rows;
  alloc[2] = text;
  alloc2 = Mem_Alloc(rows * 2,4);
  alloc[3] = alloc2;
  fixed = 0;
  if (0 < rows) {
    do {
      fixed = fixed + 1;
      *(uint16_t *)((alloc[3] - 2) + fixed * 2) = 0;
    } while (fixed < rows);
  }
  if (0 < (int32_t)uintValue5) {
    uintPtr6 = alloc + 4;
    for (alloc2 = uintValue5 >> 2; alloc2 != 0; alloc2 = alloc2 - 1) {
      *uintPtr6 = 0;
      uintPtr6 = uintPtr6 + 1;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *(uint8_t *)uintPtr6 = 0;
      uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
    }
  }
  return (Grid *)(alloc);

}
