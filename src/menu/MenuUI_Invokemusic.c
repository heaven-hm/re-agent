/*
 * Project I.G.I. (2000) - decompiled function 00418080
 *
 * Name      : MenuUI_Invokemusic
 * Module    : menu
 * Signature : uint32_t MenuUI_Invokemusic(int32_t arg1)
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

uint32_t MenuUI_Invokemusic(int32_t arg1)
{
  int32_t * ptrVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint8_t bVal4;
  uint8_t bVal5;
  char cVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint8_t * bPtr9;
  int32_t * ptrVal10;
  bool bVal11;
  int32_t stackI_4;

  iVal3 = arg1;
  bPtr2 = (uint8_t *)(arg1 + 0x27cc);
  if ((*(char *)(arg1 + 0x282c) != '\0') && (*(char *)(arg1 + 0x26bf) != '\0')) {
    MenuManager_PlayMusic(arg1);
  }
  iVal8 = *(int32_t *)(uintptr_t)(int64_t)((iVal3 + 0x27e0));
  if (iVal8 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c) * 4))(iVal8);
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(iVal3 + 0x27c8) + 0x1c) * 4))
            (*(int32_t *)(iVal3 + 0x27c8));
  if (*(char *)(iVal3 + 0x26c3) != '\0') {
    iVal8 = 5;
    bVal11 = true;
    bPtr9 = bPtr2;
    ptrVal10 = &globalData_0057bac8;
    do {
      if (iVal8 == 0) break;
      iVal8 = iVal8 + -1;
      bVal11 = *(int32_t *)bPtr9 == *ptrVal10;
      bPtr9 = bPtr9 + 4;
      ptrVal10 = ptrVal10 + 1;
    } while (bVal11);
    if (((((bVal11) && (*(int32_t *)(iVal3 + 0x38) == globalData_0057baec)) &&
         (*(int32_t *)(iVal3 + 0x30) == globalData_0057bae4)) &&
        ((iVal8 = Keys_GetCount(), iVal8 == 0 && (*(char *)(iVal3 + 0x26c4) == '\0')))) &&
       (*(int32_t *)(uintptr_t)(int64_t)((iVal3 + 0x27e8)) == 0)) {
      if (0xe10 < globalData_0057bae8) {
        MenuManager_Free(iVal3);
        Flow_SetRequest(8);
        globalData_0057bae8 = 0;
        return;
      }
      globalData_0057bae8 = globalData_0057bae8 + 1;
    }
    else {
      globalData_0057bae8 = 0;
    }
    bPtr9 = bPtr2;
    ptrVal10 = &globalData_0057bac8;
    for (iVal8 = 5; iVal8 != 0; iVal8 = iVal8 + -1) {
      *ptrVal10 = *(int32_t *)bPtr9;
      bPtr9 = bPtr9 + 4;
      ptrVal10 = ptrVal10 + 1;
    }
    globalData_0057baec = *(int32_t *)(iVal3 + 0x38);
    globalData_0057bae4 = *(int32_t *)(iVal3 + 0x30);
    *(uint8_t *)(iVal3 + 0x26c4) = 0;
  }
  if (*(int32_t *)(iVal3 + 0x28) != 9) {
    globalData_0057badc = 0;
  }
  switch(igi_float_bits(*(int32_t *)(iVal3 + 0x28))) {
  case 0u:
  case 1065353216u:
    MenuManager_OpenScreen(iVal3,*(uint32_t *)(iVal3 + 0x20),*(int32_t *)(iVal3 + 0x28) == 0);
    goto label_0041831a;
  case 1073741824u:
    MenuManager_ReadInput(iVal3);
    ptrVal10 = (int32_t *)(iVal3 + 0x27dc);
    ptrVal1 = (int32_t *)(iVal3 + 0x27d8);
    Cursor_GetState(*(uint32_t *)(iVal3 + 0x27c8),ptrVal1,ptrVal10,&arg1,&stackI_4);
    *bPtr2 = (uint8_t)arg1;
    *(uint8_t *)(iVal3 + 0x27cd) = arg1 != stackI_4 & (uint8_t)arg1;
    *(bool *)(iVal3 + 0x27ce) = arg1 == 0 && arg1 != stackI_4;
    iVal8 = Display_GetMode();
    *ptrVal1 = *ptrVal1 + (0x140 - (*(int32_t *)(iVal8 + 4) >> 1));
    iVal8 = Display_GetMode();
    *ptrVal10 = *ptrVal10 + (0xf0 - (*(int32_t *)(iVal8 + 8) >> 1));
  default:
switchTable_004181b9_default:
    iVal8 = *(int32_t *)(iVal3 + 0x34);
    if (iVal8 != 0) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c) * 4))(iVal8);
      return;
    }
    iVal3 = *(int32_t *)(iVal3 + 0x30);
    if (iVal3 != 0) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c) * 4))(iVal3);
    }
    break;
  case 1077936128u:
    *(uint8_t *)(iVal3 + 0x27cd) = 0;
    *(uint8_t *)(iVal3 + 0x27ce) = 0;
    *bPtr2 = 0;
    goto switchTable_004181b9_default;
  case 1082130432u:
    MenuManager_Refresh(iVal3,0);
label_0041831a:
    *(uint32_t *)(iVal3 + 0xcc) = 0;
    *(uint32_t *)(iVal3 + 0xc4) = 0;
    *(uint32_t *)(iVal3 + 200) = 0;
    *(uint32_t *)(iVal3 + 0x28) = 5;
    return;
  case 1084227584u:
  case 1088421888u:
    if (*(int32_t *)(iVal3 + 0xcc) != 0x10) {
      *(uint32_t *)(iVal3 + 0xcc) =
           (2 - (uint32_t)(*(char *)(iVal3 + 0x26c1) != '\0')) + *(int32_t *)(iVal3 + 0xcc);
    }
    if (*(int32_t *)(iVal3 + 200) == 0x10) {
      *(uint32_t *)(iVal3 + 0x28) = 2;
      Keys_Clear();
      return;
    }
    break;
  case 1086324736u:
  case 1090519040u:
    if (*(int32_t *)(iVal3 + 0xcc) != 0) {
      *(uint32_t *)(iVal3 + 0xcc) =
           *(int32_t *)(iVal3 + 0xcc) - (2 - (uint32_t)(*(char *)(iVal3 + 0x26c1) != '\0'));
    }
    if (*(int32_t *)(iVal3 + 200) == 0) {
      *(uint32_t *)(iVal3 + 0x28) = *(uint32_t *)(iVal3 + 0x2c);
      MenuManager_ClosePopup(iVal3);
      return;
    }
    break;
  case 1091567616u:
    if (((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) || ((igi_subpiece8((const void *)&(globalData_00c28d62), 1) & 0x80) != 0)) {
      bVal11 = false;
    }
    else {
      bVal11 = true;
    }
    cVal6 = LevelFlow_IsFailed();
    if (cVal6 != '\0') {
      uVal7 = Game_GetPlayer(0);
      cVal6 = Human_IsDead(uVal7);
      if (cVal6 == '\0') {
        if (globalData_0057badc < 0x97) {
          globalData_0057badc = globalData_0057badc + 1;
        }
        else {
          bVal11 = true;
          globalData_0057badc = 0;
        }
      }
    }
    uVal7 = Game_GetPlayer(0);
    cVal6 = Human_IsDead(uVal7);
    if (cVal6 != '\0') {
      if (((globalData_00c28c9b & 0x80) == 0) || ((globalData_00c28d9b & 0x80) != 0)) {
        bVal5 = 0;
      }
      else {
        bVal5 = 1;
      }
      if (((globalData_00c28c7e & 0x80) == 0) || ((globalData_00c28d7e & 0x80) != 0)) {
        bVal4 = 0;
      }
      else {
        bVal4 = 1;
      }
      bVal11 = (bool)(bVal11 | bVal5 | bVal4);
    }
    if (bVal11) {
      *(uint32_t *)(iVal3 + 0x30) = 0;
      MenuManager_Reset(iVal3);
      cVal6 = Game_IsPaused();
      if (cVal6 == '\0') {
        Game_SetPaused(1);
        return;
      }
    }
    else {
      cVal6 = Game_IsPaused();
      if (cVal6 != '\0') {
        Game_SetPaused(0);
        return;
      }
    }
    break;
  case 1092616192u:
    MenuManager_Free(iVal3);
    Flow_SetRequest(1);
    return;
  case 0xb:
    Flow_SetRequest(6);
    *(uint32_t *)(iVal3 + 0x28) = 9;
    return;
  case 0xc:
    Flow_SetRequest(5);
    *(uint32_t *)(iVal3 + 0x28) = 9;
    return;
  case 0xd:
    MenuManager_Free(iVal3);
    Flow_SetRequest(4);
    return;
  case 0xe:
    MenuManager_OpenPopup(iVal3);
    *(uint32_t *)(iVal3 + 0xcc) = 0;
    *(uint32_t *)(iVal3 + 200) = 0;
    *(uint32_t *)(iVal3 + 0xc4) = 0;
    *(uint32_t *)(iVal3 + 0x28) = 7;
    return;
  case 0xf:
    *(uint32_t *)(iVal3 + 0x28) = 2;
    *(uint32_t *)(iVal3 + 0xcc) = 0x10;
    *(uint32_t *)(iVal3 + 200) = 0x10;
    *(uint32_t *)(iVal3 + 0xc4) = 0x10;
    return;
  case 0x10:
    break;
  case 0x11:
    *(uint32_t *)(iVal3 + 0x28) = 9;
    return;
  }
  return;
}
