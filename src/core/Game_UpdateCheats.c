/*
 * Project I.G.I. (2000) - decompiled function 004163E0
 *
 * Name      : Game_UpdateCheats
 * Module    : core
 * Signature : void Game_UpdateCheats(void)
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

void Game_UpdateCheats(void)
{
  uint16_t uintValue1;
  CodePointer * charPtr2;
  uint32_t type;
  int32_t count;
  int32_t * ptrVal5;
  uint32_t event;
  uint32_t unaffESI;
  uint32_t unaffEDI;
  int32_t intValue7;
  uint64_t uintValue8;
  int32_t localVar_10;
  uint8_t localVar_c [4];
  int32_t localVar_8;
  uint32_t localVar_4;

  type = Flow_GetType();
  Task_ClearPair(&localVar_10,localVar_c,type);
  Screen_GetDrawEvent();
  type = Screen_GetType();
  Task_ClearPair(&localVar_8,localVar_c,type);
  if (localVar_10 != 0) {
    Debug_printf(string_Time_spent_redrawing_2f_00539804,
                 (double)(((float)localVar_8 / (float)localVar_10) * 100.0));
  }
  count = Game_CheatKeyDown((int)((int)0));
  if ((count != 0) && (count = Game_GetPlayer(), count != 0)) {
    intValue7 = 0;
    count = WeaponType_GetCount();
    if (0 < count) {
      uintValue8 = ((uint64_t)(((uint64_t)(unaffEDI) << 32) | ((uint64_t)(unaffESI) & 0xFFFFFFFFULL)));
      do {
        ptrVal5 = (int32_t *)WeaponType_Get((int)((int)(intValue7)));
        localVar_8 = *ptrVal5;
        localVar_4 = (ptrVal5[0x192] < 1) - 1 & ptrVal5[0x192];
        count = Game_GetPlayer(0);
        uintValue1 = *(uint16_t *)(count + 0x1c);
        event = GunPickup_GetEvent();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event & 0xff) * 0x180];
        if (charPtr2 != (CodePointer *)0x0) {
          type = Game_GetPlayer(0,&localVar_8);
          (*charPtr2)(type);
        }
        intValue7 = intValue7 + 1;
        count = WeaponType_GetCount();
      } while (intValue7 < count);
    }
    type = Script_EvalConst((const char *)(uintptr_t)((const char *)(string_AMMO_ID_M203_00538e0c)));
    count = Game_GetPlayer(0,type);
    AmmoList_Add((AmmoList *)(uintptr_t)((AmmoList *)(count + 0x340)), (int)((int)0), (int)((int)0));
  }
  count = Game_CheatKeyPressed((int)((int)0));
  if (count != 0) {
    Flow_SetRequest((int)((int)0));
  }
  count = Game_CheatKeyPressed((int)((int)0));
  if (count != 0) {
    *(uint8_t *)(globalData_0057babc + 0xe1) = *(uint8_t *)(globalData_0057babc + 0xe1) ^ 1;
  }
  return;

}
