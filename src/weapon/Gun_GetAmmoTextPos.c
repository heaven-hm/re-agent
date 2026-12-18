/*
 * Project I.G.I. (2000) - decompiled function 0047AAB0
 *
 * Name      : Gun_GetAmmoTextPos
 * Module    : weapon
 * Signature : void Gun_GetAmmoTextPos(float * floatPtr, float * floatPtr2, Gun * gun, Hud * hud2)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_GetAmmoTextPos(float * floatPtr, float * floatPtr2, Gun * gun, Hud * hud2)
{
  float * coordX = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * coordY = (float *)igi_ptr((uintptr_t)(floatPtr2));
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t hud = (int32_t)igi_guest_addr((const void *)(hud2));
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  int32_t mode;
  int32_t mode2;
  uint32_t event;
  int32_t find;
  uint32_t uintValue8;
  uint8_t stackBytes_10 [16];

  find = group;
  uintValue8 = 0;
  ptrVal1 = *(int32_t **)(group + 0x128);
  uintPtr2 = *(uint32_t **)(group + 300);
  group = 0;
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  find = *(int32_t *)(find + 0x14);
  event = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
              (find,&group);
  }
  find = AmmoList_Find((AmmoList *)(uintptr_t)(group), (int)(*uintPtr2));
  if (find != 0) {
    uintValue8 = *(uint32_t *)(find + 4);
  }
  Game_DataSymbolLoad(stackBytes_10,&globalData_00540464,uintValue8);
  intValue3 = hud;
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))), (const char *)(uintptr_t)(stackBytes_10));
  find = intValue3 + 0x14c;
  if (*ptrVal1 != 0xc) {
    find = intValue3 + 0xec;
  }
  *coordX = ((float)mode * 0.984375 - 4.0) - 8.0;
  *coordY = (float)mode2 * 0.8958333 + 4.0;
  hud = Sprite_Width((Sprite *)(uintptr_t)(find));
  *coordX = *coordX - (float)hud;
  mode = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue3 + 0x4e0))));
  *coordX = *coordX - (float)mode;
  return;

}
