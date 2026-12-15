/*
 * Project I.G.I. (2000) - decompiled function 0041D720
 *
 * Name      : InputBox_LoadParameters
 * Module    : menu
 * Signature : void InputBox_LoadParameters(int32_t parameter1)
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

void InputBox_LoadParameters(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint16_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  char *codePointer10;
  float stackFloatValue_18c;
  uint32_t stackUnsignedValue_188;
  uint32_t stackUnsignedValue_184;
  uint32_t stackUnsignedValue_180;
  uint32_t stackUnsignedValue_17c;
  float *stackFloatPointer_178;
  float stackFloatValue_174;
  float stackFloatValue_170;
  uint32_t stackUnsignedValue_16c;
  uint32_t stackUnsignedValue_168;
  uint32_t stackUnsignedValue_164;
  uint32_t stackUnsignedValue_15c;
  uint32_t stackUnsignedValue_158;
  uint32_t stackUnsignedValue_154;
  float stackFloatValue_150;
  float stackFloatValue_14c;
  uint32_t stackUnsignedValue_148;
  uint32_t stackUnsignedValue_144;
  uint32_t stackUnsignedValue_140;
  uint32_t stackUnsignedValue_138;
  uint32_t stackUnsignedValue_134;
  uint32_t stackUnsignedValue_130;
  char acStack_12c [44];
  char acStack_100 [256];

  integerValue5 = MenuManager_GetFade(*(uint32_t *)(parameter1 + 0x44));
  stackFloatValue_18c = (float)(integerValue5 + -8) * 0.125;
  if (stackFloatValue_18c <= 0.0) {
    stackFloatValue_18c = 0.0;
  }
  unsignedValue4 = MenuWindow_GetType();
  integerValue5 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue4 + integerValue5 * 0x180])(parameter1);
  if (*(int32_t *)(parameter1 + 0x19c) != 0) {
    integerValue5 = *(int32_t *)(parameter1 + 0x20);
    codePointer10 = (char *)(parameter1 + 0x54);
    integerValue2 = *(int32_t *)(parameter1 + 0x24);
    if (*(char *)(parameter1 + 0x196) != '\0') {
      unsignedValue8 = 0xffffffff;
      do {
        if (unsignedValue8 == 0) break;
        unsignedValue8 = unsignedValue8 - 1;
        characterValue1 = *codePointer10;
        codePointer10 = codePointer10 + 1;
      } while (characterValue1 != '\0');
      unsignedValue9 = ~unsignedValue8 - 1;
      unsignedValue8 = 0;
      if (0 < (int32_t)unsignedValue9) {
        unsignedValue8 = unsignedValue9 >> 2;
        codePointer10 = acStack_100;
        while (unsignedValue8 != 0) {
          unsignedValue8 = unsignedValue8 - 1;
          builtin_strncpy(codePointer10,"****",4);
          codePointer10 = codePointer10 + 4;
        }
        for (unsignedValue8 = unsignedValue9 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
          *codePointer10 = '*';
          codePointer10 = codePointer10 + 1;
        }
        unsignedValue8 = unsignedValue9;
      }
      acStack_100[unsignedValue8] = '\0';
      codePointer10 = acStack_100;
    }
    Text_SetString(*(uint32_t *)(parameter1 + 0x19c),codePointer10);
    *(float *)(*(int32_t *)(parameter1 + 0x19c) + 4) = (float)(integerValue5 + 2);
    *(float *)(*(int32_t *)(parameter1 + 0x19c) + 8) = (float)(integerValue2 + 2);
    *(uint32_t *)(*(int32_t *)(parameter1 + 0x19c) + 0x24) =
         *(uint32_t *)(*(int32_t *)(parameter1 + 0x19c) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(parameter1 + 0x19c) + 0x10) = stackFloatValue_18c;
    Text_DrawAlt(*(uint32_t *)(parameter1 + 0x19c));
    if (*(char *)(parameter1 + 0x195) != '\0') {
      integerValue6 = Frames_GetUpdateCounter();
      integerValue7 = Frames_Get();
      if (((integerValue6 << 1) / integerValue7 & 1U) != 0) {
        Unresolved_004A5500(acStack_12c,codePointer10,*(size_t *)(parameter1 + 0x1a0));
        integerValue6 = *(int32_t *)(parameter1 + 0x1a0);
        unsignedValue3 = *(uint32_t *)(parameter1 + 0x19c);
        acStack_12c[integerValue6] = 'a';
        acStack_12c[integerValue6 + 1] = '\0';
        Text_SetString(unsignedValue3,acStack_12c);
        integerValue6 = Text_GetWidth(*(uint32_t *)(parameter1 + 0x19c));
        stackUnsignedValue_138 = 0x3f800000;
        integerValue6 = integerValue5 + -4 + integerValue6;
        stackFloatValue_174 = (float)integerValue6;
        stackUnsignedValue_15c = 0x3f800000;
        stackFloatValue_170 = (float)(integerValue2 + 0xc);
        stackFloatPointer_178 = &stackFloatValue_174;
        stackUnsignedValue_134 = 0x3f800000;
        stackUnsignedValue_158 = 0x3f800000;
        stackFloatValue_150 = (float)(integerValue6 + 6);
        stackUnsignedValue_130 = 0x3f800000;
        stackUnsignedValue_154 = 0x3f800000;
        stackUnsignedValue_144 = 0;
        stackUnsignedValue_168 = 0;
        stackUnsignedValue_140 = 0;
        stackUnsignedValue_164 = 0;
        stackUnsignedValue_148 = 0x3f800000;
        stackUnsignedValue_16c = 0x3f800000;
        stackUnsignedValue_184 = 0;
        stackUnsignedValue_188 = 1;
        stackUnsignedValue_180 = 0;
        stackUnsignedValue_17c = 2;
        globalData_00a84a50 = 0;
        globalData_00a84a58 = 0;
        stackFloatValue_14c = stackFloatValue_170;
        (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&stackUnsignedValue_188);
      }
    }
  }
  MenuWindow_DrawEnd(parameter1,0x3f000000,stackFloatValue_18c,(int32_t)*(char *)(parameter1 + 0x4d));
  return;
}
