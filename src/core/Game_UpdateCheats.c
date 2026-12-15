/*
 * Project I.G.I. (2000) - decompiled function 004163E0
 *
 * Name      : Game_UpdateCheats
 * Module    : core
 * Signature : uint32_t Game_UpdateCheats(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_UpdateCheats(void)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  uint32_t unaffESI;
  uint32_t unaffEDI;
  int32_t iVal7;
  uint64_t uVal8;
  int32_t local_10;
  uint8_t local_c [4];
  int32_t local_8;
  uint32_t local_4;

  uVal3 = Flow_GetType();
  Task_ClearPair(&local_10,local_c,uVal3);
  Screen_GetDrawEvent();
  uVal3 = Screen_GetType();
  Task_ClearPair(&local_8,local_c,uVal3);
  if (local_10 != 0) {
    Debug_printf(string_Time_spent_redrawing_2f_00539804,
                 (double)(((float)local_8 / (float)local_10) * 100.0));
  }
  iVal4 = Game_CheatKeyDown();
  if ((iVal4 != 0) && (iVal4 = Game_GetPlayer(), iVal4 != 0)) {
    iVal7 = 0;
    iVal4 = WeaponType_GetCount();
    if (0 < iVal4) {
      uVal8 = ((uint64_t)(((uint64_t)(unaffEDI) << 32) | ((uint64_t)(unaffESI) & 0xFFFFFFFFULL)));
      do {
        ptrVal5 = (int32_t *)WeaponType_Get(iVal7,uVal8);
        local_8 = *ptrVal5;
        local_4 = (ptrVal5[0x192] < 1) - 1 & ptrVal5[0x192];
        iVal4 = Game_GetPlayer(0);
        uVal1 = *(uint16_t *)(iVal4 + 0x1c);
        uVal6 = GunPickup_GetEvent();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal6 & 0xff) * 0x180];
        if (cPtr2 != (CodePointer *)0x0) {
          uVal3 = Game_GetPlayer(0,&local_8);
          (*cPtr2)(uVal3);
        }
        iVal7 = iVal7 + 1;
        iVal4 = WeaponType_GetCount();
      } while (iVal7 < iVal4);
    }
    uVal3 = Script_EvalConst(string_AMMO_ID_M203_00538e0c,10);
    iVal4 = Game_GetPlayer(0,uVal3);
    AmmoList_Add(iVal4 + 0x340);
  }
  iVal4 = Game_CheatKeyPressed();
  if (iVal4 != 0) {
    Flow_SetRequest();
  }
  iVal4 = Game_CheatKeyPressed();
  if (iVal4 != 0) {
    *(uint8_t *)(globalData_0057babc + 0xe1) = *(uint8_t *)(globalData_0057babc + 0xe1) ^ 1;
  }
  return;
}
