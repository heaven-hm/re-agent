/*
 * Project I.G.I. (2000) - decompiled function 00486F30
 *
 * Name      : StatusScreen_Draw
 * Module    : menu
 * Signature : void StatusScreen_Draw(StatusScreen * statusScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Draw(StatusScreen * statusScreen)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusScreen));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t get;
  int32_t get2;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue7;
  int32_t drawEvent;
  uint8_t * uintPtr9;
  uint8_t * uintPtr10;
  uint32_t * uintPtr11;
  uint8_t stackBytes_40 [64];

  get = Game_Get();
  get = *(int32_t *)(get + 0x5c);
  get2 = Game_Get();
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  intValue2 = text;
  mode2 = *(int32_t *)(mode2 + 8);
  Scene_Select((Scene *)(uintptr_t)(text + 0x20), (int)(1));
  uintPtr11 = *(uint32_t **)(intValue2 + 8);
  if ((*uintPtr11 != 0) && (uintPtr11 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr11;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue7 = 0;
      }
      else {
        uintValue7 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      drawEvent = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]])(uintPtr11);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr11 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(get2 + 0xb4) == get) && (get2 = Computer_Get(), get2 == 0)) {
    get = **(int32_t **)(get + 0x68);
    text = intValue2;
    if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_00540b5c & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_00540b5c & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])
                (get,&text);
    }
    if (*(char *)(globalData_00bc2360 + 0x70) != '\0') {
      get = LevelFlow_GetTicksLeft();
      get2 = LevelFlow_GetTicksLeft();
      get2 = (get2 / 0x1e) % 0x3c;
      uintPtr10 = &globalData_00541078;
      if (get2 == 1) {
        uintPtr10 = &globalData_00567c74;
      }
      uintPtr9 = &globalData_00541078;
      if (get / 0x708 == 1) {
        uintPtr9 = &globalData_00567c74;
      }
      Game_DataSymbolLoad(stackBytes_40,string_Time_Left_d_minute_s_d_secon_00541054,get / 0x708,
                          uintPtr9,get2,uintPtr10);
      Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x4dc)), (const char *)(uintptr_t)(stackBytes_40));
      *(float *)(*(int32_t *)(intValue2 + 0x4dc) + 4) = (float)mode * 0.8125;
      *(float *)(*(int32_t *)(intValue2 + 0x4dc) + 8) = (float)mode2 * 0.041666668;
      Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x4dc)));
    }
  }
  Debug_Log();
  return;

}
