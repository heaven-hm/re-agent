/*
 * Project I.G.I. (2000) - decompiled function 004E7600
 *
 * Name      : TextWin_New
 * Module    : menu
 * Signature : TextWin * TextWin_New(void * dataPtr, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

TextWin * TextWin_New(void * dataPtr, int intValue, int intValue2)
{
  rt_native_method_enter(0x004E7600u, "TextWin_New", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t sprite = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t cols = (uint32_t)(intValue);
  uint32_t rows = (uint32_t)(intValue2);
  uint32_t * alloc;
  uint32_t uintValue2;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x24,4))));
  if (sprite == 0) {
    uintValue2 = 0;
  }
  else {
    uintValue2 = Grid_New((int)(cols), (int)(rows), ((Sprite *)igi_ptr((uintptr_t)((sprite)))));
  }
  *alloc = uintValue2;
  alloc[6] = 0;
  alloc[7] = 0;
  alloc[2] = 0;
  alloc[3] = 0;
  alloc[1] = 0;
  alloc[4] = cols;
  alloc[5] = rows;
  return ((TextWin *)igi_ptr((uintptr_t)((alloc))));

}
