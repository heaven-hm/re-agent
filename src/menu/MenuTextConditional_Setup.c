/*
 * Project I.G.I. (2000) - decompiled function 004208F0
 *
 * Name      : MenuTextConditional_Setup
 * Module    : menu
 * Signature : void MenuTextConditional_Setup(float parameter1)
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

void MenuTextConditional_Setup(float parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  int32_t integerValue6;
  uint16_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  float *floatPointer12;
  float *stackFloatPointer_c;

  integerValue6 = (int32_t)parameter1;
  integerValue11 = *(int32_t *)((int32_t)parameter1 + 0x114);
  integerValue8 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue8 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  if (*(int32_t *)(integerValue6 + 0x214) != 0) {
    unsignedValue7 = MenuWindow_GetType();
    integerValue9 = StatusScreen_GetEvent_004E7530();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue7 + integerValue9 * 0x180])(integerValue6);
    if (integerValue11 != 0) {
      if ((integerValue8 != 0x10) || (byteValue5 = true, *(char *)(integerValue6 + 0x4d) == '\0')) {
        byteValue5 = false;
      }
      unsignedValue10 = *(uint32_t *)(integerValue6 + 0x118) & 0xf;
      if (byteValue5) {
        integerValue8 = unsignedValue10 * 0xc;
        floatPointer12 = (float *)(&globalData_0053b70c + integerValue8);
        stackFloatPointer_c = (float *)(&globalData_0053b710 + integerValue8);
        *(float *)(integerValue11 + 0x14) = *(float *)(&globalData_0053b708 + integerValue8) * 0.5 + 64.0;
        *(float *)(integerValue11 + 0x18) = *floatPointer12 * 0.5 + 64.0;
        floatValue1 = *stackFloatPointer_c * 0.5 + 64.0;
      }
      else {
        integerValue8 = unsignedValue10 * 0xc;
        floatPointer12 = (float *)(&globalData_0053b70c + integerValue8);
        *(uint32_t *)(integerValue11 + 0x14) = *(uint32_t *)(&globalData_0053b708 + integerValue8);
        *(float *)(integerValue11 + 0x18) = *floatPointer12;
        floatValue1 = *(float *)(&globalData_0053b710 + integerValue8);
        stackFloatPointer_c = (float *)(&globalData_0053b710 + integerValue8);
      }
      *(float *)(integerValue11 + 0x1c) = floatValue1;
      if (*(int32_t *)(integerValue6 + 0x210) == 0 || (*(uint32_t *)(integerValue6 + 0x118) & 0x10) != 0) {
        parameter1 = parameter1 * 0.5;
      }
      *(float *)(integerValue11 + 0x10) = parameter1;
      *(uint32_t *)(integerValue11 + 0x24) = *(uint32_t *)(integerValue11 + 0x24) | 0x80000;
      integerValue11 = Display_GetActiveMode();
      *(float *)(*(int32_t *)(integerValue6 + 0x114) + 4) =
           ((float)*(int32_t *)(integerValue6 + 0x20) - 320.0) + (float)(*(int32_t *)(integerValue11 + 4) >> 1);
      integerValue11 = Display_GetActiveMode();
      *(float *)(*(int32_t *)(integerValue6 + 0x114) + 8) =
           ((float)*(int32_t *)(integerValue6 + 0x24) - 240.0) + (float)(*(int32_t *)(integerValue11 + 8) >> 1);
      Text_DrawAlt(*(uint32_t *)(integerValue6 + 0x114));
      if (byteValue5) {
        integerValue11 = Display_GetActiveMode();
        floatValue1 = (float)((*(int32_t *)(integerValue11 + 4) >> 1) + -0x140 + *(int32_t *)(integerValue6 + 0x20)) -
                (float)*(int32_t *)(integerValue6 + 0x28) * 0.4;
        integerValue11 = *(int32_t *)(integerValue6 + 0x2c);
        integerValue8 = Display_GetActiveMode();
        floatValue2 = (float)((*(int32_t *)(integerValue8 + 8) >> 1) + -0xf0 + *(int32_t *)(integerValue6 + 0x24)) -
                (float)integerValue11 * 0.2;
        floatValue3 = (float)*(int32_t *)(integerValue6 + 0x28) * 1.8 + floatValue1;
        floatValue4 = (float)integerValue11 * 1.4 + floatValue2;
        QVertex_DrawQuad(*(uint32_t *)(integerValue6 + 0x20c),floatValue1,floatValue2,floatValue3,floatValue2,floatValue1,floatValue4,floatValue3,
                         floatValue4,*(float *)(&globalData_0053b708 + unsignedValue10 * 0xc) * 0.2,*floatPointer12 * 0.2,
                         *stackFloatPointer_c * 0.2,0,8,0);
      }
    }
  }
  return;
}
