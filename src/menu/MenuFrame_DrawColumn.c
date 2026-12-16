/*
 * Project I.G.I. (2000) - decompiled function 004229A0
 *
 * Name      : MenuFrame_DrawColumn
 * Module    : menu
 * Signature : void MenuFrame_DrawColumn(MenuFrame * mf, int x, int y, int h, int arg5, int arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuFrame_DrawColumn(MenuFrame * mf, int x, int y, int h, int arg5, int arg6)
{
  int32_t modelFile = (int32_t)igi_guest_addr((const void *)(mf));
  int32_t coordX = (int32_t)(x);
  int32_t coordY = (int32_t)(y);
  int32_t handle = (int32_t)(h);
  int32_t index = (int32_t)(arg5);
  int32_t right = (int32_t)(arg6);
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = *(int32_t *)(modelFile + 0x94 + index * 4);
  if (intValue1 != 0) {
    intValue1 = Sprite_Height((Sprite *)(uintptr_t)(intValue1));
    handle = handle / intValue1;
    if (right != 0) {
      intValue2 = Sprite_Width((Sprite *)(uintptr_t)(*(uint32_t *)(modelFile + 0x94 + index * 4)));
      coordX = coordX - intValue2;
    }
    if (0 < handle) {
      do {
        Draw_Sprite((const Sprite *)(uintptr_t)(*(uint32_t *)(modelFile + 0x94 + index * 4)), (float)((float)coordX), (float)((float)coordY), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(0), (int)(0), (int)(0xffffffff));
        coordY = coordY + intValue1;
        handle = handle + -1;
      } while (handle != 0);
    }
  }
  return;

}
