/*
 * Project I.G.I. (2000) - decompiled function 004229A0
 *
 * Name      : MenuFrame_DrawColumn
 * Module    : menu
 * Signature : uint32_t MenuFrame_DrawColumn(int32_t modelFile, int32_t coordX, int32_t coordY, int32_t handle, int32_t index, int32_t right)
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

uint32_t MenuFrame_DrawColumn(int32_t modelFile, int32_t coordX, int32_t coordY, int32_t handle, int32_t index, int32_t right)
{
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = *(int32_t *)(modelFile + 0x94 + index * 4);
  if (intValue1 != 0) {
    intValue1 = Sprite_Height(intValue1);
    handle = handle / intValue1;
    if (right != 0) {
      intValue2 = Sprite_Width(*(uint32_t *)(modelFile + 0x94 + index * 4));
      coordX = coordX - intValue2;
    }
    if (0 < handle) {
      do {
        Draw_Sprite(*(uint32_t *)(modelFile + 0x94 + index * 4),(float)coordX,(float)coordY,
                    0x43000000,0x43000000,0x43000000,0,0,0xffffffff);
        coordY = coordY + intValue1;
        handle = handle + -1;
      } while (handle != 0);
    }
  }
  return 0;
}
