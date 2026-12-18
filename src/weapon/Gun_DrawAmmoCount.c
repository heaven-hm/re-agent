/*
 * Project I.G.I. (2000) - decompiled function 0047A260
 *
 * Name      : Gun_DrawAmmoCount
 * Module    : weapon
 * Signature : void Gun_DrawAmmoCount(Gun * gun, Hud * hud2)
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

void Gun_DrawAmmoCount(Gun * gun, Hud * hud2)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t hud = (int32_t)igi_guest_addr((const void *)(hud2));
  uint32_t * uintPtr1;
  int32_t mode;
  int32_t mode2;
  uint32_t event;
  int32_t find;
  uint32_t uintValue6;
  uint8_t stackBytes_10 [16];

  find = group;
  uintValue6 = 0;
  group = 0;
  uintPtr1 = *(uint32_t **)(find + 300);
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
  find = AmmoList_Find((AmmoList *)(uintptr_t)(group), (int)(*uintPtr1));
  if (find != 0) {
    uintValue6 = *(uint32_t *)(find + 4);
  }
  Game_DataSymbolLoad(stackBytes_10,&globalData_00540464,uintValue6);
  find = hud;
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((hud + 0x4e0))), (const char *)(uintptr_t)(stackBytes_10));
  hud = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((find + 0x4e0))));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(find + 0x4e0) + 4)) = ((float)mode * 0.984375 - 4.0) - (float)hud;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(find + 0x4e0) + 8)) = (float)mode2 * 0.8958333 + 4.0;
  Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((find + 0x4e0))));
  return;

}
