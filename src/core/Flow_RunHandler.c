/*
 * Project I.G.I. (2000) - decompiled function 00402260
 *
 * Name      : Flow_RunHandler
 * Module    : core
 * Signature : void Flow_RunHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Flow_RunHandler(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t stackIntegerValue_8;

  integerValue4 = Timer_Now();
  if (((globalData_005c8e00 == '\0') && (characterValue3 = ScreenGrab_IsActive(), characterValue3 == '\0')) &&
     (characterValue3 = Movie_IsPlaying(), characterValue3 == '\0')) {
    integerValue1 = *(int32_t *)(globalData_00567c8c + 0x34);
    stackIntegerValue_8 = (int32_t)(int64_t)
                    ROUND((double)(*(int32_t *)(globalData_00567c8c + 0x50) + *(int32_t *)(globalData_00567c8c + 0x30)) +
                          (1000.0 / (double)*(int32_t *)(globalData_00567c8c + 0x3c)) * (double)integerValue1);
    if (((stackIntegerValue_8 < integerValue4) && (*(int32_t *)(globalData_00567c8c + 0x40) < 0xb)) &&
       ((*(char *)(globalData_00567c8c + 0x44) != '\0' || (2 < integerValue1)))) {
      globalData_00a4438c = 0;
      globalData_00a44390 = 0;
      globalData_00a44394 = 0;
      DebugText_Clear();
      DebugText_SetCursor(0,0);
      if (integerValue1 < 2) {
        Game_TimingBegin();
      }
      Sound_SetSilent(integerValue1 < 2);
      unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
      if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*unsignedPointer6;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue5 = 0;
          }
          else {
            unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
            (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
          }
          unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
        } while (unsignedPointer6 != (uint32_t *)0x0);
      }
      unsignedPointer6 = *(uint32_t **)(*(int32_t *)(globalData_00567c8c + 0x48) + 8);
      if (*unsignedPointer6 != 0) {
        while (unsignedPointer6 != (uint32_t *)0x0) {
          pointerValue2 = (int32_t *)*unsignedPointer6;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue5 = 0;
          }
          else {
            unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
            (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
          }
          integerValue4 = globalData_00afa7e0 * 4;
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + integerValue4);
        }
      }
      if (integerValue1 < 2) {
        Game_TimingEnd();
      }
      *(int32_t *)(globalData_00567c8c + 0x34) = *(int32_t *)(globalData_00567c8c + 0x34) + 1;
      *(uint8_t *)(globalData_00567c8c + 0x44) = 0;
      *(int32_t *)(globalData_00567c8c + 0x40) = *(int32_t *)(globalData_00567c8c + 0x40) + 1;
    }
    else if (*(char *)(globalData_00567c8c + 0x44) == '\0') {
      if (*(int32_t *)(globalData_00567c8c + 0x38) < 2) {
        Game_TimingBegin();
      }
      unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
      if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*unsignedPointer6;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue5 = 0;
          }
          else {
            unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          integerValue4 = StatusScreen_GetEvent_004E7530();
          if ((CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer6 != (uint32_t *)0x0);
      }
      if (*(int32_t *)(globalData_00567c8c + 0x38) < 2) {
        Game_TimingEnd();
      }
      *(int32_t *)(globalData_00567c8c + 0x38) = *(int32_t *)(globalData_00567c8c + 0x38) + 1;
      *(uint8_t *)(globalData_00567c8c + 0x44) = 1;
      *(uint32_t *)(globalData_00567c8c + 0x40) = 0;
    }
  }
  else {
    unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
    if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer6;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
        }
        unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer6 != (uint32_t *)0x0);
    }
    unsignedPointer6 = *(uint32_t **)(*(int32_t *)(globalData_00567c8c + 0x48) + 8);
    if (*unsignedPointer6 != 0) {
      while (unsignedPointer6 != (uint32_t *)0x0) {
        pointerValue2 = (int32_t *)*unsignedPointer6;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
        }
        integerValue4 = globalData_00afa7e0 * 4;
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + integerValue4);
      }
    }
    *(int32_t *)(globalData_00567c8c + 0x34) = *(int32_t *)(globalData_00567c8c + 0x34) + 1;
    characterValue3 = Movie_IsPlaying();
    if (((characterValue3 == '\0') && (unsignedPointer6 = *(uint32_t **)(parameter1 + 8), *unsignedPointer6 != 0)) &&
       (unsignedPointer6 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer6;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        integerValue4 = StatusScreen_GetEvent_004E7530();
        if ((CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer6 != (uint32_t *)0x0);
    }
    *(int32_t *)(globalData_00567c8c + 0x38) = *(int32_t *)(globalData_00567c8c + 0x38) + 1;
    DebugText_Clear();
    DebugText_SetCursor(0,0);
  }
  integerValue4 = *(int32_t *)(globalData_00567c8c + 0x2c);
  if (integerValue4 == 0) goto switchTable_00402651_default;
  *(int32_t *)(globalData_00567c8c + 0x28) = integerValue4;
  *(uint32_t *)(globalData_00567c8c + 0x2c) = 0;
  switch(integerValue4) {
  case 1:
    QTask_CloseEvent();
    return;
  case 2:
    unsignedValue8 = 0;
    unsignedValue7 = 0;
    goto label_004026d6;
  case 4:
    Game_New(parameter1);
    Frames_Set(0x1e);
    break;
  case 5:
    Game_Restart();
    Frames_Set(0x1e);
    *(uint32_t *)(globalData_00567c8c + 0x28) = 4;
    break;
  case 6:
    unsignedValue7 = Game_Get();
    QTask_FindType(unsignedValue7);
    *(uint32_t *)(globalData_00567c8c + 0x28) = 3;
  case 3:
    unsignedValue7 = Game_GetScriptContext(string_LOCAL_menusystem_mainmenu_qsc_00536308,1,1,1);
    Menu_Manager(unsignedValue7);
    break;
  case 7:
    unsignedValue8 = 0;
    unsignedValue7 = 1;
    goto label_004026d6;
  case 8:
    unsignedValue8 = 1;
    unsignedValue7 = 0;
label_004026d6:
    unsignedValue7 = Game_GetScriptContext(unsignedValue7,unsignedValue8);
    WeaponType_InvalidIntroscreenMo(unsignedValue7);
  }
switchTable_00402651_default:
  globalData_00c28c5c = *(uint32_t *)(globalData_00567c8c + 0x34);
  *(int32_t *)(globalData_00567c8c + 0x30) = *(int32_t *)(globalData_00567c8c + 0x30) + *(int32_t *)(globalData_00567c8c + 0x4c);
  integerValue4 = DEBUG_KEYSENABLEINVALID(0x43);
  if (integerValue4 != 0) {
    integerValue4 = Config_GetActivePlayerProfileRecord();
    *(uint32_t *)(integerValue4 + 0x560) = 0xe;
  }
  return;
}
