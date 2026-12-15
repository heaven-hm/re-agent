/*
 * Project I.G.I. (2000) - decompiled function 0046B310
 *
 * Name      : ComputerRes_Free
 * Module    : menu
 * Signature : void ComputerRes_Free(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerRes_Free(void)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer1 = (uint32_t *)ComputerRes_Get();
  integerValue2 = 0x13;
  unsignedPointer3 = unsignedPointer1 + 0xba;
  do {
    Sprite_Free(unsignedPointer3);
    unsignedPointer3 = unsignedPointer3 + 6;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  Sprite_Free(unsignedPointer1 + 6);
  Sprite_Free(unsignedPointer1 + 0xc);
  Sprite_Free(unsignedPointer1 + 0x12);
  Sprite_Free(unsignedPointer1 + 0x18);
  Sprite_Free(unsignedPointer1 + 0x1e);
  Sprite_Free(unsignedPointer1 + 0x24);
  Sprite_Free(unsignedPointer1 + 0x2a);
  Sprite_Free(unsignedPointer1 + 0x30);
  Sprite_Free(unsignedPointer1 + 0x36);
  Sprite_Free(unsignedPointer1 + 0x3c);
  Sprite_Free(unsignedPointer1 + 0x42);
  Sprite_Free(unsignedPointer1 + 0x48);
  Sprite_Free(unsignedPointer1 + 0x4e);
  Sprite_Free(unsignedPointer1 + 0x54);
  Sprite_Free(unsignedPointer1 + 0x5a);
  Sprite_Free(unsignedPointer1 + 0x60);
  Sprite_Free(unsignedPointer1 + 0x66);
  Sprite_Free(unsignedPointer1 + 0x6c);
  Sprite_Free(unsignedPointer1 + 0x72);
  Sprite_Free(unsignedPointer1 + 0x78);
  Sprite_Free(unsignedPointer1 + 0x7e);
  Sprite_Free(unsignedPointer1 + 0x84);
  Sprite_Free(unsignedPointer1 + 0x8a);
  Sprite_Free(unsignedPointer1 + 0x90);
  Sprite_Free(unsignedPointer1 + 0x96);
  Sprite_Free(unsignedPointer1 + 0x9c);
  Sprite_Free(unsignedPointer1 + 0xa2);
  Sprite_Free(unsignedPointer1 + 0xa8);
  Sprite_Free(unsignedPointer1 + 0xae);
  Sprite_Free(unsignedPointer1 + 0xb4);
  Heap_FreeEntry(unsignedPointer1[3]);
  Heap_FreeEntry(unsignedPointer1[4]);
  Heap_FreeEntry(unsignedPointer1[5]);
  Resource_Flush(unsignedPointer1[1]);
  Resource_Flush(unsignedPointer1[2]);
  Resource_Flush(*unsignedPointer1);
  return;
}
