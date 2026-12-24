/*
 * Project I.G.I. (2000) - decompiled function 004B75C0
 *
 * Name      : Grid_LoadCharMap
 * Module    : render
 * Signature : Grid * Grid_LoadCharMap(const char * text2, Sprite * sprite)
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

Grid * Grid_LoadCharMap(const char * text2, Sprite * sprite)
{
  rt_native_method_enter(0x004B75C0u, "Grid_LoadCharMap", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(sprite)));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  uint32_t text = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sprite)))));
  uint8_t uintValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint8_t * uintPtr5;
  int32_t intValue6;

  Sprite_SetFixed(((Sprite *)igi_ptr((uintptr_t)((text)))), (int)(1));
  intValue2 = Grid_New((int)(*((uint32_t *)igi_ptr((uintptr_t)((data + 0x10))))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((data + 0x14))))), ((Sprite *)igi_ptr((uintptr_t)((text)))));
  intValue3 = 0;
  intValue4 = 0;
  if (*((int32_t *)igi_ptr((uintptr_t)((data + 0x14)))) < 1) {
    return ((Grid *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(intValue2)))));
  }
  do {
    intValue6 = 0;
    if (0 < *((int32_t *)igi_ptr((uintptr_t)((data + 0x10))))) {
      uintPtr5 = ((uint8_t *)igi_ptr((uintptr_t)((intValue4 * 0x10 + 0x24 + data))));
      do {
        uintValue1 = *uintPtr5;
        uintPtr5 = uintPtr5 + 0x10;
        *((uint8_t *)igi_ptr((uintptr_t)((intValue4 + 0x10 + intValue2)))) = uintValue1;
        intValue4 = intValue4 + 1;
        intValue6 = intValue6 + 1;
      } while (intValue6 < *((int32_t *)igi_ptr((uintptr_t)((data + 0x10)))));
    }
    intValue3 = intValue3 + 1;
  } while (intValue3 < *((int32_t *)igi_ptr((uintptr_t)((data + 0x14)))));
  return ((Grid *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(intValue2)))));

}
