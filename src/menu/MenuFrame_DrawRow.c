/*
 * Project I.G.I. (2000) - decompiled function 004227A0
 *
 * Name      : MenuFrame_DrawRow
 * Module    : menu
 * Signature : int32_t MenuFrame_DrawRow(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8)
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

int32_t MenuFrame_DrawRow(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t local_8;
  int32_t local_4;

  iVal3 = 0;
  iVal2 = 0;
  local_4 = 0;
  local_8 = 0;
  if (*(int32_t *)(arg1 + 0x94) != 0) {
    iVal3 = Sprite_Width(*(uint32_t *)(arg1 + 0x94 + arg5 * 4));
    local_8 = Sprite_Height(*(uint32_t *)(arg1 + 0x94 + arg5 * 4));
  }
  if (*(int32_t *)(arg1 + 0x98) != 0) {
    iVal2 = Sprite_Width(*(uint32_t *)(arg1 + 0x94 + arg6 * 4));
    iVal1 = Sprite_Height(*(uint32_t *)(arg1 + 0x94 + arg6 * 4));
    if (local_8 <= iVal1) {
      local_8 = Sprite_Height(*(uint32_t *)(arg1 + 0x94 + arg6 * 4));
    }
  }
  if (*(int32_t *)(arg1 + 0x9c) != 0) {
    local_4 = Sprite_Width(*(uint32_t *)(arg1 + 0x94 + arg7 * 4));
    iVal1 = Sprite_Height(*(uint32_t *)(arg1 + 0x94 + arg7 * 4));
    if (local_8 <= iVal1) {
      local_8 = Sprite_Height(*(uint32_t *)(arg1 + 0x94 + arg7 * 4));
    }
  }
  if (arg8 != 0) {
    arg3 = arg3 - local_8;
  }
  if (iVal3 != 0) {
    Draw_Sprite(*(uint32_t *)(arg1 + 0x94 + arg5 * 4),(float)arg2,(float)arg3,
                0x43000000,0x43000000,0x43000000,0,0,0);
    arg2 = arg2 + iVal3;
    arg4 = arg4 - iVal3;
  }
  if (iVal2 == 0) {
    arg2 = arg2 + (arg4 - local_4);
  }
  else {
    iVal3 = (arg4 - local_4) / iVal2;
    if (0 < iVal3) {
      do {
        Draw_Sprite(*(uint32_t *)(arg1 + 0x94 + arg6 * 4),(float)arg2,(float)arg3,
                    0x43000000,0x43000000,0x43000000,0,0,0);
        arg2 = arg2 + iVal2;
        iVal3 = iVal3 + -1;
      } while (iVal3 != 0);
    }
  }
  if (local_4 != 0) {
    Draw_Sprite(*(uint32_t *)(arg1 + 0x94 + arg7 * 4),(float)arg2,(float)arg3,
                0x43000000,0x43000000,0x43000000,0,0,0);
  }
  return local_8;
}
