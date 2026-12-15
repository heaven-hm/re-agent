/*
 * Project I.G.I. (2000) - decompiled function 004229A0
 *
 * Name      : MenuFrame_DrawColumn
 * Module    : menu
 * Signature : uint32_t MenuFrame_DrawColumn(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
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

uint32_t MenuFrame_DrawColumn(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = *(int32_t *)(arg1 + 0x94 + arg5 * 4);
  if (iVal1 != 0) {
    iVal1 = Sprite_Height(iVal1);
    arg4 = arg4 / iVal1;
    if (arg6 != 0) {
      iVal2 = Sprite_Width(*(uint32_t *)(arg1 + 0x94 + arg5 * 4));
      arg2 = arg2 - iVal2;
    }
    if (0 < arg4) {
      do {
        Draw_Sprite(*(uint32_t *)(arg1 + 0x94 + arg5 * 4),(float)arg2,(float)arg3,
                    0x43000000,0x43000000,0x43000000,0,0,0xffffffff);
        arg3 = arg3 + iVal1;
        arg4 = arg4 + -1;
      } while (arg4 != 0);
    }
  }
  return;
}
