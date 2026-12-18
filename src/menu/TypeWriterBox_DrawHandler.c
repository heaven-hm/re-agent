/*
 * Project I.G.I. (2000) - decompiled function 0041A6D0
 *
 * Name      : TypeWriterBox_DrawHandler
 * Module    : menu
 * Signature : void TypeWriterBox_DrawHandler(TypeWriterBox * typeWriterBox)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TypeWriterBox_DrawHandler(TypeWriterBox * typeWriterBox)
{
  int32_t typewriter = (int32_t)igi_guest_addr((const void *)(typeWriterBox));
  int32_t * ptrVal1;
  int32_t intValue2;
  float floatValue3;
  uint16_t type;
  int32_t fade;
  int32_t width;
  int32_t stackInt_130;
  float stackFloat_12c;
  float stackFloat_128;
  float stackFloat_124;
  int32_t stackInt_120;
  float stackFloat_11c;
  float stackFloat_118;
  int32_t stackInt_114;
  int32_t stackInt_110;
  int32_t stackInt_108;
  char acStack_100 [256];

  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(typewriter + 0x44)));
  stackFloat_128 = (float)(fade + -8) * 0.125;
  if (stackFloat_128 <= 0.0) {
    stackFloat_128 = 0.0;
  }
  stackInt_114 = *(int32_t *)(typewriter + 100);
  fade = *(int32_t *)(typewriter + 0x5c);
  stackInt_120 = stackInt_114 + -1;
  if (stackInt_120 % fade != *(int32_t *)(typewriter + 0x60)) {
    do {
      ptrVal1 = (int32_t *)(*(int32_t *)(typewriter + 0x58) + (stackInt_114 % fade) * 0x24);
      fade = *(int32_t *)(typewriter + 0x78 +
                      *(int32_t *)(*(int32_t *)(typewriter + 0x58) + 0xc + (stackInt_114 % fade) * 0x24) * 4);
      if (fade != 0) {
        stackInt_130 = *ptrVal1;
        width = ptrVal1[2] * 0xc;
        stackFloat_12c = *(float *)(&globalData_0053b778 + width);
        stackFloat_124 = *(float *)(&globalData_0053b77c + width);
        stackFloat_11c = *(float *)(&globalData_0053b780 + width);
        stackFloat_118 = stackFloat_128;
        if (ptrVal1[1] != -1) {
          if (*(int32_t *)(typewriter + 0x74) != 0) {
            width = *(int32_t *)(typewriter + 0x6c);
            if (width < 0x10) {
              stackFloat_118 = (float)width * stackFloat_128 * 0.0625;
            }
            if (width < 0x20) {
              floatValue3 = (float)(int32_t)(((int32_t)(width - 0x10U) < 0) - 1 & width - 0x10U) * 0.0625;
              stackFloat_12c = (stackFloat_12c - 128.0) * floatValue3 + 128.0;
              stackFloat_124 = (stackFloat_124 - 128.0) * floatValue3 + 128.0;
              stackFloat_11c = (stackFloat_11c - 128.0) * floatValue3 + 128.0;
            }
          }
          Text_SetString((Text *)(uintptr_t)(fade), (const char *)(uintptr_t)(ptrVal1[8]));
          if (stackInt_130 == 0) {
            width = Text_GetWidth((Text *)(uintptr_t)(fade));
            stackInt_130 = *(int32_t *)(typewriter + 0x28) - width >> 1;
          }
          else if (stackInt_130 < 0) {
            width = Text_GetWidth((Text *)(uintptr_t)(fade));
            stackInt_130 = stackInt_130 + -8 + (*(int32_t *)(typewriter + 0x28) - width);
          }
          else {
            stackInt_130 = stackInt_130 + 8;
          }
          *(float *)(fade + 4) = (float)*(int32_t *)(typewriter + 0x20) + (float)stackInt_130;
          width = *(int32_t *)(typewriter + 0x24);
          intValue2 = ptrVal1[1];
          *(uint32_t *)(fade + 0x24) = *(uint32_t *)(fade + 0x24) | 0x80000;
          *(float *)(fade + 0x10) = stackFloat_118;
          *(float *)(fade + 0x14) = stackFloat_12c;
          *(float *)(fade + 0x18) = stackFloat_124;
          *(float *)(fade + 0x1c) = stackFloat_11c;
          *(float *)(fade + 8) = (float)width + (float)intValue2;
          if (stackInt_114 == *(int32_t *)(typewriter + 0x60)) {
            Crt_StringCopyBounded(acStack_100,(char *)ptrVal1[8],*(size_t *)(typewriter + 0x68));
            acStack_100[*(int32_t *)(typewriter + 0x68)] = '\0';
            Text_SetString((Text *)(uintptr_t)(fade), (const char *)(uintptr_t)(acStack_100));
            Text_DrawAlt((Text *)(uintptr_t)(fade));
            if ((*(uint8_t *)(typewriter + 0x70) & 8) != 0) {
              width = Text_GetWidth((Text *)(uintptr_t)(fade));
              stackInt_108 = (int32_t)(int64_t)ROUND(*(float *)(fade + 4));
              stackInt_110 = (int32_t)(int64_t)ROUND(*(float *)(fade + 8));
              fade = Text_GetHeight((Text *)(uintptr_t)(fade));
              Draw_RectA((float)((float)(width + stackInt_108)), (float)((float)stackInt_110), (float)((float)(fade * 3 >> 2)), (float)((float)fade), (float)(stackFloat_12c), (float)(stackFloat_124), (float)(stackFloat_11c), (float)(stackFloat_118), (int)(0x80000), (int)(0));
            }
          }
          else {
            Text_DrawAlt((Text *)(uintptr_t)(fade));
          }
        }
      }
      fade = *(int32_t *)(typewriter + 0x5c);
      stackInt_114 = stackInt_114 + 1;
      stackInt_120 = stackInt_120 + 1;
    } while (stackInt_120 % fade != *(int32_t *)(typewriter + 0x60));
  }
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(typewriter);
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(typewriter), (float)(0x3f000000), (float)(stackFloat_128), (int)(0));
  return;

}
