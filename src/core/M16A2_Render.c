/*
 * Project I.G.I. (2000) - decompiled function 00473620
 *
 * Name      : M16A2_Render
 * Module    : core
 * Signature : void M16A2_Render(Gun * gun, HudMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_Render(Gun * gun, HudMsg * msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t event;
  uint32_t type;
  uint32_t uintValue5;
  int32_t find;
  uint32_t uintValue7;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint8_t stackBytes_10 [16];

  ptrVal2 = message;
  uintValue7 = 0;
  stackUint_18 = 0;
  intValue1 = *message;
  Display_GetMode();
  Display_GetMode();
  event = StatusScreen_GetEvent();
  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (type & 0xffff)])(group,ptrVal2);
  find = *(int32_t *)(group + 0x14);
  event = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
              (find,&stackUint_18);
  }
  uintValue5 = Script_EvalConst((const char *)(uintptr_t)(string_AMMO_ID_M203_00538e0c));
  find = AmmoList_Find((AmmoList *)(uintptr_t)(stackUint_18), (int)(uintValue5));
  if (find != 0) {
    uintValue7 = *(uint32_t *)(find + 4);
  }
  Gun_GetAmmoTextPos((float *)(uintptr_t)(&message), (float *)(uintptr_t)(&stackUint_14), (Gun *)(uintptr_t)(group), (Hud *)(uintptr_t)(intValue1));
  Game_DataSymbolLoad(stackBytes_10,&globalData_00540464,uintValue7);
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x4e0))), (const char *)(uintptr_t)(stackBytes_10));
  find = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x4e0))));
  message = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(message) - (float)find));
  *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)(intValue1 + 0x4e0) + 4)) = message;
  *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(intValue1 + 0x4e0) + 8)) = stackUint_14;
  Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x4e0))));
  message = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(message) - 8.0));
  find = Sprite_Width((Sprite *)(uintptr_t)(intValue1 + 0x14c));
  message = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(message) - (float)find));
  Draw_Sprite((const Sprite *)(uintptr_t)(intValue1 + 0x14c), (float)(uintptr_t)(message), (float)(stackUint_14), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(0), (int)(0), (int)(0));
  return;

}
