/*
 * Project I.G.I. (2000) - decompiled function 00418080
 *
 * Name      : MenuManager_Run
 * Module    : menu
 * Signature : void MenuManager_Run(MenuManager * mm)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_Run(MenuManager * mm)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(mm));
  int32_t * ptrVal1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  uint8_t byteValue4;
  uint8_t byteValue5;
  char failed;
  uint32_t player;
  int32_t mode;
  uint8_t * bytePtr9;
  int32_t * ptrVal10;
  bool byteValue11;
  int32_t stackInt_4;

  intValue3 = minimap;
  bytePtr2 = (uint8_t *)(minimap + 0x27cc);
  if ((*(char *)(minimap + 0x282c) != '\0') && (*(char *)(minimap + 0x26bf) != '\0')) {
    MenuManager_PlayMusic((MenuManager *)(uintptr_t)(minimap));
  }
  mode = *(int32_t *)(uintptr_t)(int64_t)((intValue3 + 0x27e0));
  if (mode != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(mode + 0x1c) * 4))(mode);
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(intValue3 + 0x27c8) + 0x1c) * 4))
            (*(int32_t *)(intValue3 + 0x27c8));
  if (*(char *)(intValue3 + 0x26c3) != '\0') {
    mode = 5;
    byteValue11 = true;
    bytePtr9 = bytePtr2;
    ptrVal10 = &globalData_0057bac8;
    do {
      if (mode == 0) break;
      mode = mode + -1;
      byteValue11 = *(int32_t *)bytePtr9 == *ptrVal10;
      bytePtr9 = bytePtr9 + 4;
      ptrVal10 = ptrVal10 + 1;
    } while (byteValue11);
    if (((((byteValue11) && (*(int32_t *)(intValue3 + 0x38) == globalData_0057baec)) &&
         (*(int32_t *)(intValue3 + 0x30) == globalData_0057bae4)) &&
        ((mode = Keys_GetCount(), mode == 0 && (*(char *)(intValue3 + 0x26c4) == '\0')))) &&
       (*(int32_t *)(uintptr_t)(int64_t)((intValue3 + 0x27e8)) == 0)) {
      if (0xe10 < globalData_0057bae8) {
        MenuManager_Free((void *)(uintptr_t)(intValue3));
        Flow_SetRequest((int)(8));
        globalData_0057bae8 = 0;
        return;
      }
      globalData_0057bae8 = globalData_0057bae8 + 1;
    }
    else {
      globalData_0057bae8 = 0;
    }
    bytePtr9 = bytePtr2;
    ptrVal10 = &globalData_0057bac8;
    for (mode = 5; mode != 0; mode = mode + -1) {
      *ptrVal10 = *(int32_t *)bytePtr9;
      bytePtr9 = bytePtr9 + 4;
      ptrVal10 = ptrVal10 + 1;
    }
    globalData_0057baec = *(int32_t *)(intValue3 + 0x38);
    globalData_0057bae4 = *(int32_t *)(intValue3 + 0x30);
    *(uint8_t *)(intValue3 + 0x26c4) = 0;
  }
  if (*(int32_t *)(intValue3 + 0x28) != 9) {
    globalData_0057badc = 0;
  }
  switch(igi_float_bits(*(int32_t *)(intValue3 + 0x28))) {
  case 0u:
  case 1065353216u:
    MenuManager_OpenScreen((MenuManager *)(uintptr_t)(intValue3), (int)(*(uint32_t *)(intValue3 + 0x20)), (int)(*(int32_t *)(intValue3 + 0x28) == 0));
    goto label_0041831a;
  case 1073741824u:
    MenuManager_ReadInput((MenuManager *)(uintptr_t)(intValue3));
    ptrVal10 = (int32_t *)(intValue3 + 0x27dc);
    ptrVal1 = (int32_t *)(intValue3 + 0x27d8);
    Cursor_GetState((Cursor *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x27c8)), (int *)(uintptr_t)(ptrVal1), (int *)(uintptr_t)(ptrVal10), (int *)(uintptr_t)(&minimap), (int *)(uintptr_t)(&stackInt_4));
    *bytePtr2 = (uint8_t)minimap;
    *(uint8_t *)(intValue3 + 0x27cd) = minimap != stackInt_4 & (uint8_t)minimap;
    *(bool *)(intValue3 + 0x27ce) = minimap == 0 && minimap != stackInt_4;
    mode = Display_GetMode();
    *ptrVal1 = *ptrVal1 + (0x140 - (*(int32_t *)(mode + 4) >> 1));
    mode = Display_GetMode();
    *ptrVal10 = *ptrVal10 + (0xf0 - (*(int32_t *)(mode + 8) >> 1));
  default:
switchTable_004181b9_default:
    mode = *(int32_t *)(intValue3 + 0x34);
    if (mode != 0) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(mode + 0x1c) * 4))(mode);
      return;
    }
    intValue3 = *(int32_t *)(intValue3 + 0x30);
    if (intValue3 != 0) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c) * 4))(intValue3);
    }
    break;
  case 1077936128u:
    *(uint8_t *)(intValue3 + 0x27cd) = 0;
    *(uint8_t *)(intValue3 + 0x27ce) = 0;
    *bytePtr2 = 0;
    goto switchTable_004181b9_default;
  case 1082130432u:
    MenuManager_Refresh((MenuManager *)(uintptr_t)(intValue3), (int)(0));
label_0041831a:
    *(uint32_t *)(intValue3 + 0xcc) = 0;
    *(uint32_t *)(intValue3 + 0xc4) = 0;
    *(uint32_t *)(intValue3 + 200) = 0;
    *(uint32_t *)(intValue3 + 0x28) = 5;
    return;
  case 1084227584u:
  case 1088421888u:
    if (*(int32_t *)(intValue3 + 0xcc) != 0x10) {
      *(uint32_t *)(intValue3 + 0xcc) =
           (2 - (uint32_t)(*(char *)(intValue3 + 0x26c1) != '\0')) + *(int32_t *)(intValue3 + 0xcc);
    }
    if (*(int32_t *)(intValue3 + 200) == 0x10) {
      *(uint32_t *)(intValue3 + 0x28) = 2;
      Keys_Clear();
      return;
    }
    break;
  case 1086324736u:
  case 1090519040u:
    if (*(int32_t *)(intValue3 + 0xcc) != 0) {
      *(uint32_t *)(intValue3 + 0xcc) =
           *(int32_t *)(intValue3 + 0xcc) - (2 - (uint32_t)(*(char *)(intValue3 + 0x26c1) != '\0'));
    }
    if (*(int32_t *)(intValue3 + 200) == 0) {
      *(uint32_t *)(intValue3 + 0x28) = *(uint32_t *)(intValue3 + 0x2c);
      MenuManager_ClosePopup((MenuManager *)(uintptr_t)(intValue3));
      return;
    }
    break;
  case 1091567616u:
    if (((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) || ((igi_subpiece8((const void *)&(globalData_00c28d62), 1) & 0x80) != 0)) {
      byteValue11 = false;
    }
    else {
      byteValue11 = true;
    }
    failed = LevelFlow_IsFailed();
    if (failed != '\0') {
      player = Game_GetPlayer(0);
      failed = Human_IsDead(player);
      if (failed == '\0') {
        if (globalData_0057badc < 0x97) {
          globalData_0057badc = globalData_0057badc + 1;
        }
        else {
          byteValue11 = true;
          globalData_0057badc = 0;
        }
      }
    }
    player = Game_GetPlayer(0);
    failed = Human_IsDead(player);
    if (failed != '\0') {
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
      *(uint32_t *)(intValue3 + 0x30) = 0;
      MenuManager_Reset((MenuManager *)(uintptr_t)(intValue3));
      failed = Game_IsPaused();
      if (failed == '\0') {
        Game_SetPaused((char)(1));
        return;
      }
    }
    else {
      failed = Game_IsPaused();
      if (failed != '\0') {
        Game_SetPaused((char)(0));
        return;
      }
    }
    break;
  case 1092616192u:
    MenuManager_Free((void *)(uintptr_t)(intValue3));
    Flow_SetRequest((int)(1));
    return;
  case 0xb:
    Flow_SetRequest((int)(6));
    *(uint32_t *)(intValue3 + 0x28) = 9;
    return;
  case 0xc:
    Flow_SetRequest((int)(5));
    *(uint32_t *)(intValue3 + 0x28) = 9;
    return;
  case 0xd:
    MenuManager_Free((void *)(uintptr_t)(intValue3));
    Flow_SetRequest((int)(4));
    return;
  case 0xe:
    MenuManager_OpenPopup((MenuManager *)(uintptr_t)(intValue3));
    *(uint32_t *)(intValue3 + 0xcc) = 0;
    *(uint32_t *)(intValue3 + 200) = 0;
    *(uint32_t *)(intValue3 + 0xc4) = 0;
    *(uint32_t *)(intValue3 + 0x28) = 7;
    return;
  case 0xf:
    *(uint32_t *)(intValue3 + 0x28) = 2;
    *(uint32_t *)(intValue3 + 0xcc) = 0x10;
    *(uint32_t *)(intValue3 + 200) = 0x10;
    *(uint32_t *)(intValue3 + 0xc4) = 0x10;
    return;
  case 0x10:
    break;
  case 0x11:
    *(uint32_t *)(intValue3 + 0x28) = 9;
    return;
  }
  return;

}
