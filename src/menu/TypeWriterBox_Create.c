/*
 * Project I.G.I. (2000) - decompiled function 0041A370
 *
 * Name      : TypeWriterBox_Create
 * Module    : menu
 * Signature : void TypeWriterBox_Create(TypeWriterBox * typeWriterBox, void * dataPtr)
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

void TypeWriterBox_Create(TypeWriterBox * typeWriterBox, void * dataPtr)
{
  int32_t typewriter = (int32_t)igi_guest_addr((const void *)(typeWriterBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(typewriter,arg);
  *(uint32_t *)(typewriter + 0x28) = 100;
  *(uint32_t *)(typewriter + 0x2c) = 100;
  *(uint32_t *)(typewriter + 0x3c) = 1;
  *(uint32_t *)(typewriter + 0x40) = 1;
  *(uint32_t *)(typewriter + 0x78) = 0;
  *(uint32_t *)(typewriter + 0x7c) = 0;
  *(uint32_t *)(typewriter + 0x80) = 0;
  *(uint32_t *)(typewriter + 0x84) = 0;
  *(uint32_t *)(typewriter + 0x54) = 0;
  return;

}
