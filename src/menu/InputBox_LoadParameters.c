/*
 * Project I.G.I. (2000) - decompiled function 0041D720
 *
 * Name      : InputBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t InputBox_LoadParameters(int32_t arg1)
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

uint32_t InputBox_LoadParameters(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint16_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  char * cPtr10;
  float stackF_18c;
  uint32_t stackU_188;
  uint32_t stackU_184;
  uint32_t stackU_180;
  uint32_t stackU_17c;
  float * stackFPtr_178;
  float stackF_174;
  float stackF_170;
  uint32_t stackU_16c;
  uint32_t stackU_168;
  uint32_t stackU_164;
  uint32_t stackU_15c;
  uint32_t stackU_158;
  uint32_t stackU_154;
  float stackF_150;
  float stackF_14c;
  uint32_t stackU_148;
  uint32_t stackU_144;
  uint32_t stackU_140;
  uint32_t stackU_138;
  uint32_t stackU_134;
  uint32_t stackU_130;
  char acStack_12c [44];
  char acStack_100 [256];

  iVal5 = MenuManager_GetFade(*(uint32_t *)(arg1 + 0x44));
  stackF_18c = (float)(iVal5 + -8) * 0.125;
  if (stackF_18c <= 0.0) {
    stackF_18c = 0.0;
  }
  uVal4 = MenuWindow_GetType();
  iVal5 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal4 + iVal5 * 0x180])(arg1);
  if (*(int32_t *)(arg1 + 0x19c) != 0) {
    iVal5 = *(int32_t *)(arg1 + 0x20);
    cPtr10 = (char *)(arg1 + 0x54);
    iVal2 = *(int32_t *)(arg1 + 0x24);
    if (*(char *)(arg1 + 0x196) != '\0') {
      uVal8 = 0xffffffff;
      do {
        if (uVal8 == 0) break;
        uVal8 = uVal8 - 1;
        cVal1 = *cPtr10;
        cPtr10 = cPtr10 + 1;
      } while (cVal1 != '\0');
      uVal9 = ~uVal8 - 1;
      uVal8 = 0;
      if (0 < (int32_t)uVal9) {
        uVal8 = uVal9 >> 2;
        cPtr10 = acStack_100;
        while (uVal8 != 0) {
          uVal8 = uVal8 - 1;
          builtin_strncpy(cPtr10,"****",4);
          cPtr10 = cPtr10 + 4;
        }
        for (uVal8 = uVal9 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
          *cPtr10 = '*';
          cPtr10 = cPtr10 + 1;
        }
        uVal8 = uVal9;
      }
      acStack_100[uVal8] = '\0';
      cPtr10 = acStack_100;
    }
    Text_SetString(*(uint32_t *)(arg1 + 0x19c),cPtr10);
    *(float *)(*(int32_t *)(arg1 + 0x19c) + 4) = (float)(iVal5 + 2);
    *(float *)(*(int32_t *)(arg1 + 0x19c) + 8) = (float)(iVal2 + 2);
    *(uint32_t *)(*(int32_t *)(arg1 + 0x19c) + 0x24) =
         *(uint32_t *)(*(int32_t *)(arg1 + 0x19c) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(arg1 + 0x19c) + 0x10) = stackF_18c;
    Text_DrawAlt(*(uint32_t *)(arg1 + 0x19c));
    if (*(char *)(arg1 + 0x195) != '\0') {
      iVal6 = Flow_GetFrames();
      iVal7 = Flow_GetFps();
      if (((iVal6 << 1) / iVal7 & 1U) != 0) {
        Unresolved_004A5500(acStack_12c,cPtr10,*(size_t *)(arg1 + 0x1a0));
        iVal6 = *(int32_t *)(arg1 + 0x1a0);
        uVal3 = *(uint32_t *)(arg1 + 0x19c);
        acStack_12c[iVal6] = 'a';
        acStack_12c[iVal6 + 1] = '\0';
        Text_SetString(uVal3,acStack_12c);
        iVal6 = Text_GetWidth(*(uint32_t *)(arg1 + 0x19c));
        stackU_138 = 0x3f800000;
        iVal6 = iVal5 + -4 + iVal6;
        stackF_174 = (float)iVal6;
        stackU_15c = 0x3f800000;
        stackF_170 = (float)(iVal2 + 0xc);
        stackFPtr_178 = &stackF_174;
        stackU_134 = 0x3f800000;
        stackU_158 = 0x3f800000;
        stackF_150 = (float)(iVal6 + 6);
        stackU_130 = 0x3f800000;
        stackU_154 = 0x3f800000;
        stackU_144 = 0;
        stackU_168 = 0;
        stackU_140 = 0;
        stackU_164 = 0;
        stackU_148 = 0x3f800000;
        stackU_16c = 0x3f800000;
        stackU_184 = 0;
        stackU_188 = 1;
        stackU_180 = 0;
        stackU_17c = 2;
        globalData_00a84a50 = 0;
        globalData_00a84a58 = 0;
        stackF_14c = stackF_170;
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackU_188);
      }
    }
  }
  MenuWindow_DrawEnd(arg1,0x3f000000,stackF_18c,(int32_t)*(char *)(arg1 + 0x4d));
  return;
}
