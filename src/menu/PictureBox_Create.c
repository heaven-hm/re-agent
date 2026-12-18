/*
 * Project I.G.I. (2000) - decompiled function 0041B490
 *
 * Name      : PictureBox_Create
 * Module    : menu
 * Signature : void PictureBox_Create(PictureBox * pictureBox, void * arg)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void PictureBox_Create(PictureBox * pictureBox, void * arg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(pictureBox));
  uint32_t param2 = (uint32_t)igi_guest_addr((const void *)(arg));
  uint32_t type;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(param1,param2);
  *(uint32_t *)(param1 + 0x3c) = 1;
  *(uint32_t *)(param1 + 0x40) = 1;
  *(uint32_t *)(param1 + 0x20) = 0x140;
  *(uint32_t *)(param1 + 0x24) = 0xf0;
  *(uint32_t *)(param1 + 0x28) = 0x100;
  *(uint32_t *)(param1 + 0x2c) = 0xc0;
  *(uint32_t *)(param1 + 0x954) = 0;
  *(uint32_t *)(param1 + 0x958) = 0;
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x95c));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x9ac));
  return;

}
