/*
 * Project I.G.I. (2000) - decompiled function 0047A540
 *
 * Name      : Gun_DrawAmmoBar
 * Module    : weapon
 * Signature : void Gun_DrawAmmoBar(Gun * gun, Hud * hud2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DrawAmmoBar(Gun * gun, Hud * hud2)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  double hud = (double)igi_guest_addr((const void *)(hud2));
  uint32_t * uintPtr1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  int32_t mode;
  int32_t mode2;
  uint32_t event;
  int32_t find;
  int32_t intValue9;
  uint32_t uintValue10;
  uint8_t stackBytes_10 [16];

  intValue4 = group;
  uintValue10 = 0;
  uintPtr1 = *(uint32_t **)(group + 300);
  group = 0;
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  intValue9 = *(int32_t *)(intValue4 + 0x144);
  find = *(int32_t *)(intValue4 + 0x14);
  event = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
              (find,&group);
  }
  find = AmmoList_Find((AmmoList *)(uintptr_t)(group), (int)(*uintPtr1));
  if (find != 0) {
    uintValue10 = *(uint32_t *)(find + 4);
  }
  intValue9 = *(int32_t *)(intValue4 + 0x19c) + (6 - intValue9) * 10;
  if (intValue9 < 0) {
    intValue9 = 0;
  }
  Game_DataSymbolLoad(stackBytes_10,&globalData_00540464,uintValue10);
  intValue4 = (int32_t)hud;
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)hud + 0x4e0))), (const char *)(uintptr_t)(stackBytes_10));
  find = intValue4 + 0x104;
  hud = (float)mode * 0.984375 - 4.0;
  floatValue2 = hud - 8.0;
  floatValue3 = (float)mode2 * 0.8958333 + 4.0;
  mode = Sprite_Width((Sprite *)(uintptr_t)(find));
  mode2 = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue4 + 0x4e0))));
  floatValue2 = (floatValue2 - (float)mode) - (float)mode2;
  mode = Sprite_Width((Sprite *)(uintptr_t)(find));
  mode2 = Sprite_Height((Sprite *)(uintptr_t)(find));
  QVertex_DrawQuadEx((Sprite *)(uintptr_t)(find), (float)(floatValue2), (float)(floatValue3), (float)(floatValue2), (float)((float)mode2 + floatValue3), (float)((float)mode + floatValue2), (float)(floatValue3), (float)((float)mode + floatValue2), (float)((float)mode2 + floatValue3), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0), (float)(0), (int)(intValue9), (unsigned int)(0), (int)(0));
  floatValue2 = hud;
  hud = (float)Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue4 + 0x4e0))));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(intValue4 + 0x4e0) + 4)) = floatValue2 - (float)(int32_t)hud;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(intValue4 + 0x4e0) + 8)) = floatValue3;
  Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue4 + 0x4e0))));
  return;

}
