/*
 * Project I.G.I. (2000) - decompiled function 00416260
 *
 * Name      : Game_Setup
 * Module    : core
 * Signature : void Game_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_Setup(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;

  Level_TimeSpentRedrawing2F();
  characterValue2 = LevelFlow_IsComplete();
  if ((characterValue2 != '\0') || (integerValue3 = DEBUG_KEYSENABLEINVALID(0x58), integerValue3 != 0)) {
    Qhash_Init(1);
    unsignedValue4 = LoadingScreen_Show(1);
    Qhash_Reset();
    integerValue3 = Mission_Find(globalData_00539560);
    globalData_00539560 = *(int32_t *)(integerValue3 + 0x4a4);
    integerValue3 = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
    if (integerValue3 != 0) {
      Unresolved_004A52A4(integerValue3,0,0);
      integerValue5 = Unresolved_004A528A(integerValue3);
      Unresolved_004A5234(integerValue3);
      if (integerValue5 == 0x40) {
        if (globalData_00539560 == -1) {
          Flow_SetState(7);
        }
        else {
          Profile_AdvanceMission(globalData_00539560);
          Config_Write(string_LOCAL_config_qsc_005362f4);
          Flow_SetState(4);
        }
        QTask_FindType(parameter1);
        LoadingScreen_Delete(unsignedValue4);
        return;
      }
    }
    Error_Show(string_EXCEPTION_FAULT_0x000000_005397e8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((*(char *)(parameter1 + 0xe0) == '\0') &&
     ((unsignedPointer7 = *(uint32_t **)(parameter1 + 8), *unsignedPointer7 != 0 && (unsignedPointer7 != (uint32_t *)0x0)))) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  if (globalData_0057bac0 == '\0') {
    *(uint32_t *)(parameter1 + 0xf8) = 0;
    return;
  }
  SoundHandle_Play(parameter1 + 0xf0);
  return;
}
