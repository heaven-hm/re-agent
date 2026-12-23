/*
 * Project I.G.I. (2000) - decompiled function 0047A750
 *
 * Name      : Gun_DrawAmmoItems
 * Module    : weapon
 * Signature : void Gun_DrawAmmoItems(Gun * gun, Hud * hud2)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DrawAmmoItems(Gun * gun, Hud * hud2)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t hud = (int32_t)igi_guest_addr((const void *)(hud2));
  uint32_t * uintPtr1;
  float floatValue2;
  float floatValue3;
  int32_t mode;
  int32_t mode2;
  uint32_t event;
  int32_t find;
  uint32_t uintValue8;
  uint32_t localVar_1c;
  float stackFloat_18;
  int32_t localVar_14;
  uint8_t stackBytes_10 [16];

  uintValue8 = 0;
  uintPtr1 = *(uint32_t **)(group + 300);
  localVar_1c = 0;
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  localVar_14 = *(int32_t *)(mode2 + 8);
  mode2 = *(int32_t *)(group + 0x144);
  find = *(int32_t *)(group + 0x14);
  event = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
              (find,&localVar_1c);
  }
  find = AmmoList_Find((AmmoList *)(uintptr_t)(localVar_1c), (int)(*uintPtr1));
  if (find != 0) {
    uintValue8 = *(uint32_t *)(find + 4);
  }
  mode2 = 7 - mode2;
  if (mode2 < 0) {
    mode2 = 0;
  }
  Game_DataSymbolLoad(stackBytes_10,&globalData_00540464,uintValue8);
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))), (const char *)(uintptr_t)(stackBytes_10));
  floatValue2 = (float)mode * 0.984375 - 4.0;
  stackFloat_18 = floatValue2 - 8.0;
  mode = Sprite_Width((Sprite *)(uintptr_t)(hud + 0x11c));
  floatValue3 = stackFloat_18 - (float)mode;
  mode = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))));
  stackFloat_18 = (float)localVar_14 * 0.8958333 + 4.0;
  Draw_Sprite((const Sprite *)(uintptr_t)(hud + 0x11c), (float)(floatValue3 - (float)mode), (float)(stackFloat_18), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(mode2), (int)(0), (int)(0));
  mode = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(hud + 0x4e0) + 4)) = floatValue2 - (float)mode;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(hud + 0x4e0) + 8)) = stackFloat_18;
  Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))));
  return;

}
