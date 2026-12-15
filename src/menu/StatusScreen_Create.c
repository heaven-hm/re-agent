/*
 * Project I.G.I. (2000) - decompiled function 004869B0
 *
 * Name      : StatusScreen_Create
 * Module    : menu
 * Signature : void StatusScreen_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Create(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint8_t **unsignedPointerPointer4;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;

  integerValue1 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(integerValue1 + 4);
  integerValue2 = Display_GetActiveMode();
  stackFloatValue_10 = (float)integerValue1;
  stackFloatValue_c = (float)*(int32_t *)(integerValue2 + 8);
  globalData_005c8a48 = parameter1;
  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0;
  Scene_Init(parameter1 + 0x20,1);
  Scene_SetRect(parameter1 + 0x20,&stackUnsignedValue_18);
  unsignedValue3 = Resource_Load(string_STATUSSCREEN_status_res_0054103c,0);
  *(uint32_t *)(parameter1 + 0x70) = unsignedValue3;
  Sys_IlfFileCorruptS(parameter1 + 0x74,string_STATUSSCREEN_cross_spr_00541024);
  Sys_IlfFileCorruptS(parameter1 + 0xec,string_STATUSSCREEN_clip20_spr_0054100c);
  Sys_IlfFileCorruptS(parameter1 + 0x104,string_STATUSSCREEN_barrel6_spr_00540ff0);
  Sys_IlfFileCorruptS(parameter1 + 0x11c,string_STATUSSCREEN_shell7_spr_00540fd8);
  Sys_IlfFileCorruptS(parameter1 + 0x134,string_STATUSSCREEN_spl_grenade_spr_00540fb8);
  Sys_IlfFileCorruptS(parameter1 + 0x14c,string_STATUSSCREEN_M16_alternative_spr_00540f94);
  Sys_IlfFileCorruptS(parameter1 + 0xd4,string_STATUSSCREEN_rocket_spr_00540f7c);
  Sys_IlfFileCorruptS(parameter1 + 0x8c,string_STATUSSCREEN_powerbarbackground_00540f58);
  Sys_IlfFileCorruptS(parameter1 + 0xa4,string_STATUSSCREEN_powerbar_spr_00540f3c);
  Sys_IlfFileCorruptS(parameter1 + 0x1c4,string_STATUSSCREEN_ak47_spr_00540f24);
  Sys_IlfFileCorruptS(parameter1 + 0x1dc,string_STATUSSCREEN_binoculars_spr_00540f08);
  Sys_IlfFileCorruptS(parameter1 + 500,string_STATUSSCREEN_colt_spr_00540ef0);
  Sys_IlfFileCorruptS(parameter1 + 0x20c,string_STATUSSCREEN_deserteagle_spr_00540ed0);
  Sys_IlfFileCorruptS(parameter1 + 0x224,string_STATUSSCREEN_druganov_spr_00540eb4);
  Sys_IlfFileCorruptS(parameter1 + 0x23c,string_STATUSSCREEN_flashgrenade_spr_00540e94);
  Sys_IlfFileCorruptS(parameter1 + 0x254,string_STATUSSCREEN_glock_spr_00540e7c);
  Sys_IlfFileCorruptS(parameter1 + 0x26c,string_STATUSSCREEN_health_spr_00540e64);
  Sys_IlfFileCorruptS(parameter1 + 0x284,string_STATUSSCREEN_jackhammer_spr_00540e48);
  Sys_IlfFileCorruptS(parameter1 + 0x29c,string_STATUSSCREEN_knife_spr_00540e30);
  Sys_IlfFileCorruptS(parameter1 + 0x2b4,string_STATUSSCREEN_LAW80_spr_00540e18);
  Sys_IlfFileCorruptS(parameter1 + 0x2cc,string_STATUSSCREEN_M16_spr_00540e00);
  Sys_IlfFileCorruptS(parameter1 + 0x2e4,string_STATUSSCREEN_Mp5_spr_00540de8);
  Sys_IlfFileCorruptS(parameter1 + 0x2fc,string_STATUSSCREEN_proximity_spr_00540dcc);
  Sys_IlfFileCorruptS(parameter1 + 0x314,string_STATUSSCREEN_SAW_spr_00540db4);
  Sys_IlfFileCorruptS(parameter1 + 0x32c,string_STATUSSCREEN_spaz_spr_00540d9c);
  Sys_IlfFileCorruptS(parameter1 + 0x344,string_STATUSSCREEN_splintgrenade_spr_00540d7c);
  Sys_IlfFileCorruptS(parameter1 + 0x35c,string_STATUSSCREEN_stationary_spr_00540d60);
  Sys_IlfFileCorruptS(parameter1 + 0x374,string_STATUSSCREEN_uzi_spr_00540d48);
  unsignedPointerPointer4 = &globalPointer_string_STATUSSCREEN_anya_spr_00540b60;
  integerValue1 = parameter1 + 0x38c;
  do {
    Sys_IlfFileCorruptS(integerValue1,*unsignedPointerPointer4);
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    integerValue1 = integerValue1 + 0x18;
  } while ((int32_t)unsignedPointerPointer4 < 0x540b70);
  unsignedPointerPointer4 = &globalPointer_string_STATUSSCREEN_action_searchcab_sp_00540b70;
  integerValue1 = parameter1 + 0x3ec;
  do {
    Sys_IlfFileCorruptS(integerValue1,*unsignedPointerPointer4);
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    integerValue1 = integerValue1 + 0x18;
  } while ((int32_t)unsignedPointerPointer4 < 0x540b98);
  integerValue1 = ComputerRes_Get(0x43a00000,0x43700000,&globalData_00540d40);
  unsignedValue3 = Text_New(*(uint32_t *)(integerValue1 + 0x10));
  *(uint32_t *)(parameter1 + 0x4e0) = unsignedValue3;
  integerValue1 = ComputerRes_Get(0,0,&globalData_00567c74);
  integerValue1 = Text_New(*(uint32_t *)(integerValue1 + 0x10));
  *(int32_t *)(parameter1 + 0x4dc) = integerValue1;
  *(uint32_t *)(integerValue1 + 0x24) = *(uint32_t *)(integerValue1 + 0x24) | 0x80;
  unsignedValue3 = StatusMessageScreen_New(parameter1);
  *(uint32_t *)(parameter1 + 0x4e4) = unsignedValue3;
  *(uint32_t *)(parameter1 + 0x4e8) = 0;
  *(uint32_t *)(parameter1 + 0x4ec) = 0;
  return;
}
