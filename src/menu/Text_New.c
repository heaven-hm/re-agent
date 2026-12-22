/*
 * Project I.G.I. (2000) - decompiled function 004B6EC0
 *
 * Name      : Text_New
 * Module    : menu
 * Signature : Text * Text_New(Sprite * sprite, float floatValue, float floatValue2, const char * str)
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

Text * Text_New(Sprite * sprite, float floatValue, float floatValue2, const char * str)
{
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(sprite));
  uint32_t coordX = (uint32_t)(floatValue);
  uint32_t coordY = (uint32_t)(floatValue2);
  uint32_t text2 = (uint32_t)igi_guest_addr((const void *)(str));
  uint32_t * alloc;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x28,4))));
  uintPtr4 = alloc;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = 0;
    uintPtr4 = uintPtr4 + 1;
  }
  uintValue2 = Grid_New((int)(0x100), (int)(1), (Sprite *)(uintptr_t)(text));
  *alloc = uintValue2;
  alloc[5] = 0x43000000;
  alloc[6] = 0x43000000;
  alloc[7] = 0x43000000;
  alloc[8] = 0;
  alloc[9] = 0;
  alloc[4] = 0x3f800000;
  alloc[1] = coordX;
  alloc[2] = coordY;
  Text_SetString((Text *)(uintptr_t)(alloc), (const char *)(uintptr_t)(text2));
  return (Text *)(alloc);

}
