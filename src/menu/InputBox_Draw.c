/*
 * Project I.G.I. (2000) - decompiled function 0041D720
 *
 * Name      : InputBox_Draw
 * Module    : menu
 * Signature : void InputBox_Draw(InputBox * inputBox)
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

void InputBox_Draw(InputBox * inputBox)
{
  int32_t indexB = (int32_t)igi_guest_addr((const void *)(inputBox));
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint16_t type;
  int32_t fade;
  int32_t frames;
  int32_t fps;
  uint32_t uintValue8;
  uint32_t uintValue9;
  char * charPtr10;
  float stackFloat_18c;
  uint32_t stackUint_188;
  uint32_t stackUint_184;
  uint32_t stackUint_180;
  uint32_t stackUint_17c;
  float * stackFloatPtr_178;
  float stackFloat_174;
  float stackFloat_170;
  uint32_t stackUint_16c;
  uint32_t stackUint_168;
  uint32_t stackUint_164;
  uint32_t stackUint_15c;
  uint32_t stackUint_158;
  uint32_t stackUint_154;
  float stackFloat_150;
  float stackFloat_14c;
  uint32_t stackUint_148;
  uint32_t stackUint_144;
  uint32_t stackUint_140;
  uint32_t stackUint_138;
  uint32_t stackUint_134;
  uint32_t stackUint_130;
  char acStack_12c [44];
  char acStack_100 [256];

  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(indexB + 0x44)));
  stackFloat_18c = (float)(fade + -8) * 0.125;
  if (stackFloat_18c <= 0.0) {
    stackFloat_18c = 0.0;
  }
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(indexB);
  if (*(int32_t *)(indexB + 0x19c) != 0) {
    fade = *(int32_t *)(indexB + 0x20);
    charPtr10 = (char *)(indexB + 0x54);
    intValue2 = *(int32_t *)(indexB + 0x24);
    if (*(char *)(indexB + 0x196) != '\0') {
      uintValue8 = 0xffffffff;
      do {
        if (uintValue8 == 0) break;
        uintValue8 = uintValue8 - 1;
        charValue1 = *charPtr10;
        charPtr10 = charPtr10 + 1;
      } while (charValue1 != '\0');
      uintValue9 = ~uintValue8 - 1;
      uintValue8 = 0;
      if (0 < (int32_t)uintValue9) {
        uintValue8 = uintValue9 >> 2;
        charPtr10 = acStack_100;
        while (uintValue8 != 0) {
          uintValue8 = uintValue8 - 1;
          strncpy(charPtr10,"****",4);
          charPtr10 = charPtr10 + 4;
        }
        for (uintValue8 = uintValue9 & 3; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
          *charPtr10 = '*';
          charPtr10 = charPtr10 + 1;
        }
        uintValue8 = uintValue9;
      }
      acStack_100[uintValue8] = '\0';
      charPtr10 = acStack_100;
    }
    Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(indexB + 0x19c)), (const char *)(uintptr_t)(charPtr10));
    *(float *)(*(int32_t *)(indexB + 0x19c) + 4) = (float)(fade + 2);
    *(float *)(*(int32_t *)(indexB + 0x19c) + 8) = (float)(intValue2 + 2);
    *(uint32_t *)(*(int32_t *)(indexB + 0x19c) + 0x24) =
         *(uint32_t *)(*(int32_t *)(indexB + 0x19c) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(indexB + 0x19c) + 0x10) = stackFloat_18c;
    Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(indexB + 0x19c)));
    if (*(char *)(indexB + 0x195) != '\0') {
      frames = Flow_GetFrames();
      fps = Flow_GetFps();
      if (((frames << 1) / fps & 1U) != 0) {
        Crt_StringCopyBounded(acStack_12c,charPtr10,*(size_t *)(indexB + 0x1a0));
        frames = *(int32_t *)(indexB + 0x1a0);
        uintValue3 = *(uint32_t *)(indexB + 0x19c);
        acStack_12c[frames] = 'a';
        acStack_12c[frames + 1] = '\0';
        Text_SetString((Text *)(uintptr_t)(uintValue3), (const char *)(uintptr_t)(acStack_12c));
        frames = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(indexB + 0x19c)));
        stackUint_138 = 0x3f800000;
        frames = fade + -4 + frames;
        stackFloat_174 = (float)frames;
        stackUint_15c = 0x3f800000;
        stackFloat_170 = (float)(intValue2 + 0xc);
        stackFloatPtr_178 = &stackFloat_174;
        stackUint_134 = 0x3f800000;
        stackUint_158 = 0x3f800000;
        stackFloat_150 = (float)(frames + 6);
        stackUint_130 = 0x3f800000;
        stackUint_154 = 0x3f800000;
        stackUint_144 = 0;
        stackUint_168 = 0;
        stackUint_140 = 0;
        stackUint_164 = 0;
        stackUint_148 = 0x3f800000;
        stackUint_16c = 0x3f800000;
        stackUint_184 = 0;
        stackUint_188 = 1;
        stackUint_180 = 0;
        stackUint_17c = 2;
        globalData_00a84a50 = 0;
        globalData_00a84a58 = 0;
        stackFloat_14c = stackFloat_170;
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackUint_188);
      }
    }
  }
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(indexB), (float)(0x3f000000), (float)(stackFloat_18c), (int)((int32_t)*(char *)(indexB + 0x4d)));
  return;

}
