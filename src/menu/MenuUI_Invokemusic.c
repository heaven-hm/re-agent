/*
 * Project I.G.I. (2000) - decompiled function 00418080
 *
 * Name      : MenuUI_Invokemusic
 * Module    : menu
 * Signature : void MenuUI_Invokemusic(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuUI_Invokemusic(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint8_t byteValue4;
  uint8_t byteValue5;
  char characterValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint8_t *bytePointer9;
  int32_t *pointerValue10;
  bool byteValue11;
  int32_t stackIntegerValue_4;

  integerValue3 = parameter1;
  bytePointer2 = (uint8_t *)(parameter1 + 0x27cc);
  if ((*(char *)(parameter1 + 0x282c) != '\0') && (*(char *)(parameter1 + 0x26bf) != '\0')) {
    MenuManager_PlayMusic(parameter1);
  }
  integerValue8 = *(int32_t *)(integerValue3 + 0x27e0);
  if (integerValue8 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c) * 4))(integerValue8);
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(integerValue3 + 0x27c8) + 0x1c) * 4))
            (*(int32_t *)(integerValue3 + 0x27c8));
  if (*(char *)(integerValue3 + 0x26c3) != '\0') {
    integerValue8 = 5;
    byteValue11 = true;
    bytePointer9 = bytePointer2;
    pointerValue10 = &globalData_0057bac8;
    do {
      if (integerValue8 == 0) break;
      integerValue8 = integerValue8 + -1;
      byteValue11 = *(int32_t *)bytePointer9 == *pointerValue10;
      bytePointer9 = bytePointer9 + 4;
      pointerValue10 = pointerValue10 + 1;
    } while (byteValue11);
    if (((((byteValue11) && (*(int32_t *)(integerValue3 + 0x38) == globalData_0057baec)) &&
         (*(int32_t *)(integerValue3 + 0x30) == globalData_0057bae4)) &&
        ((integerValue8 = Keys_GetCount(), integerValue8 == 0 && (*(char *)(integerValue3 + 0x26c4) == '\0')))) &&
       (*(int32_t *)(integerValue3 + 0x27e8) == 0)) {
      if (0xe10 < globalData_0057bae8) {
        MenuManager_Free(integerValue3);
        Flow_SetRequest(8);
        globalData_0057bae8 = 0;
        return;
      }
      globalData_0057bae8 = globalData_0057bae8 + 1;
    }
    else {
      globalData_0057bae8 = 0;
    }
    bytePointer9 = bytePointer2;
    pointerValue10 = &globalData_0057bac8;
    for (integerValue8 = 5; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *pointerValue10 = *(int32_t *)bytePointer9;
      bytePointer9 = bytePointer9 + 4;
      pointerValue10 = pointerValue10 + 1;
    }
    globalData_0057baec = *(int32_t *)(integerValue3 + 0x38);
    globalData_0057bae4 = *(int32_t *)(integerValue3 + 0x30);
    *(uint8_t *)(integerValue3 + 0x26c4) = 0;
  }
  if (*(int32_t *)(integerValue3 + 0x28) != 9) {
    globalData_0057badc = 0;
  }
  switch(*(int32_t *)(integerValue3 + 0x28)) {
  case 0:
  case 1:
    MenuManager_OpenScreen(integerValue3,*(uint32_t *)(integerValue3 + 0x20),*(int32_t *)(integerValue3 + 0x28) == 0);
    goto label_0041831a;
  case 2:
    MenuManager_ReadInput(integerValue3);
    pointerValue10 = (int32_t *)(integerValue3 + 0x27dc);
    pointerValue1 = (int32_t *)(integerValue3 + 0x27d8);
    Cursor_GetState(*(uint32_t *)(integerValue3 + 0x27c8),pointerValue1,pointerValue10,&parameter1,&stackIntegerValue_4);
    *bytePointer2 = (uint8_t)parameter1;
    *(uint8_t *)(integerValue3 + 0x27cd) = parameter1 != stackIntegerValue_4 & (uint8_t)parameter1;
    *(bool *)(integerValue3 + 0x27ce) = parameter1 == 0 && parameter1 != stackIntegerValue_4;
    integerValue8 = Display_GetMode();
    *pointerValue1 = *pointerValue1 + (0x140 - (*(int32_t *)(integerValue8 + 4) >> 1));
    integerValue8 = Display_GetMode();
    *pointerValue10 = *pointerValue10 + (0xf0 - (*(int32_t *)(integerValue8 + 8) >> 1));
  default:
switchTable_004181b9_default:
    integerValue8 = *(int32_t *)(integerValue3 + 0x34);
    if (integerValue8 != 0) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c) * 4))(integerValue8);
      return;
    }
    integerValue3 = *(int32_t *)(integerValue3 + 0x30);
    if (integerValue3 != 0) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c) * 4))(integerValue3);
    }
    break;
  case 3:
    *(uint8_t *)(integerValue3 + 0x27cd) = 0;
    *(uint8_t *)(integerValue3 + 0x27ce) = 0;
    *bytePointer2 = 0;
    goto switchTable_004181b9_default;
  case 4:
    MenuManager_Refresh(integerValue3,0);
label_0041831a:
    *(uint32_t *)(integerValue3 + 0xcc) = 0;
    *(uint32_t *)(integerValue3 + 0xc4) = 0;
    *(uint32_t *)(integerValue3 + 200) = 0;
    *(uint32_t *)(integerValue3 + 0x28) = 5;
    return;
  case 5:
  case 7:
    if (*(int32_t *)(integerValue3 + 0xcc) != 0x10) {
      *(uint32_t *)(integerValue3 + 0xcc) =
           (2 - (uint32_t)(*(char *)(integerValue3 + 0x26c1) != '\0')) + *(int32_t *)(integerValue3 + 0xcc);
    }
    if (*(int32_t *)(integerValue3 + 200) == 0x10) {
      *(uint32_t *)(integerValue3 + 0x28) = 2;
      Keys_Clear();
      return;
    }
    break;
  case 6:
  case 8:
    if (*(int32_t *)(integerValue3 + 0xcc) != 0) {
      *(uint32_t *)(integerValue3 + 0xcc) =
           *(int32_t *)(integerValue3 + 0xcc) - (2 - (uint32_t)(*(char *)(integerValue3 + 0x26c1) != '\0'));
    }
    if (*(int32_t *)(integerValue3 + 200) == 0) {
      *(uint32_t *)(integerValue3 + 0x28) = *(uint32_t *)(integerValue3 + 0x2c);
      MenuManager_ClosePopup(integerValue3);
      return;
    }
    break;
  case 9:
    if (((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) || ((igi_subpiece8((const void *)&(globalData_00c28d62), 1) & 0x80) != 0)) {
      byteValue11 = false;
    }
    else {
      byteValue11 = true;
    }
    characterValue6 = LevelFlow_IsFailed();
    if (characterValue6 != '\0') {
      unsignedValue7 = Game_GetPlayer(0);
      characterValue6 = Human_IsDead(unsignedValue7);
      if (characterValue6 == '\0') {
        if (globalData_0057badc < 0x97) {
          globalData_0057badc = globalData_0057badc + 1;
        }
        else {
          byteValue11 = true;
          globalData_0057badc = 0;
        }
      }
    }
    unsignedValue7 = Game_GetPlayer(0);
    characterValue6 = Human_IsDead(unsignedValue7);
    if (characterValue6 != '\0') {
      if (((globalData_00c28c9b & 0x80) == 0) || ((globalData_00c28d9b & 0x80) != 0)) {
        byteValue5 = 0;
      }
      else {
        byteValue5 = 1;
      }
      if (((globalData_00c28c7e & 0x80) == 0) || ((globalData_00c28d7e & 0x80) != 0)) {
        byteValue4 = 0;
      }
      else {
        byteValue4 = 1;
      }
      byteValue11 = (bool)(byteValue11 | byteValue5 | byteValue4);
    }
    if (byteValue11) {
      *(uint32_t *)(integerValue3 + 0x30) = 0;
      MenuManager_Reset(integerValue3);
      characterValue6 = Game_IsPaused();
      if (characterValue6 == '\0') {
        Game_SetPaused(1);
        return;
      }
    }
    else {
      characterValue6 = Game_IsPaused();
      if (characterValue6 != '\0') {
        Game_SetPaused(0);
        return;
      }
    }
    break;
  case 10:
    MenuManager_Free(integerValue3);
    Flow_SetRequest(1);
    return;
  case 0xb:
    Flow_SetRequest(6);
    *(uint32_t *)(integerValue3 + 0x28) = 9;
    return;
  case 0xc:
    Flow_SetRequest(5);
    *(uint32_t *)(integerValue3 + 0x28) = 9;
    return;
  case 0xd:
    MenuManager_Free(integerValue3);
    Flow_SetRequest(4);
    return;
  case 0xe:
    MenuManager_OpenPopup(integerValue3);
    *(uint32_t *)(integerValue3 + 0xcc) = 0;
    *(uint32_t *)(integerValue3 + 200) = 0;
    *(uint32_t *)(integerValue3 + 0xc4) = 0;
    *(uint32_t *)(integerValue3 + 0x28) = 7;
    return;
  case 0xf:
    *(uint32_t *)(integerValue3 + 0x28) = 2;
    *(uint32_t *)(integerValue3 + 0xcc) = 0x10;
    *(uint32_t *)(integerValue3 + 200) = 0x10;
    *(uint32_t *)(integerValue3 + 0xc4) = 0x10;
    return;
  case 0x10:
    break;
  case 0x11:
    *(uint32_t *)(integerValue3 + 0x28) = 9;
    return;
  }
  return;
}
