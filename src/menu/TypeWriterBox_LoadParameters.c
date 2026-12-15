/*
 * Project I.G.I. (2000) - decompiled function 0041A6D0
 *
 * Name      : TypeWriterBox_LoadParameters
 * Module    : menu
 * Signature : void TypeWriterBox_LoadParameters(int32_t parameter1)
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

void TypeWriterBox_LoadParameters(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  float floatValue3;
  uint16_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t stackIntegerValue_130;
  float stackFloatValue_12c;
  float stackFloatValue_128;
  float stackFloatValue_124;
  int32_t stackIntegerValue_120;
  float stackFloatValue_11c;
  float stackFloatValue_118;
  int32_t stackIntegerValue_114;
  int32_t stackIntegerValue_110;
  int32_t stackIntegerValue_108;
  char acStack_100 [256];

  integerValue5 = MenuManager_GetFade(*(uint32_t *)(parameter1 + 0x44));
  stackFloatValue_128 = (float)(integerValue5 + -8) * 0.125;
  if (stackFloatValue_128 <= 0.0) {
    stackFloatValue_128 = 0.0;
  }
  stackIntegerValue_114 = *(int32_t *)(parameter1 + 100);
  integerValue5 = *(int32_t *)(parameter1 + 0x5c);
  stackIntegerValue_120 = stackIntegerValue_114 + -1;
  if (stackIntegerValue_120 % integerValue5 != *(int32_t *)(parameter1 + 0x60)) {
    do {
      pointerValue1 = (int32_t *)(*(int32_t *)(parameter1 + 0x58) + (stackIntegerValue_114 % integerValue5) * 0x24);
      integerValue5 = *(int32_t *)(parameter1 + 0x78 +
                      *(int32_t *)(*(int32_t *)(parameter1 + 0x58) + 0xc + (stackIntegerValue_114 % integerValue5) * 0x24) * 4);
      if (integerValue5 != 0) {
        stackIntegerValue_130 = *pointerValue1;
        integerValue6 = pointerValue1[2] * 0xc;
        stackFloatValue_12c = *(float *)(&globalData_0053b778 + integerValue6);
        stackFloatValue_124 = *(float *)(&globalData_0053b77c + integerValue6);
        stackFloatValue_11c = *(float *)(&globalData_0053b780 + integerValue6);
        stackFloatValue_118 = stackFloatValue_128;
        if (pointerValue1[1] != -1) {
          if (*(int32_t *)(parameter1 + 0x74) != 0) {
            integerValue6 = *(int32_t *)(parameter1 + 0x6c);
            if (integerValue6 < 0x10) {
              stackFloatValue_118 = (float)integerValue6 * stackFloatValue_128 * 0.0625;
            }
            if (integerValue6 < 0x20) {
              floatValue3 = (float)(int32_t)(((int32_t)(integerValue6 - 0x10U) < 0) - 1 & integerValue6 - 0x10U) * 0.0625;
              stackFloatValue_12c = (stackFloatValue_12c - 128.0) * floatValue3 + 128.0;
              stackFloatValue_124 = (stackFloatValue_124 - 128.0) * floatValue3 + 128.0;
              stackFloatValue_11c = (stackFloatValue_11c - 128.0) * floatValue3 + 128.0;
            }
          }
          Text_SetString(integerValue5,pointerValue1[8]);
          if (stackIntegerValue_130 == 0) {
            integerValue6 = Text_GetWidth(integerValue5);
            stackIntegerValue_130 = *(int32_t *)(parameter1 + 0x28) - integerValue6 >> 1;
          }
          else if (stackIntegerValue_130 < 0) {
            integerValue6 = Text_GetWidth(integerValue5);
            stackIntegerValue_130 = stackIntegerValue_130 + -8 + (*(int32_t *)(parameter1 + 0x28) - integerValue6);
          }
          else {
            stackIntegerValue_130 = stackIntegerValue_130 + 8;
          }
          *(float *)(integerValue5 + 4) = (float)*(int32_t *)(parameter1 + 0x20) + (float)stackIntegerValue_130;
          integerValue6 = *(int32_t *)(parameter1 + 0x24);
          integerValue2 = pointerValue1[1];
          *(uint32_t *)(integerValue5 + 0x24) = *(uint32_t *)(integerValue5 + 0x24) | 0x80000;
          *(float *)(integerValue5 + 0x10) = stackFloatValue_118;
          *(float *)(integerValue5 + 0x14) = stackFloatValue_12c;
          *(float *)(integerValue5 + 0x18) = stackFloatValue_124;
          *(float *)(integerValue5 + 0x1c) = stackFloatValue_11c;
          *(float *)(integerValue5 + 8) = (float)integerValue6 + (float)integerValue2;
          if (stackIntegerValue_114 == *(int32_t *)(parameter1 + 0x60)) {
            Unresolved_004A5500(acStack_100,(char *)pointerValue1[8],*(size_t *)(parameter1 + 0x68));
            acStack_100[*(int32_t *)(parameter1 + 0x68)] = '\0';
            Text_SetString(integerValue5,acStack_100);
            Text_DrawAlt(integerValue5);
            if ((*(uint8_t *)(parameter1 + 0x70) & 8) != 0) {
              integerValue6 = Text_GetWidth(integerValue5);
              stackIntegerValue_108 = (int32_t)(int64_t)ROUND(*(float *)(integerValue5 + 4));
              stackIntegerValue_110 = (int32_t)(int64_t)ROUND(*(float *)(integerValue5 + 8));
              integerValue5 = Text_GetHeight(integerValue5);
              Draw_RectA((float)(integerValue6 + stackIntegerValue_108),(float)stackIntegerValue_110,(float)(integerValue5 * 3 >> 2),
                         (float)integerValue5,stackFloatValue_12c,stackFloatValue_124,stackFloatValue_11c,stackFloatValue_118,0x80000,0);
            }
          }
          else {
            Text_DrawAlt(integerValue5);
          }
        }
      }
      integerValue5 = *(int32_t *)(parameter1 + 0x5c);
      stackIntegerValue_114 = stackIntegerValue_114 + 1;
      stackIntegerValue_120 = stackIntegerValue_120 + 1;
    } while (stackIntegerValue_120 % integerValue5 != *(int32_t *)(parameter1 + 0x60));
  }
  unsignedValue4 = MenuWindow_GetType();
  integerValue5 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue4 + integerValue5 * 0x180])(parameter1);
  MenuWindow_DrawEnd(parameter1,0x3f000000,stackFloatValue_128,0);
  return;
}
