/*
 * Project I.G.I. (2000) - decompiled function 00460400
 *
 * Name      : Human_RenderHandler
 * Module    : human
 * Signature : void Human_RenderHandler(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_RenderHandler(int32_t parameter1,int32_t *parameter2)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  CodePointer *codePointer3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t *pointerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  float stackFloatValue_14;

  pointerValue8 = parameter2;
  integerValue2 = *parameter2;
  integerValue9 = Game_Get();
  integerValue9 = *(int32_t *)(integerValue9 + 0x5c);
  integerValue10 = Display_GetActiveMode();
  integerValue10 = *(int32_t *)(integerValue10 + 4);
  integerValue11 = Display_GetActiveMode();
  integerValue11 = *(int32_t *)(integerValue11 + 8);
  if (*(int32_t *)(integerValue9 + 0xe8) != 1) {
    return;
  }
  integerValue9 = Table_GetAt(parameter1 + 0x4c4,0);
  if (integerValue9 != 0) {
    unsignedValue12 = StatusScreen_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue12 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue12 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)])
                (integerValue9,pointerValue8);
    }
  }
  if ((*(char *)(parameter1 + 0x7b8) == '\0') && (integerValue9 = Human_GetAttached(parameter1), integerValue9 != 0)) {
    parameter2 = (int32_t *)*pointerValue8;
    integerValue9 = Human_GetAttached(parameter1);
    unsignedValue1 = *(uint16_t *)(integerValue9 + 0x1c);
    unsignedValue12 = Game_GetEvent6();
    codePointer3 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue12 & 0xff) * 0x180];
    if (codePointer3 != (CodePointer *)0x0) {
      unsignedValue13 = Human_GetAttached(parameter1,&parameter2);
      (*codePointer3)(unsignedValue13);
    }
  }
  else {
    StatusScreen_ResetBlink(*pointerValue8);
  }
  stackFloatValue_14 = 1.0 - *(float *)(parameter1 + 0x254) / *(float *)(parameter1 + 600);
  if (stackFloatValue_14 < 0.0) {
    stackFloatValue_14 = 0.0;
  }
  integerValue9 = integerValue2 + 0x8c;
  floatValue4 = (float)integerValue10 * 0.0625;
  integerValue10 = Sprite_Width(integerValue9);
  parameter2 = (int32_t *)(floatValue4 - (float)integerValue10 * 0.5);
  floatValue5 = (float)integerValue11 * 0.8958333;
  integerValue10 = Sprite_Height(integerValue9);
  Draw_Sprite(integerValue9,parameter2,floatValue5 - (float)integerValue10 * 0.5,0x43000000,0x43000000,0x43000000,0,0,0);
  if (stackFloatValue_14 != 0.0) {
    parameter2 = (int32_t *)(floatValue4 - 2.0);
    integerValue2 = integerValue2 + 0xa4;
    floatValue5 = floatValue5 - 2.0;
    integerValue9 = Sprite_Width(integerValue2);
    floatValue4 = (float)parameter2 - (float)integerValue9 * 0.5;
    integerValue9 = Sprite_Height(integerValue2);
    integerValue10 = Sprite_Width(integerValue2);
    floatValue6 = (float)integerValue10 * 0.5 + (float)parameter2;
    integerValue10 = Sprite_Height(integerValue2);
    floatValue7 = (float)integerValue10 * 0.5 + floatValue5;
    parameter2 = (int32_t *)(1.0 - stackFloatValue_14);
    integerValue10 = Sprite_Height(integerValue2);
    floatValue5 = (float)integerValue10 * (float)parameter2 + (floatValue5 - (float)integerValue9 * 0.5);
    QVertex_DrawQuadUV(integerValue2,floatValue4,floatValue5,floatValue6,floatValue5,floatValue4,floatValue7,floatValue6,floatValue7,0,parameter2,0x3f800000,
                       parameter2,0,0x3f800000,0x3f800000,0x3f800000,0x43000000,0x43000000,0x43000000,0
                       ,0x3f800000,0,0x80000,0);
  }
  return;
}
