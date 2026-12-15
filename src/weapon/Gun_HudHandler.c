/*
 * Project I.G.I. (2000) - decompiled function 00479D20
 *
 * Name      : Gun_HudHandler
 * Module    : weapon
 * Signature : uint32_t Gun_HudHandler(int32_t arg1, int32_t *arg2)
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

uint32_t Gun_HudHandler(int32_t arg1, int32_t *arg2)
{
  uint32_t * uPtr1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t iVal10;
  float stackF_180;
  int32_t stackI_17c;
  uint32_t stackU_160;
  uint32_t stackU_15c;
  uint32_t stackU_158;
  uint32_t stackU_154;
  float * stackFPtr_150;
  float stackF_14c;
  float stackF_148;
  uint32_t stackU_144;
  uint32_t stackU_140;
  uint32_t stackU_13c;
  uint32_t stackU_138;
  uint32_t stackU_134;
  uint32_t stackU_130;
  uint32_t stackU_12c;
  float stackF_128;
  float stackF_124;
  uint32_t stackU_120;
  uint32_t stackU_11c;
  uint32_t stackU_118;
  uint32_t stackU_114;
  uint32_t stackU_110;
  uint32_t stackU_10c;
  uint32_t stackU_108;
  uint8_t stackArr_104 [260];

  iVal10 = *arg2;
  uPtr1 = *(uint32_t **)(arg1 + 0x128);
  iVal3 = Display_GetMode();
  iVal3 = *(int32_t *)(iVal3 + 4);
  iVal4 = Display_GetMode();
  iVal4 = *(int32_t *)(iVal4 + 8);
  stackF_180 = 0.0;
  fVal2 = 0.0;
  switch(igi_float_bits(uPtr1[0x186])) {
  case 1065353216u:
  case 1084227584u:
    Gun_DrawAmmoCount(arg1,iVal10);
    break;
  case 1073741824u:
    Gun_DrawAmmoClip(arg1,iVal10);
    break;
  case 1077936128u:
    Gun_DrawAmmoBar(arg1,iVal10);
    break;
  case 1082130432u:
    Gun_DrawAmmoItems(arg1,iVal10);
  }
  if (uPtr1[0x186] != 0) {
    uPtr6 = uPtr1 + 0x44;
    Game_DataSymbolLoad(stackArr_104,string_weapons_strings_s_00540820,uPtr6);
    iVal5 = Resource_Find(stackArr_104);
    if (iVal5 != 0) {
      uPtr6 = (uint32_t *)Resource_Load(stackArr_104,0);
    }
    Text_SetString(*(uint32_t *)(uintptr_t)(int64_t)((iVal10 + 0x4e0)),uPtr6);
    iVal5 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((iVal10 + 0x4e0)));
    iVal7 = Text_GetHeight(*(uint32_t *)(uintptr_t)(int64_t)((iVal10 + 0x4e0)));
    *(float *)(uintptr_t)(int64_t)((*(int32_t *)(iVal10 + 0x4e0) + 4)) = (float)iVal3 * 0.984375 - (float)iVal5;
    *(float *)(uintptr_t)(int64_t)((*(int32_t *)(iVal10 + 0x4e0) + 8)) = ((float)iVal4 * 0.8958333 - 2.0) - (float)iVal7;
    Text_DrawAlt(*(uint32_t *)(uintptr_t)(int64_t)((iVal10 + 0x4e0)));
    iVal5 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((iVal10 + 0x4e0)));
    stackF_180 = (float)iVal5;
  }
  switch(igi_float_bits(*uPtr1)) {
  case 1065353216u:
    iVal5 = iVal10 + 0x254;
    break;
  default:
    goto switchTable_00479ea4_caseD_2;
  case 1077936128u:
    iVal5 = iVal10 + 0x20c;
    break;
  case 1082130432u:
    iVal5 = iVal10 + 0x2cc;
    break;
  case 1084227584u:
    iVal5 = iVal10 + 0x1c4;
    break;
  case 1086324736u:
  case 0xd:
    iVal5 = iVal10 + 0x374;
    break;
  case 1088421888u:
    iVal5 = iVal10 + 0x2e4;
    break;
  case 1090519040u:
    iVal5 = iVal10 + 0x32c;
    break;
  case 1091567616u:
    iVal5 = iVal10 + 0x284;
    break;
  case 1092616192u:
    iVal5 = iVal10 + 0x314;
    break;
  case 0xb:
    iVal5 = iVal10 + 0x224;
    break;
  case 0xc:
    iVal5 = iVal10 + 0x2b4;
    break;
  case 0xe:
    iVal5 = iVal10 + 0x344;
    break;
  case 0xf:
    iVal5 = iVal10 + 0x23c;
    break;
  case 0x10:
    iVal5 = iVal10 + 0x2fc;
    break;
  case 0x12:
    iVal5 = iVal10 + 0x1dc;
    break;
  case 0x13:
    iVal5 = iVal10 + 0x26c;
    break;
  case 0x15:
    iVal5 = iVal10 + 500;
    break;
  case 0x2a:
    iVal5 = iVal10 + 0x35c;
  }
  if (iVal5 != 0) {
    iVal7 = Sprite_Width(iVal5);
    iVal8 = Sprite_Height(iVal5);
    iVal9 = Text_GetHeight(*(uint32_t *)(uintptr_t)(int64_t)((iVal10 + 0x4e0)));
    Draw_Sprite(iVal5,(float)iVal3 * 0.984375 - (float)iVal7,
                ((((float)iVal4 * 0.8958333 - 2.0) - 2.0) - (float)iVal8) - (float)iVal9,0x43000000,
                0x43000000,0x43000000,0,0,0);
    iVal5 = Sprite_Width(iVal5);
    fVal2 = (float)iVal5;
  }
switchTable_00479ea4_caseD_2:
  if (uPtr1[0x186] != 0) {
    stackFPtr_150 = &stackF_14c;
    globalData_00a84a50 = 0;
    globalData_00a84a58 = 0;
    stackF_14c = (float)iVal3 * 0.984375;
    stackU_134 = 0;
    stackU_130 = 0x3f666666;
    stackU_12c = 0;
    stackU_138 = 0x3f000000;
    stackU_140 = 0;
    stackU_13c = 0;
    stackU_144 = 0x3f800000;
    stackU_110 = 0;
    stackU_10c = 0x3f666666;
    stackU_108 = 0;
    stackF_148 = (float)iVal4 * 0.8958333;
    stackU_114 = 0x3f000000;
    stackU_11c = 0;
    stackU_118 = 0;
    stackU_120 = 0x3f800000;
    stackU_160 = 1;
    stackU_158 = 0xffffffff;
    stackU_154 = 2;
    stackU_15c = 0x80000;
    if (fVal2 < stackF_180) {
      fVal2 = stackF_180 + 3.0;
    }
    stackF_128 = stackF_14c - fVal2;
    stackF_124 = stackF_148;
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackU_160);
  }
  if (uPtr1[0x185] == 1) {
    iVal3 = Display_GetMode();
    iVal3 = *(int32_t *)(iVal3 + 4);
    iVal4 = Display_GetMode();
    iVal4 = *(int32_t *)(iVal4 + 8);
    iVal10 = iVal10 + 0x74;
    iVal5 = Sprite_Width(iVal10);
    iVal7 = Sprite_Height(iVal10);
    stackI_17c = (int32_t)(int64_t)ROUND((float)iVal5 * 0.5);
    Draw_SpriteZ(iVal10,(float)iVal3 * 0.5 - (float)stackI_17c,
                 (float)iVal4 * 0.5 - (float)(int32_t)(int64_t)ROUND((float)iVal7 * 0.5),0x43000000,
                 0x43000000,0x43000000,0,0,0,0x3f800000);
  }
  return;
}
