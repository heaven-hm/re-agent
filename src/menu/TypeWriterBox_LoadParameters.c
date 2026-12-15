/*
 * Project I.G.I. (2000) - decompiled function 0041A6D0
 *
 * Name      : TypeWriterBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t TypeWriterBox_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t TypeWriterBox_LoadParameters(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  float fVal3;
  uint16_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t stackI_130;
  float stackF_12c;
  float stackF_128;
  float stackF_124;
  int32_t stackI_120;
  float stackF_11c;
  float stackF_118;
  int32_t stackI_114;
  int32_t stackI_110;
  int32_t stackI_108;
  char acStack_100 [256];

  iVal5 = MenuManager_GetFade(*(uint32_t *)(arg1 + 0x44));
  stackF_128 = (float)(iVal5 + -8) * 0.125;
  if (stackF_128 <= 0.0) {
    stackF_128 = 0.0;
  }
  stackI_114 = *(int32_t *)(arg1 + 100);
  iVal5 = *(int32_t *)(arg1 + 0x5c);
  stackI_120 = stackI_114 + -1;
  if (stackI_120 % iVal5 != *(int32_t *)(arg1 + 0x60)) {
    do {
      ptrVal1 = (int32_t *)(*(int32_t *)(arg1 + 0x58) + (stackI_114 % iVal5) * 0x24);
      iVal5 = *(int32_t *)(arg1 + 0x78 +
                      *(int32_t *)(*(int32_t *)(arg1 + 0x58) + 0xc + (stackI_114 % iVal5) * 0x24) * 4);
      if (iVal5 != 0) {
        stackI_130 = *ptrVal1;
        iVal6 = ptrVal1[2] * 0xc;
        stackF_12c = *(float *)(&globalData_0053b778 + iVal6);
        stackF_124 = *(float *)(&globalData_0053b77c + iVal6);
        stackF_11c = *(float *)(&globalData_0053b780 + iVal6);
        stackF_118 = stackF_128;
        if (ptrVal1[1] != -1) {
          if (*(int32_t *)(arg1 + 0x74) != 0) {
            iVal6 = *(int32_t *)(arg1 + 0x6c);
            if (iVal6 < 0x10) {
              stackF_118 = (float)iVal6 * stackF_128 * 0.0625;
            }
            if (iVal6 < 0x20) {
              fVal3 = (float)(int32_t)(((int32_t)(iVal6 - 0x10U) < 0) - 1 & iVal6 - 0x10U) * 0.0625;
              stackF_12c = (stackF_12c - 128.0) * fVal3 + 128.0;
              stackF_124 = (stackF_124 - 128.0) * fVal3 + 128.0;
              stackF_11c = (stackF_11c - 128.0) * fVal3 + 128.0;
            }
          }
          Text_SetString(iVal5,ptrVal1[8]);
          if (stackI_130 == 0) {
            iVal6 = Text_GetWidth(iVal5);
            stackI_130 = *(int32_t *)(arg1 + 0x28) - iVal6 >> 1;
          }
          else if (stackI_130 < 0) {
            iVal6 = Text_GetWidth(iVal5);
            stackI_130 = stackI_130 + -8 + (*(int32_t *)(arg1 + 0x28) - iVal6);
          }
          else {
            stackI_130 = stackI_130 + 8;
          }
          *(float *)(iVal5 + 4) = (float)*(int32_t *)(arg1 + 0x20) + (float)stackI_130;
          iVal6 = *(int32_t *)(arg1 + 0x24);
          iVal2 = ptrVal1[1];
          *(uint32_t *)(iVal5 + 0x24) = *(uint32_t *)(iVal5 + 0x24) | 0x80000;
          *(float *)(iVal5 + 0x10) = stackF_118;
          *(float *)(iVal5 + 0x14) = stackF_12c;
          *(float *)(iVal5 + 0x18) = stackF_124;
          *(float *)(iVal5 + 0x1c) = stackF_11c;
          *(float *)(iVal5 + 8) = (float)iVal6 + (float)iVal2;
          if (stackI_114 == *(int32_t *)(arg1 + 0x60)) {
            Unresolved_004A5500(acStack_100,(char *)ptrVal1[8],*(size_t *)(arg1 + 0x68));
            acStack_100[*(int32_t *)(arg1 + 0x68)] = '\0';
            Text_SetString(iVal5,acStack_100);
            Text_DrawAlt(iVal5);
            if ((*(uint8_t *)(arg1 + 0x70) & 8) != 0) {
              iVal6 = Text_GetWidth(iVal5);
              stackI_108 = (int32_t)(int64_t)ROUND(*(float *)(iVal5 + 4));
              stackI_110 = (int32_t)(int64_t)ROUND(*(float *)(iVal5 + 8));
              iVal5 = Text_GetHeight(iVal5);
              Draw_RectA((float)(iVal6 + stackI_108),(float)stackI_110,(float)(iVal5 * 3 >> 2),
                         (float)iVal5,stackF_12c,stackF_124,stackF_11c,stackF_118,0x80000,0);
            }
          }
          else {
            Text_DrawAlt(iVal5);
          }
        }
      }
      iVal5 = *(int32_t *)(arg1 + 0x5c);
      stackI_114 = stackI_114 + 1;
      stackI_120 = stackI_120 + 1;
    } while (stackI_120 % iVal5 != *(int32_t *)(arg1 + 0x60));
  }
  uVal4 = MenuWindow_GetType();
  iVal5 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal4 + iVal5 * 0x180])(arg1);
  MenuWindow_DrawEnd(arg1,0x3f000000,stackF_128,0);
  return;
}
