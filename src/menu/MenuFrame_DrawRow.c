/*
 * Project I.G.I. (2000) - decompiled function 004227A0
 *
 * Name      : MenuFrame_DrawRow
 * Module    : menu
 * Signature : int32_t MenuFrame_DrawRow(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6, int32_t parameter7,int32_t parameter8)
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

int32_t MenuFrame_DrawRow(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6, int32_t parameter7,int32_t parameter8)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t localValue_8;
  int32_t localValue_4;

  integerValue3 = 0;
  integerValue2 = 0;
  localValue_4 = 0;
  localValue_8 = 0;
  if (*(int32_t *)(parameter1 + 0x94) != 0) {
    integerValue3 = Sprite_Width(*(uint32_t *)(parameter1 + 0x94 + parameter5 * 4));
    localValue_8 = Sprite_Height(*(uint32_t *)(parameter1 + 0x94 + parameter5 * 4));
  }
  if (*(int32_t *)(parameter1 + 0x98) != 0) {
    integerValue2 = Sprite_Width(*(uint32_t *)(parameter1 + 0x94 + parameter6 * 4));
    integerValue1 = Sprite_Height(*(uint32_t *)(parameter1 + 0x94 + parameter6 * 4));
    if (localValue_8 <= integerValue1) {
      localValue_8 = Sprite_Height(*(uint32_t *)(parameter1 + 0x94 + parameter6 * 4));
    }
  }
  if (*(int32_t *)(parameter1 + 0x9c) != 0) {
    localValue_4 = Sprite_Width(*(uint32_t *)(parameter1 + 0x94 + parameter7 * 4));
    integerValue1 = Sprite_Height(*(uint32_t *)(parameter1 + 0x94 + parameter7 * 4));
    if (localValue_8 <= integerValue1) {
      localValue_8 = Sprite_Height(*(uint32_t *)(parameter1 + 0x94 + parameter7 * 4));
    }
  }
  if (parameter8 != 0) {
    parameter3 = parameter3 - localValue_8;
  }
  if (integerValue3 != 0) {
    Draw_Sprite(*(uint32_t *)(parameter1 + 0x94 + parameter5 * 4),(float)parameter2,(float)parameter3,
                0x43000000,0x43000000,0x43000000,0,0,0);
    parameter2 = parameter2 + integerValue3;
    parameter4 = parameter4 - integerValue3;
  }
  if (integerValue2 == 0) {
    parameter2 = parameter2 + (parameter4 - localValue_4);
  }
  else {
    integerValue3 = (parameter4 - localValue_4) / integerValue2;
    if (0 < integerValue3) {
      do {
        Draw_Sprite(*(uint32_t *)(parameter1 + 0x94 + parameter6 * 4),(float)parameter2,(float)parameter3,
                    0x43000000,0x43000000,0x43000000,0,0,0);
        parameter2 = parameter2 + integerValue2;
        integerValue3 = integerValue3 + -1;
      } while (integerValue3 != 0);
    }
  }
  if (localValue_4 != 0) {
    Draw_Sprite(*(uint32_t *)(parameter1 + 0x94 + parameter7 * 4),(float)parameter2,(float)parameter3,
                0x43000000,0x43000000,0x43000000,0,0,0);
  }
  return localValue_8;
}
