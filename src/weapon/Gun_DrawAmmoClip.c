/*
 * Project I.G.I. (2000) - decompiled function 0047A360
 *
 * Name      : Gun_DrawAmmoClip
 * Module    : weapon
 * Signature : void Gun_DrawAmmoClip(Gun * gun, Hud * hud2)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DrawAmmoClip(Gun * gun, Hud * hud2)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t hud = (int32_t)igi_guest_addr((const void *)(hud2));
  uint32_t * uintPtr1;
  float floatValue2;
  int32_t mode;
  uint32_t event;
  int32_t find;
  int32_t width;
  int32_t width2;
  uint32_t localVar_24;
  int32_t * localVar_20;
  int32_t localVar_1c;
  int32_t localVar_18;
  float localVar_14;
  uint8_t stackBytes_10 [16];

  width = group;
  localVar_20 = *(int32_t **)(group + 0x128);
  uintPtr1 = *(uint32_t **)(group + 300);
  localVar_24 = 0;
  group = 0;
  mode = Display_GetMode();
  localVar_18 = *(int32_t *)(mode + 4);
  mode = Display_GetMode();
  localVar_14 = *(float *)(mode + 8);
  mode = *(int32_t *)(width + 0x144);
  find = *(int32_t *)(width + 0x14);
  localVar_1c = mode;
  event = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
              (find,&localVar_24);
  }
  find = AmmoList_Find((AmmoList *)(uintptr_t)(localVar_24), (int)(*uintPtr1));
  if (find != 0) {
    group = *(int32_t *)(find + 4);
  }
  mode = 0x3c - (mode * 0x3c) / localVar_20[0x192];
  if (mode < 0) {
    mode = 0;
  }
  if (*localVar_20 == 0xc) {
    mode = 0;
    find = hud + 0xd4;
    if (localVar_1c == 0) {
      find = 0;
    }
    if (*(int32_t *)(width + 0x144) != 0) {
      group = group + 1;
    }
  }
  else {
    find = hud + 0xec;
  }
  Game_DataSymbolLoad(stackBytes_10,&globalData_00540464,group);
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))), (const char *)(uintptr_t)(stackBytes_10));
  floatValue2 = (float)localVar_18 * 0.984375 - 4.0;
  width = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(hud + 0x4e0) + 4)) = floatValue2 - (float)width;
  localVar_14 = (float)(int32_t)localVar_14 * 0.8958333 + 4.0;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(hud + 0x4e0) + 8)) = localVar_14;
  Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))));
  if (find != 0) {
    width = Sprite_Width((Sprite *)(uintptr_t)(find));
    width2 = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))));
    Draw_Sprite((const Sprite *)(uintptr_t)(find), (float)(((floatValue2 - 8.0) - (float)width) - (float)width2), (float)(localVar_14), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(mode), (int)(0), (int)(0));
  }
  return;

}
