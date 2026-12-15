/*
 * Project I.G.I. (2000) - decompiled function 0041ED70
 *
 * Name      : ListBox_Draw
 * Module    : menu
 * Signature : uint32_t ListBox_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ListBox_Draw(int32_t arg1)
{
  char cVal1;
  int32_t * ptrVal2;
  uint16_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  char * cPtr8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t iVal12;
  uint32_t uVal13;
  uint32_t uVal14;
  char * cPtr15;
  char * cPtr16;
  float stackF_8c;
  uint32_t stackU_84;
  char acStack_80 [128];

  iVal7 = *(int32_t *)(arg1 + 0xd4);
  iVal6 = *(int32_t *)(arg1 + 0xd8);
  iVal4 = MenuManager_GetFade(*(uint32_t *)(arg1 + 0x44));
  stackF_8c = (float)(iVal4 + -8) * 0.125;
  if (stackF_8c <= 0.0) {
    stackF_8c = 0.0;
  }
  uVal3 = MenuWindow_GetType();
  iVal4 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal3 + iVal4 * 0x180])(arg1);
  iVal4 = *(int32_t *)(iVal7 + 0x28);
  iVal5 = *(int32_t *)(arg1 + 0x20) + 2;
  iVal12 = *(int32_t *)(arg1 + 0x24) + 2;
  *(int32_t *)(iVal7 + 0x20) = iVal5;
  *(int32_t *)(iVal7 + 0x24) = iVal12;
  iVal7 = *(int32_t *)(arg1 + 0xbec);
  *(int32_t *)(iVal6 + 0x24) = iVal12;
  *(int32_t *)(iVal6 + 0x20) = iVal4 + iVal5 + 2 + iVal7;
  iVal7 = *(int32_t *)(arg1 + 0xd4);
  iVal6 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal6 * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)])(iVal7);
  iVal7 = *(int32_t *)(arg1 + 0xd8);
  iVal6 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal6 * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)])(iVal7);
  if ((*(int32_t *)(arg1 + 0xbe0) != 0) &&
     (ptrVal2 = *(int32_t **)(arg1 + 0xbf4), ptrVal2 != (int32_t *)0x0)) {
    iVal7 = Sprite_StringWidth(*(uint32_t *)(*ptrVal2 + 8),
                               arg1 + 0xe4 + *(int32_t *)(arg1 + 0xbe4) * 0x2c);
    if (*(int32_t *)(arg1 + 0xbec) + -4 < iVal7) {
      uVal13 = 0xffffffff;
      cPtr8 = (char *)(arg1 + 0xe4 + *(int32_t *)(arg1 + 0xbe4) * 0x2c);
      do {
        cPtr15 = cPtr8;
        if (uVal13 == 0) break;
        uVal13 = uVal13 - 1;
        cPtr15 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr15;
      } while (cVal1 != '\0');
      uVal13 = ~uVal13;
      cPtr8 = cPtr15 + -uVal13;
      cPtr15 = acStack_80;
      for (uVal14 = uVal13 >> 2; uVal14 != 0; uVal14 = uVal14 - 1) {
        *(uint32_t *)cPtr15 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr15 = cPtr15 + 4;
      }
      for (uVal13 = uVal13 & 3; uVal13 != 0; uVal13 = uVal13 - 1) {
        *cPtr15 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr15 = cPtr15 + 1;
      }
      uVal13 = 0xffffffff;
      cPtr8 = acStack_80;
      do {
        if (uVal13 == 0) break;
        uVal13 = uVal13 - 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr8 + 1;
      } while (cVal1 != '\0');
      uVal13 = ~uVal13;
      while ((uVal13 - 1 != 0 &&
             (iVal7 = Sprite_StringWidth(*(uint32_t *)(*ptrVal2 + 8),acStack_80),
             *(int32_t *)(arg1 + 0xbec) + -0xc < iVal7))) {
        acStack_80[uVal13 - 2] = '\0';
        uVal13 = uVal13 - 1;
      }
      uVal13 = 0xffffffff;
      cPtr8 = &globalData_0053b6b8;
      do {
        cPtr15 = cPtr8;
        if (uVal13 == 0) break;
        uVal13 = uVal13 - 1;
        cPtr15 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr15;
      } while (cVal1 != '\0');
      uVal13 = ~uVal13;
      iVal7 = -1;
      cPtr8 = acStack_80;
      do {
        cPtr16 = cPtr8;
        if (iVal7 == 0) break;
        iVal7 = iVal7 + -1;
        cPtr16 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr16;
      } while (cVal1 != '\0');
      cPtr15 = cPtr15 + -uVal13;
      cPtr16 = cPtr16 + -1;
      for (uVal14 = uVal13 >> 2; uVal14 != 0; uVal14 = uVal14 - 1) {
        *(uint32_t *)cPtr16 = *(uint32_t *)cPtr15;
        cPtr15 = cPtr15 + 4;
        cPtr16 = cPtr16 + 4;
      }
      cPtr8 = acStack_80;
      for (uVal13 = uVal13 & 3; uVal13 != 0; uVal13 = uVal13 - 1) {
        *cPtr16 = *cPtr15;
        cPtr15 = cPtr15 + 1;
        cPtr16 = cPtr16 + 1;
      }
    }
    else {
      cPtr8 = (char *)(arg1 + 0xe4 + *(int32_t *)(arg1 + 0xbe4) * 0x2c);
    }
    Text_SetString(ptrVal2,cPtr8);
    iVal9 = Text_GetHeight(ptrVal2);
    iVal7 = *(int32_t *)(arg1 + 0x2c);
    iVal6 = *(int32_t *)(arg1 + 0x24);
    iVal10 = Text_GetWidth(ptrVal2);
    iVal4 = *(int32_t *)(arg1 + 0x28);
    iVal5 = *(int32_t *)(arg1 + 0x20);
    iVal12 = Display_GetMode();
    iVal12 = *(int32_t *)(iVal12 + 4);
    iVal11 = Display_GetMode();
    iVal11 = *(int32_t *)(iVal11 + 8);
    ptrVal2[5] = 0;
    ptrVal2[7] = 0;
    stackU_84 = (iVal7 - iVal9) / 2 + iVal6 + -0xef + (iVal11 >> 1);
    ptrVal2[1] = (int32_t)(float)((iVal4 - iVal10) / 2 + iVal5 + -0x140 + (iVal12 >> 1));
    ptrVal2[6] = 0x43000000;
    ptrVal2[9] = ptrVal2[9] | 0x80000;
    ptrVal2[2] = (int32_t)(float)stackU_84;
    ptrVal2[4] = (int32_t)stackF_8c;
    Text_DrawAlt(ptrVal2);
  }
  MenuWindow_DrawEnd(arg1,0x3f000000,stackF_8c,(int32_t)*(char *)(arg1 + 0x4d));
  return;
}
