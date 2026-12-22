/*
 * Project I.G.I. (2000) - decompiled function 004869B0
 *
 * Name      : StatusScreen_Create
 * Module    : menu
 * Signature : void StatusScreen_Create(StatusScreen * statusScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Create(StatusScreen * statusScreen)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusScreen));
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue3;
  uint8_t ** uintPtrPtr4;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  float stackFloat_10;
  float stackFloat_c;

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  stackFloat_10 = (float)mode;
  stackFloat_c = (float)*(int32_t *)(mode2 + 8);
  globalData_005c8a48 = text;
  stackUint_18 = 0;
  stackUint_14 = 0;
  Scene_Init((Scene *)(uintptr_t)(text + 0x20), (int)(1));
  Scene_SetRect((Scene *)(uintptr_t)(text + 0x20), (const float *)(uintptr_t)(&stackUint_18));
  uintValue3 = Resource_Load(string_STATUSSCREEN_status_res_0054103c,0);
  *(uint32_t *)(text + 0x70) = uintValue3;
  Sprite_Load(text + 0x74,string_STATUSSCREEN_cross_spr_00541024);
  Sprite_Load(text + 0xec,string_STATUSSCREEN_clip20_spr_0054100c);
  Sprite_Load(text + 0x104,string_STATUSSCREEN_barrel6_spr_00540ff0);
  Sprite_Load(text + 0x11c,string_STATUSSCREEN_shell7_spr_00540fd8);
  Sprite_Load(text + 0x134,string_STATUSSCREEN_spl_grenade_spr_00540fb8);
  Sprite_Load(text + 0x14c,string_STATUSSCREEN_M16_alternative_spr_00540f94);
  Sprite_Load(text + 0xd4,string_STATUSSCREEN_rocket_spr_00540f7c);
  Sprite_Load(text + 0x8c,string_STATUSSCREEN_powerbarbackground_00540f58);
  Sprite_Load(text + 0xa4,string_STATUSSCREEN_powerbar_spr_00540f3c);
  Sprite_Load(text + 0x1c4,string_STATUSSCREEN_ak47_spr_00540f24);
  Sprite_Load(text + 0x1dc,string_STATUSSCREEN_binoculars_spr_00540f08);
  Sprite_Load(text + 500,string_STATUSSCREEN_colt_spr_00540ef0);
  Sprite_Load(text + 0x20c,string_STATUSSCREEN_deserteagle_spr_00540ed0);
  Sprite_Load(text + 0x224,string_STATUSSCREEN_druganov_spr_00540eb4);
  Sprite_Load(text + 0x23c,string_STATUSSCREEN_flashgrenade_spr_00540e94);
  Sprite_Load(text + 0x254,string_STATUSSCREEN_glock_spr_00540e7c);
  Sprite_Load(text + 0x26c,string_STATUSSCREEN_health_spr_00540e64);
  Sprite_Load(text + 0x284,string_STATUSSCREEN_jackhammer_spr_00540e48);
  Sprite_Load(text + 0x29c,string_STATUSSCREEN_knife_spr_00540e30);
  Sprite_Load(text + 0x2b4,string_STATUSSCREEN_LAW80_spr_00540e18);
  Sprite_Load(text + 0x2cc,string_STATUSSCREEN_M16_spr_00540e00);
  Sprite_Load(text + 0x2e4,string_STATUSSCREEN_Mp5_spr_00540de8);
  Sprite_Load(text + 0x2fc,string_STATUSSCREEN_proximity_spr_00540dcc);
  Sprite_Load(text + 0x314,string_STATUSSCREEN_SAW_spr_00540db4);
  Sprite_Load(text + 0x32c,string_STATUSSCREEN_spaz_spr_00540d9c);
  Sprite_Load(text + 0x344,string_STATUSSCREEN_splintgrenade_spr_00540d7c);
  Sprite_Load(text + 0x35c,string_STATUSSCREEN_stationary_spr_00540d60);
  Sprite_Load(text + 0x374,string_STATUSSCREEN_uzi_spr_00540d48);
  uintPtrPtr4 = &globalPointer_string_STATUSSCREEN_anya_spr_00540b60;
  mode = text + 0x38c;
  do {
    Sprite_Load(mode,*uintPtrPtr4);
    uintPtrPtr4 = uintPtrPtr4 + 1;
    mode = mode + 0x18;
  } while ((int32_t)uintPtrPtr4 < 0x540b70);
  uintPtrPtr4 = &globalPointer_string_STATUSSCREEN_action_searchcab_sp_00540b70;
  mode = text + 0x3ec;
  do {
    Sprite_Load(mode,*uintPtrPtr4);
    uintPtrPtr4 = uintPtrPtr4 + 1;
    mode = mode + 0x18;
  } while ((int32_t)uintPtrPtr4 < 0x540b98);
  mode = ComputerRes_Get();
  uintValue3 = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(mode + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(uint32_t *)(uintptr_t)(int64_t)((text + 0x4e0)) = uintValue3;
  mode = ComputerRes_Get();
  mode = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(mode + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(int32_t *)(text + 0x4dc) = mode;
  *(uint32_t *)(mode + 0x24) = *(uint32_t *)(mode + 0x24) | 0x80;
  uintValue3 = StatusMessageScreen_New((void *)(uintptr_t)(text));
  *(uint32_t *)(uintptr_t)(int64_t)((text + 0x4e4)) = uintValue3;
  *(uint32_t *)(uintptr_t)(int64_t)((text + 0x4e8)) = 0;
  *(uint32_t *)(text + 0x4ec) = 0;
  return;

}
