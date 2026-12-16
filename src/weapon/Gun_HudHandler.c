/*
 * Project I.G.I. (2000) - decompiled function 00479D20
 *
 * Name      : Gun_HudHandler
 * Module    : weapon
 * Signature : void Gun_HudHandler(Gun * g, Hud ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_HudHandler(Gun * g, Hud ** msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(g));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  uint32_t * uintPtr1;
  float floatValue2;
  int32_t mode;
  int32_t mode2;
  int32_t find;
  uint32_t * uintPtr6;
  int32_t height;
  int32_t intValue8;
  int32_t height2;
  int32_t intValue10;
  float stackFloat_180;
  int32_t stackInt_17c;
  uint32_t stackUint_160;
  uint32_t stackUint_15c;
  uint32_t stackUint_158;
  uint32_t stackUint_154;
  float * stackFloatPtr_150;
  float stackFloat_14c;
  float stackFloat_148;
  uint32_t stackUint_144;
  uint32_t stackUint_140;
  uint32_t stackUint_13c;
  uint32_t stackUint_138;
  uint32_t stackUint_134;
  uint32_t stackUint_130;
  uint32_t stackUint_12c;
  float stackFloat_128;
  float stackFloat_124;
  uint32_t stackUint_120;
  uint32_t stackUint_11c;
  uint32_t stackUint_118;
  uint32_t stackUint_114;
  uint32_t stackUint_110;
  uint32_t stackUint_10c;
  uint32_t stackUint_108;
  uint8_t stackBytes_104 [260];

  intValue10 = *message;
  uintPtr1 = *(uint32_t **)(group + 0x128);
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  stackFloat_180 = 0.0;
  floatValue2 = 0.0;
  switch(igi_float_bits(uintPtr1[0x186])) {
  case 1065353216u:
  case 1084227584u:
    Gun_DrawAmmoCount((Gun *)(uintptr_t)(group), (Hud *)(uintptr_t)(intValue10));
    break;
  case 1073741824u:
    Gun_DrawAmmoClip((Gun *)(uintptr_t)(group), (Hud *)(uintptr_t)(intValue10));
    break;
  case 1077936128u:
    Gun_DrawAmmoBar((Gun *)(uintptr_t)(group), (Hud *)(uintptr_t)(intValue10));
    break;
  case 1082130432u:
    Gun_DrawAmmoItems((Gun *)(uintptr_t)(group), (Hud *)(uintptr_t)(intValue10));
  }
  if (uintPtr1[0x186] != 0) {
    uintPtr6 = uintPtr1 + 0x44;
    Game_DataSymbolLoad(stackBytes_104,string_weapons_strings_s_00540820,uintPtr6);
    find = Resource_Find(stackBytes_104);
    if (find != 0) {
      uintPtr6 = (uint32_t *)Resource_Load(stackBytes_104,0);
    }
    Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue10 + 0x4e0))), (const char *)(uintptr_t)(uintPtr6));
    find = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue10 + 0x4e0))));
    height = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue10 + 0x4e0))));
    *(float *)(uintptr_t)(int64_t)((*(int32_t *)(intValue10 + 0x4e0) + 4)) = (float)mode * 0.984375 - (float)find;
    *(float *)(uintptr_t)(int64_t)((*(int32_t *)(intValue10 + 0x4e0) + 8)) = ((float)mode2 * 0.8958333 - 2.0) - (float)height;
    Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue10 + 0x4e0))));
    find = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue10 + 0x4e0))));
    stackFloat_180 = (float)find;
  }
  switch(igi_float_bits(*uintPtr1)) {
  case 1065353216u:
    find = intValue10 + 0x254;
    break;
  default:
    goto switchTable_00479ea4_caseD_2;
  case 1077936128u:
    find = intValue10 + 0x20c;
    break;
  case 1082130432u:
    find = intValue10 + 0x2cc;
    break;
  case 1084227584u:
    find = intValue10 + 0x1c4;
    break;
  case 1086324736u:
  case 0xd:
    find = intValue10 + 0x374;
    break;
  case 1088421888u:
    find = intValue10 + 0x2e4;
    break;
  case 1090519040u:
    find = intValue10 + 0x32c;
    break;
  case 1091567616u:
    find = intValue10 + 0x284;
    break;
  case 1092616192u:
    find = intValue10 + 0x314;
    break;
  case 0xb:
    find = intValue10 + 0x224;
    break;
  case 0xc:
    find = intValue10 + 0x2b4;
    break;
  case 0xe:
    find = intValue10 + 0x344;
    break;
  case 0xf:
    find = intValue10 + 0x23c;
    break;
  case 0x10:
    find = intValue10 + 0x2fc;
    break;
  case 0x12:
    find = intValue10 + 0x1dc;
    break;
  case 0x13:
    find = intValue10 + 0x26c;
    break;
  case 0x15:
    find = intValue10 + 500;
    break;
  case 0x2a:
    find = intValue10 + 0x35c;
  }
  if (find != 0) {
    height = Sprite_Width((Sprite *)(uintptr_t)(find));
    intValue8 = Sprite_Height((Sprite *)(uintptr_t)(find));
    height2 = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue10 + 0x4e0))));
    Draw_Sprite((const Sprite *)(uintptr_t)(find), (float)((float)mode * 0.984375 - (float)height), (float)(((((float)mode2 * 0.8958333 - 2.0) - 2.0) - (float)intValue8) - (float)height2), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(0), (int)(0), (int)(0));
    find = Sprite_Width((Sprite *)(uintptr_t)(find));
    floatValue2 = (float)find;
  }
switchTable_00479ea4_caseD_2:
  if (uintPtr1[0x186] != 0) {
    stackFloatPtr_150 = &stackFloat_14c;
    globalData_00a84a50 = 0;
    globalData_00a84a58 = 0;
    stackFloat_14c = (float)mode * 0.984375;
    stackUint_134 = 0;
    stackUint_130 = 0x3f666666;
    stackUint_12c = 0;
    stackUint_138 = 0x3f000000;
    stackUint_140 = 0;
    stackUint_13c = 0;
    stackUint_144 = 0x3f800000;
    stackUint_110 = 0;
    stackUint_10c = 0x3f666666;
    stackUint_108 = 0;
    stackFloat_148 = (float)mode2 * 0.8958333;
    stackUint_114 = 0x3f000000;
    stackUint_11c = 0;
    stackUint_118 = 0;
    stackUint_120 = 0x3f800000;
    stackUint_160 = 1;
    stackUint_158 = 0xffffffff;
    stackUint_154 = 2;
    stackUint_15c = 0x80000;
    if (floatValue2 < stackFloat_180) {
      floatValue2 = stackFloat_180 + 3.0;
    }
    stackFloat_128 = stackFloat_14c - floatValue2;
    stackFloat_124 = stackFloat_148;
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackUint_160);
  }
  if (uintPtr1[0x185] == 1) {
    mode = Display_GetMode();
    mode = *(int32_t *)(mode + 4);
    mode2 = Display_GetMode();
    mode2 = *(int32_t *)(mode2 + 8);
    intValue10 = intValue10 + 0x74;
    find = Sprite_Width((Sprite *)(uintptr_t)(intValue10));
    height = Sprite_Height((Sprite *)(uintptr_t)(intValue10));
    stackInt_17c = (int32_t)(int64_t)ROUND((float)find * 0.5);
    Draw_SpriteZ((const Sprite *)(uintptr_t)(intValue10), (float)((float)mode * 0.5 - (float)stackInt_17c), (float)((float)mode2 * 0.5 - (float)(int32_t)(int64_t)ROUND((float)height * 0.5)), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(0), (int)(0), (int)(0), (float)(0x3f800000));
  }
  return;

}
