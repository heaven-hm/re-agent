/*
 * Project I.G.I. (2000) - decompiled function 0046B5C0
 *
 * Name      : ComputerButtonItem_Draw
 * Module    : menu
 * Signature : void ComputerButtonItem_Draw(ComputerButtonItem * computerButtonItem)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerButtonItem_Draw(ComputerButtonItem * computerButtonItem)
{
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerButtonItem)))));
  uint32_t uintValue1;

  if (*((char *)igi_ptr((uintptr_t)((item + 0x4e)))) != '\0') {
    if (*((char *)igi_ptr((uintptr_t)((item + 0x80)))) != '\0') {
      uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((item + 0x90))));
      goto label_0046b5f0;
    }
    if (*((char *)igi_ptr((uintptr_t)((item + 0x4e)))) != '\0') {
      uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((item + 0x8c))));
      goto label_0046b5f0;
    }
  }
  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((item + 0x88))));
label_0046b5f0:
  QVertex_DrawFrame((Sprite *)(uintptr_t)(uintValue1), (float)(*((uint32_t *)igi_ptr((uintptr_t)((item + 0x78))))), (float)(*((uint32_t *)igi_ptr((uintptr_t)((item + 0x7c))))), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0x3f800000), (float)(0x44029eb8), (int)(0), (unsigned int)(0x400c0000), (int)(0xffffffff));
  if (*((int32_t *)igi_ptr((uintptr_t)((item + 0x84)))) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((item + 0x84)))) + 0x20)))) = 0xffffffff;
    Text_DrawAlt((Text *)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((item + 0x84))))));
  }
  return;

}
