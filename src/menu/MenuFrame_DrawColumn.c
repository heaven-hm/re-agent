/*
 * Project I.G.I. (2000) - decompiled function 004229A0
 *
 * Name      : MenuFrame_DrawColumn
 * Module    : menu
 * Signature : void MenuFrame_DrawColumn(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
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

void MenuFrame_DrawColumn(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = *(int32_t *)(parameter1 + 0x94 + parameter5 * 4);
  if (integerValue1 != 0) {
    integerValue1 = Sprite_Height(integerValue1);
    parameter4 = parameter4 / integerValue1;
    if (parameter6 != 0) {
      integerValue2 = Sprite_Width(*(uint32_t *)(parameter1 + 0x94 + parameter5 * 4));
      parameter2 = parameter2 - integerValue2;
    }
    if (0 < parameter4) {
      do {
        Draw_Sprite(*(uint32_t *)(parameter1 + 0x94 + parameter5 * 4),(float)parameter2,(float)parameter3,
                    0x43000000,0x43000000,0x43000000,0,0,0xffffffff);
        parameter3 = parameter3 + integerValue1;
        parameter4 = parameter4 + -1;
      } while (parameter4 != 0);
    }
  }
  return;
}
