/*
 * Project I.G.I. (2000) - decompiled function 0041CD20
 *
 * Name      : AsciiBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t AsciiBox_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t AsciiBox_LoadParameters(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  char * cPtr4;
  char * cPtr5;
  int32_t iVal6;

  if (*(int32_t *)(arg1 + 0xdc) != 0) {
    iVal2 = SlideBar_GetPos(*(uint32_t *)(arg1 + 0xf4));
    iVal6 = *(int32_t *)(arg1 + 0xe8);
    while (iVal2 < iVal6) {
      iVal6 = *(int32_t *)(arg1 + 0xe0);
      *(int32_t *)(arg1 + 0xe0) = iVal6 + -1;
      cPtr4 = (char *)(iVal6 + -2);
      cVal1 = *cPtr4;
      while (cVal1 != '\0') {
        *(char **)(arg1 + 0xe0) = cPtr4;
        cPtr5 = cPtr4 + -1;
        cPtr4 = cPtr4 + -1;
        cVal1 = *cPtr5;
      }
      iVal6 = *(int32_t *)(arg1 + 0xe8) + -1;
      *(int32_t *)(arg1 + 0xe8) = iVal6;
    }
    while (iVal6 < iVal2) {
      cPtr4 = *(char **)(arg1 + 0xe0);
      cPtr5 = cPtr4 + 1;
      *(char **)(arg1 + 0xe0) = cPtr5;
      cVal1 = *cPtr4;
      while (cVal1 != '\0') {
        *(char **)(arg1 + 0xe0) = cPtr5 + 1;
        cVal1 = *cPtr5;
        cPtr5 = cPtr5 + 1;
      }
      iVal6 = *(int32_t *)(arg1 + 0xe8) + 1;
      *(int32_t *)(arg1 + 0xe8) = iVal6;
    }
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(arg1 + 0xf4) + 0x1c) * 4))
            (*(int32_t *)(arg1 + 0xf4));
  uVal3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal3 & 0xffff) * 4))(arg1);
  return;
}
