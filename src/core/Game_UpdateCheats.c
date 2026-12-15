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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_UpdateCheats(void)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  uint32_t unaffectedRegister;
  uint32_t unaffectedRegister;
  int32_t integerValue7;
  uint64_t unsignedValue8;
  int32_t localValue_10;
  uint8_t localValue_c [4];
  int32_t localValue_8;
  uint32_t localValue_4;

  unsignedValue3 = Flow_GetType();
  Task_ClearPair(&localValue_10,localValue_c,unsignedValue3);
  StatusScreen_GetEvent_004E7530();
  unsignedValue3 = Screen_GetType();
  Task_ClearPair(&localValue_8,localValue_c,unsignedValue3);
  if (localValue_10 != 0) {
    Debug_printf(string_Time_spent_redrawing_2f_00539804,
                 (double)(((float)localValue_8 / (float)localValue_10) * 100.0));
  }
  integerValue4 = Game_CheatKeyDown();
  if ((integerValue4 != 0) && (integerValue4 = Game_GetPlayer(), integerValue4 != 0)) {
    integerValue7 = 0;
    integerValue4 = Weapons_CountGet();
    if (0 < integerValue4) {
      unsignedValue8 = ((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL)));
      do {
        pointerValue5 = (int32_t *)WeaponType_Get(integerValue7,unsignedValue8);
        localValue_8 = *pointerValue5;
        localValue_4 = (pointerValue5[0x192] < 1) - 1 & pointerValue5[0x192];
        integerValue4 = Game_GetPlayer(0);
        unsignedValue1 = *(uint16_t *)(integerValue4 + 0x1c);
        unsignedValue6 = GunPickup_GetEvent();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue6 & 0xff) * 0x180];
        if (codePointer2 != (CodePointer *)0x0) {
          unsignedValue3 = Game_GetPlayer(0,&localValue_8);
          (*codePointer2)(unsignedValue3);
        }
        integerValue7 = integerValue7 + 1;
        integerValue4 = Weapons_CountGet();
      } while (integerValue7 < integerValue4);
    }
    unsignedValue3 = Script_EvalConst(string_AMMO_ID_M203_00538e0c,10);
    integerValue4 = Game_GetPlayer(0,unsignedValue3);
    AmmoList_Add(integerValue4 + 0x340);
  }
  integerValue4 = DEBUG_KEYSENABLEINVALID();
  if (integerValue4 != 0) {
    Flow_SetState();
  }
  integerValue4 = DEBUG_KEYSENABLEINVALID();
  if (integerValue4 != 0) {
    *(uint8_t *)(globalData_0057babc + 0xe1) = *(uint8_t *)(globalData_0057babc + 0xe1) ^ 1;
  }
  return;
}
