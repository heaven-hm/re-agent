/*
 * Project I.G.I. (2000) - decompiled function 00486F30
 *
 * Name      : StatusScreen_Draw
 * Module    : menu
 * Signature : uint32_t StatusScreen_Draw(int32_t arg1)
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

uint32_t StatusScreen_Draw(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint8_t * uPtr9;
  uint8_t * uPtr10;
  uint32_t * uPtr11;
  uint8_t stackArr_40 [64];

  iVal3 = Game_Get();
  iVal3 = *(int32_t *)(iVal3 + 0x5c);
  iVal4 = Game_Get();
  iVal5 = Display_GetMode();
  iVal5 = *(int32_t *)(iVal5 + 4);
  iVal6 = Display_GetMode();
  iVal2 = arg1;
  iVal6 = *(int32_t *)(iVal6 + 8);
  Scene_Select(arg1 + 0x20,1);
  uPtr11 = *(uint32_t **)(iVal2 + 8);
  if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr11;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal7 = 0;
      }
      else {
        uVal7 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal8 = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal8 * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal8 * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])(uPtr11);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr11 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(iVal4 + 0xb4) == iVal3) && (iVal4 = Computer_Get(), iVal4 == 0)) {
    iVal3 = **(int32_t **)(iVal3 + 0x68);
    arg1 = iVal2;
    if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_00540b5c & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_00540b5c & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
                (iVal3,&arg1);
    }
    if (*(char *)(globalData_00bc2360 + 0x70) != '\0') {
      iVal3 = LevelFlow_GetTicksLeft();
      iVal4 = LevelFlow_GetTicksLeft();
      iVal4 = (iVal4 / 0x1e) % 0x3c;
      uPtr10 = &globalData_00541078;
      if (iVal4 == 1) {
        uPtr10 = &globalData_00567c74;
      }
      uPtr9 = &globalData_00541078;
      if (iVal3 / 0x708 == 1) {
        uPtr9 = &globalData_00567c74;
      }
      Game_DataSymbolLoad(stackArr_40,string_Time_Left_d_minute_s_d_secon_00541054,iVal3 / 0x708,
                          uPtr9,iVal4,uPtr10);
      Text_SetString(*(uint32_t *)(iVal2 + 0x4dc),stackArr_40);
      *(float *)(*(int32_t *)(iVal2 + 0x4dc) + 4) = (float)iVal5 * 0.8125;
      *(float *)(*(int32_t *)(iVal2 + 0x4dc) + 8) = (float)iVal6 * 0.041666668;
      Text_DrawAlt(*(uint32_t *)(iVal2 + 0x4dc));
    }
  }
  Debug_Log();
  return;
}
