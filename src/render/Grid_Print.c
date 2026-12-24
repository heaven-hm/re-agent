/*
 * Project I.G.I. (2000) - decompiled function 004B77F0
 *
 * Name      : Grid_Print
 * Module    : render
 * Signature : void Grid_Print(Grid * grid, const char * text2, int intValue, int intValue2)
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

void Grid_Print(Grid * grid, const char * text2, int intValue, int intValue2)
{
  rt_native_method_enter(0x004B77F0u, "Grid_Print", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(grid)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grid)))));
  uint8_t * text = (uint8_t *)igi_ptr((uintptr_t)(text2));
  int32_t coordX = (int32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  int32_t intValue1;
  uint8_t * uintPtr2;
  uint8_t byteValue3;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((group + 8)))) + 0xc))));
  byteValue3 = *text;
  if (byteValue3 != 0) {
    uintPtr2 = ((uint8_t *)igi_ptr((uintptr_t)((group + 0x10 + *((int16_t *)igi_ptr((uintptr_t)((group + 4)))) * coordY + coordX))));
    do {
      text = text + 1;
      *uintPtr2 = *((uint8_t *)igi_ptr((uintptr_t)((uint32_t)byteValue3 + intValue1 + 0x10)));
      byteValue3 = *text;
      uintPtr2 = uintPtr2 + 1;
    } while (byteValue3 != 0);
  }
  Grid_UpdateRow(((Grid *)igi_ptr((uintptr_t)((group)))), (int)(coordY));
  return;

}
