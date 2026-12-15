/*
 * Project I.G.I. (2000) - decompiled function 00479D20
 *
 * Name      : Gun_HudHandler
 * Module    : weapon
 * Signature : void Gun_HudHandler(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_HudHandler(int32_t parameter1,int32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  float stackFloatValue_180;
  int32_t stackIntegerValue_17c;
  uint32_t stackUnsignedValue_160;
  uint32_t stackUnsignedValue_15c;
  uint32_t stackUnsignedValue_158;
  uint32_t stackUnsignedValue_154;
  float *stackFloatPointer_150;
  float stackFloatValue_14c;
  float stackFloatValue_148;
  uint32_t stackUnsignedValue_144;
  uint32_t stackUnsignedValue_140;
  uint32_t stackUnsignedValue_13c;
  uint32_t stackUnsignedValue_138;
  uint32_t stackUnsignedValue_134;
  uint32_t stackUnsignedValue_130;
  uint32_t stackUnsignedValue_12c;
  float stackFloatValue_128;
  float stackFloatValue_124;
  uint32_t stackUnsignedValue_120;
  uint32_t stackUnsignedValue_11c;
  uint32_t stackUnsignedValue_118;
  uint32_t stackUnsignedValue_114;
  uint32_t stackUnsignedValue_110;
  uint32_t stackUnsignedValue_10c;
  uint32_t stackUnsignedValue_108;
  uint8_t stackArray_104 [260];

  integerValue10 = *parameter2;
  unsignedPointer1 = *(uint32_t **)(parameter1 + 0x128);
  integerValue3 = Display_GetActiveMode();
  integerValue3 = *(int32_t *)(integerValue3 + 4);
  integerValue4 = Display_GetActiveMode();
  integerValue4 = *(int32_t *)(integerValue4 + 8);
  stackFloatValue_180 = 0.0;
  floatValue2 = 0.0;
  switch(unsignedPointer1[0x186]) {
  case 1:
  case 5:
    Gun_DrawAmmoCount(parameter1,integerValue10);
    break;
  case 2:
    Gun_DrawAmmoClip(parameter1,integerValue10);
    break;
  case 3:
    Gun_DrawAmmoBar(parameter1,integerValue10);
    break;
  case 4:
    Gun_DrawAmmoItems(parameter1,integerValue10);
  }
  if (unsignedPointer1[0x186] != 0) {
    unsignedPointer6 = unsignedPointer1 + 0x44;
    Game_DataSymbolLoad(stackArray_104,string_weapons_strings_s_00540820,unsignedPointer6);
    integerValue5 = Resource_Find(stackArray_104);
    if (integerValue5 != 0) {
      unsignedPointer6 = (uint32_t *)Resource_Load(stackArray_104,0);
    }
    Text_SetString(*(uint32_t *)(integerValue10 + 0x4e0),unsignedPointer6);
    integerValue5 = Text_GetWidth(*(uint32_t *)(integerValue10 + 0x4e0));
    integerValue7 = Text_GetHeight(*(uint32_t *)(integerValue10 + 0x4e0));
    *(float *)(*(int32_t *)(integerValue10 + 0x4e0) + 4) = (float)integerValue3 * 0.984375 - (float)integerValue5;
    *(float *)(*(int32_t *)(integerValue10 + 0x4e0) + 8) = ((float)integerValue4 * 0.8958333 - 2.0) - (float)integerValue7;
    Text_DrawAlt(*(uint32_t *)(integerValue10 + 0x4e0));
    integerValue5 = Text_GetWidth(*(uint32_t *)(integerValue10 + 0x4e0));
    stackFloatValue_180 = (float)integerValue5;
  }
  switch(*unsignedPointer1) {
  case 1:
    integerValue5 = integerValue10 + 0x254;
    break;
  default:
    goto switchTable_00479ea4_caseD_2;
  case 3:
    integerValue5 = integerValue10 + 0x20c;
    break;
  case 4:
    integerValue5 = integerValue10 + 0x2cc;
    break;
  case 5:
    integerValue5 = integerValue10 + 0x1c4;
    break;
  case 6:
  case 0xd:
    integerValue5 = integerValue10 + 0x374;
    break;
  case 7:
    integerValue5 = integerValue10 + 0x2e4;
    break;
  case 8:
    integerValue5 = integerValue10 + 0x32c;
    break;
  case 9:
    integerValue5 = integerValue10 + 0x284;
    break;
  case 10:
    integerValue5 = integerValue10 + 0x314;
    break;
  case 0xb:
    integerValue5 = integerValue10 + 0x224;
    break;
  case 0xc:
    integerValue5 = integerValue10 + 0x2b4;
    break;
  case 0xe:
    integerValue5 = integerValue10 + 0x344;
    break;
  case 0xf:
    integerValue5 = integerValue10 + 0x23c;
    break;
  case 0x10:
    integerValue5 = integerValue10 + 0x2fc;
    break;
  case 0x12:
    integerValue5 = integerValue10 + 0x1dc;
    break;
  case 0x13:
    integerValue5 = integerValue10 + 0x26c;
    break;
  case 0x15:
    integerValue5 = integerValue10 + 500;
    break;
  case 0x2a:
    integerValue5 = integerValue10 + 0x35c;
  }
  if (integerValue5 != 0) {
    integerValue7 = Sprite_Width(integerValue5);
    integerValue8 = Sprite_Height(integerValue5);
    integerValue9 = Text_GetHeight(*(uint32_t *)(integerValue10 + 0x4e0));
    Draw_Sprite(integerValue5,(float)integerValue3 * 0.984375 - (float)integerValue7,
                ((((float)integerValue4 * 0.8958333 - 2.0) - 2.0) - (float)integerValue8) - (float)integerValue9,0x43000000,
                0x43000000,0x43000000,0,0,0);
    integerValue5 = Sprite_Width(integerValue5);
    floatValue2 = (float)integerValue5;
  }
switchTable_00479ea4_caseD_2:
  if (unsignedPointer1[0x186] != 0) {
    stackFloatPointer_150 = &stackFloatValue_14c;
    globalData_00a84a50 = 0;
    globalData_00a84a58 = 0;
    stackFloatValue_14c = (float)integerValue3 * 0.984375;
    stackUnsignedValue_134 = 0;
    stackUnsignedValue_130 = 0x3f666666;
    stackUnsignedValue_12c = 0;
    stackUnsignedValue_138 = 0x3f000000;
    stackUnsignedValue_140 = 0;
    stackUnsignedValue_13c = 0;
    stackUnsignedValue_144 = 0x3f800000;
    stackUnsignedValue_110 = 0;
    stackUnsignedValue_10c = 0x3f666666;
    stackUnsignedValue_108 = 0;
    stackFloatValue_148 = (float)integerValue4 * 0.8958333;
    stackUnsignedValue_114 = 0x3f000000;
    stackUnsignedValue_11c = 0;
    stackUnsignedValue_118 = 0;
    stackUnsignedValue_120 = 0x3f800000;
    stackUnsignedValue_160 = 1;
    stackUnsignedValue_158 = 0xffffffff;
    stackUnsignedValue_154 = 2;
    stackUnsignedValue_15c = 0x80000;
    if (floatValue2 < stackFloatValue_180) {
      floatValue2 = stackFloatValue_180 + 3.0;
    }
    stackFloatValue_128 = stackFloatValue_14c - floatValue2;
    stackFloatValue_124 = stackFloatValue_148;
    (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&stackUnsignedValue_160);
  }
  if (unsignedPointer1[0x185] == 1) {
    integerValue3 = Display_GetActiveMode();
    integerValue3 = *(int32_t *)(integerValue3 + 4);
    integerValue4 = Display_GetActiveMode();
    integerValue4 = *(int32_t *)(integerValue4 + 8);
    integerValue10 = integerValue10 + 0x74;
    integerValue5 = Sprite_Width(integerValue10);
    integerValue7 = Sprite_Height(integerValue10);
    stackIntegerValue_17c = (int32_t)(int64_t)ROUND((float)integerValue5 * 0.5);
    Draw_SpriteZ(integerValue10,(float)integerValue3 * 0.5 - (float)stackIntegerValue_17c,
                 (float)integerValue4 * 0.5 - (float)(int32_t)(int64_t)ROUND((float)integerValue7 * 0.5),0x43000000,
                 0x43000000,0x43000000,0,0,0,0x3f800000);
  }
  return;
}
