/*
 * Project I.G.I. (2000) - decompiled function 0041CD20
 *
 * Name      : AsciiBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t AsciiBox_LoadParameters(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t AsciiBox_LoadParameters(int32_t param1)
{
  char charValue1;
  int32_t pos;
  uint32_t type;
  char * charPtr4;
  char * charPtr5;
  int32_t intValue6;

  if (*(int32_t *)(param1 + 0xdc) != 0) {
    pos = SlideBar_GetPos((SlideBar *)(uintptr_t)(*(uint32_t *)(param1 + 0xf4)));
    intValue6 = *(int32_t *)(param1 + 0xe8);
    while (pos < intValue6) {
      intValue6 = *(int32_t *)(param1 + 0xe0);
      *(int32_t *)(param1 + 0xe0) = intValue6 + -1;
      charPtr4 = (char *)(intValue6 + -2);
      charValue1 = *charPtr4;
      while (charValue1 != '\0') {
        *(char **)(param1 + 0xe0) = charPtr4;
        charPtr5 = charPtr4 + -1;
        charPtr4 = charPtr4 + -1;
        charValue1 = *charPtr5;
      }
      intValue6 = *(int32_t *)(param1 + 0xe8) + -1;
      *(int32_t *)(param1 + 0xe8) = intValue6;
    }
    while (intValue6 < pos) {
      charPtr4 = *(char **)(param1 + 0xe0);
      charPtr5 = charPtr4 + 1;
      *(char **)(param1 + 0xe0) = charPtr5;
      charValue1 = *charPtr4;
      while (charValue1 != '\0') {
        *(char **)(param1 + 0xe0) = charPtr5 + 1;
        charValue1 = *charPtr5;
        charPtr5 = charPtr5 + 1;
      }
      intValue6 = *(int32_t *)(param1 + 0xe8) + 1;
      *(int32_t *)(param1 + 0xe8) = intValue6;
    }
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(param1 + 0xf4) + 0x1c) * 4))
            (*(int32_t *)(param1 + 0xf4));
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(param1);
  return 0;
}
