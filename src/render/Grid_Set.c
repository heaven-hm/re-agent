/*
 * Project I.G.I. (2000) - decompiled function 004B76F0
 *
 * Name      : Grid_Set
 * Module    : render
 * Signature : void Grid_Set(Grid * grid, int intValue, int intValue2, uint8_t intValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Set(Grid * grid, int intValue, int intValue2, uint8_t intValue3)
{
  rt_native_method_enter(0x004B76F0u, "Grid_Set", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(grid)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)(intValue3));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grid)))));
  int32_t coordX = (int32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  uint32_t count = (uint32_t)(intValue3);
  *((uint8_t *)igi_ptr((uintptr_t)((*((int16_t *)igi_ptr((uintptr_t)((group + 4)))) * coordY + group + 0x10 + coordX)))) = count;
  return;

}
