/*
 * Project I.G.I. (2000) - decompiled function 0041CDF0
 *
 * Name      : AsciiBox_Draw
 * Module    : menu
 * Signature : uint32_t AsciiBox_Draw(double arg1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t AsciiBox_Draw(double arg1)
{
  char * cPtr1;
  char cVal2;
  int32_t iVal3;
  uint16_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  char * cPtr8;
  int32_t stackI_c;
  int32_t stackI_8;

  iVal3 = (int32_t)arg1;
  iVal5 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal5 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  SlideBar_SetRange(*(uint32_t *)(iVal3 + 0xf4),
                    *(int32_t *)(iVal3 + 0x28) + -0x13 + *(int32_t *)(iVal3 + 0x20),
                    *(uint32_t *)(iVal3 + 0x24),0,*(uint32_t *)(iVal3 + 0x2c),
                    *(uint32_t *)(iVal3 + 0xe4));
  uVal4 = MenuWindow_GetType();
  iVal5 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal4 + iVal5 * 0x180])(iVal3);
  iVal5 = *(int32_t *)(iVal3 + 0xf4);
  iVal6 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal6 * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)])(iVal5);
  if ((*(int32_t *)(iVal3 + 0xd4) != 0) && (*(int32_t *)(iVal3 + 0xdc) != 0)) {
    cPtr8 = *(char **)(iVal3 + 0xe0);
    stackI_8 = (*(int32_t *)(iVal3 + 0x2c) + -4) / *(int32_t *)(iVal3 + 0xec);
    iVal5 = *(int32_t *)(iVal3 + 0xe4) - *(int32_t *)(iVal3 + 0xe8);
    if (iVal5 <= stackI_8) {
      stackI_8 = iVal5;
    }
    iVal5 = Display_GetMode();
    iVal5 = *(int32_t *)(iVal5 + 4);
    iVal6 = *(int32_t *)(iVal3 + 0x20);
    iVal7 = Display_GetMode();
    stackI_c = (*(int32_t *)(iVal7 + 8) >> 1) + -0xec + *(int32_t *)(iVal3 + 0x24);
    if (0 < stackI_8) {
      do {
        Text_SetString(*(uint32_t *)(iVal3 + 0xd8),cPtr8);
        *(float *)(*(int32_t *)(iVal3 + 0xd8) + 4) = (float)((iVal5 >> 1) + -0x13c + iVal6);
        *(float *)(*(int32_t *)(iVal3 + 0xd8) + 8) = (float)stackI_c;
        *(uint32_t *)(*(int32_t *)(iVal3 + 0xd8) + 0x14) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(iVal3 + 0xd8) + 0x18) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(iVal3 + 0xd8) + 0x1c) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(iVal3 + 0xd8) + 0x24) =
             *(uint32_t *)(*(int32_t *)(iVal3 + 0xd8) + 0x24) | 0x80000;
        *(float *)(*(int32_t *)(iVal3 + 0xd8) + 0x10) = arg1;
        Text_DrawAlt(*(uint32_t *)(iVal3 + 0xd8));
        cVal2 = *cPtr8;
        while (cVal2 != '\0') {
          cPtr1 = cPtr8 + 1;
          cPtr8 = cPtr8 + 1;
          cVal2 = *cPtr1;
        }
        cPtr8 = cPtr8 + 1;
        stackI_c = stackI_c + *(int32_t *)(iVal3 + 0xec);
        stackI_8 = stackI_8 + -1;
      } while (stackI_8 != 0);
    }
  }
  *(int32_t *)(iVal3 + 0x28) = *(int32_t *)(iVal3 + 0x28) + -0x14;
  MenuWindow_DrawEnd(iVal3,0x3f000000,arg1,0);
  *(int32_t *)(iVal3 + 0x28) = *(int32_t *)(iVal3 + 0x28) + 0x14;
  return;
}
