/*
 * Project I.G.I. (2000) - decompiled function 004227A0
 *
 * Name      : MenuFrame_DrawRow
 * Module    : menu
 * Signature : int32_t MenuFrame_DrawRow(int32_t modelFile, int32_t coordX, int32_t coordY, int32_t weight, int32_t left, int32_t mid, int32_t right, int32_t bottom)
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

int32_t MenuFrame_DrawRow(int32_t modelFile, int32_t coordX, int32_t coordY, int32_t weight, int32_t left, int32_t mid, int32_t right, int32_t bottom)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t localVar_8;
  int32_t localVar_4;

  intValue3 = 0;
  intValue2 = 0;
  localVar_4 = 0;
  localVar_8 = 0;
  if (*(int32_t *)(modelFile + 0x94) != 0) {
    intValue3 = Sprite_Width(*(uint32_t *)(modelFile + 0x94 + left * 4));
    localVar_8 = Sprite_Height(*(uint32_t *)(modelFile + 0x94 + left * 4));
  }
  if (*(int32_t *)(modelFile + 0x98) != 0) {
    intValue2 = Sprite_Width(*(uint32_t *)(modelFile + 0x94 + mid * 4));
    intValue1 = Sprite_Height(*(uint32_t *)(modelFile + 0x94 + mid * 4));
    if (localVar_8 <= intValue1) {
      localVar_8 = Sprite_Height(*(uint32_t *)(modelFile + 0x94 + mid * 4));
    }
  }
  if (*(int32_t *)(modelFile + 0x9c) != 0) {
    localVar_4 = Sprite_Width(*(uint32_t *)(modelFile + 0x94 + right * 4));
    intValue1 = Sprite_Height(*(uint32_t *)(modelFile + 0x94 + right * 4));
    if (localVar_8 <= intValue1) {
      localVar_8 = Sprite_Height(*(uint32_t *)(modelFile + 0x94 + right * 4));
    }
  }
  if (bottom != 0) {
    coordY = coordY - localVar_8;
  }
  if (intValue3 != 0) {
    Draw_Sprite(*(uint32_t *)(modelFile + 0x94 + left * 4),(float)coordX,(float)coordY,
                0x43000000,0x43000000,0x43000000,0,0,0);
    coordX = coordX + intValue3;
    weight = weight - intValue3;
  }
  if (intValue2 == 0) {
    coordX = coordX + (weight - localVar_4);
  }
  else {
    intValue3 = (weight - localVar_4) / intValue2;
    if (0 < intValue3) {
      do {
        Draw_Sprite(*(uint32_t *)(modelFile + 0x94 + mid * 4),(float)coordX,(float)coordY,
                    0x43000000,0x43000000,0x43000000,0,0,0);
        coordX = coordX + intValue2;
        intValue3 = intValue3 + -1;
      } while (intValue3 != 0);
    }
  }
  if (localVar_4 != 0) {
    Draw_Sprite(*(uint32_t *)(modelFile + 0x94 + right * 4),(float)coordX,(float)coordY,
                0x43000000,0x43000000,0x43000000,0,0,0);
  }
  return localVar_8;
}
