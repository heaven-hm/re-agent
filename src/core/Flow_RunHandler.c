/*
 * Project I.G.I. (2000) - decompiled function 00402260
 *
 * Name      : Flow_RunHandler
 * Module    : core
 * Signature : uint32_t Flow_RunHandler(int32_t arg1)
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

uint32_t Flow_RunHandler(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t stackI_8;

  iVal4 = Timer_GetMs();
  if (((globalData_005c8e00 == '\0') && (cVal3 = ScreenGrab_IsActive(), cVal3 == '\0')) &&
     (cVal3 = Movie_IsPlaying(), cVal3 == '\0')) {
    iVal1 = *(int32_t *)(globalData_00567c8c + 0x34);
    stackI_8 = (int32_t)(int64_t)
                    ROUND((double)(*(int32_t *)(globalData_00567c8c + 0x50) + *(int32_t *)(globalData_00567c8c + 0x30)) +
                          (1000.0 / (double)*(int32_t *)(globalData_00567c8c + 0x3c)) * (double)iVal1);
    if (((stackI_8 < iVal4) && (*(int32_t *)(globalData_00567c8c + 0x40) < 0xb)) &&
       ((*(char *)(globalData_00567c8c + 0x44) != '\0' || (2 < iVal1)))) {
      globalData_00a4438c = 0;
      globalData_00a44390 = 0;
      globalData_00a44394 = 0;
      DebugText_Clear();
      DebugText_SetCursor(0,0);
      if (iVal1 < 2) {
        Flow_PauseBegin();
      }
      Sound_SetSilent(iVal1 < 2);
      uPtr6 = *(uint32_t **)(arg1 + 8);
      if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uPtr6;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal5 = 0;
          }
          else {
            uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
            (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
          }
          uPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
        } while (uPtr6 != (uint32_t *)0x0);
      }
      uPtr6 = *(uint32_t **)(*(int32_t *)(globalData_00567c8c + 0x48) + 8);
      if (*uPtr6 != 0) {
        while (uPtr6 != (uint32_t *)0x0) {
          ptrVal2 = (int32_t *)*uPtr6;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal5 = 0;
          }
          else {
            uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
            (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
          }
          iVal4 = globalData_00afa7e0 * 4;
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr6 = *(uint32_t **)(&globalData_00afa6dc + iVal4);
        }
      }
      if (iVal1 < 2) {
        Flow_PauseEnd();
      }
      *(int32_t *)(globalData_00567c8c + 0x34) = *(int32_t *)(globalData_00567c8c + 0x34) + 1;
      *(uint8_t *)(globalData_00567c8c + 0x44) = 0;
      *(int32_t *)(globalData_00567c8c + 0x40) = *(int32_t *)(globalData_00567c8c + 0x40) + 1;
    }
    else if (*(char *)(globalData_00567c8c + 0x44) == '\0') {
      if (*(int32_t *)(globalData_00567c8c + 0x38) < 2) {
        Flow_PauseBegin();
      }
      uPtr6 = *(uint32_t **)(arg1 + 8);
      if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uPtr6;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal5 = 0;
          }
          else {
            uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          iVal4 = Screen_GetDrawEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr6 != (uint32_t *)0x0);
      }
      if (*(int32_t *)(globalData_00567c8c + 0x38) < 2) {
        Flow_PauseEnd();
      }
      *(int32_t *)(globalData_00567c8c + 0x38) = *(int32_t *)(globalData_00567c8c + 0x38) + 1;
      *(uint8_t *)(globalData_00567c8c + 0x44) = 1;
      *(uint32_t *)(globalData_00567c8c + 0x40) = 0;
    }
  }
  else {
    uPtr6 = *(uint32_t **)(arg1 + 8);
    if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr6;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
        }
        uPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr6 != (uint32_t *)0x0);
    }
    uPtr6 = *(uint32_t **)(*(int32_t *)(globalData_00567c8c + 0x48) + 8);
    if (*uPtr6 != 0) {
      while (uPtr6 != (uint32_t *)0x0) {
        ptrVal2 = (int32_t *)*uPtr6;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
        }
        iVal4 = globalData_00afa7e0 * 4;
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr6 = *(uint32_t **)(&globalData_00afa6dc + iVal4);
      }
    }
    *(int32_t *)(globalData_00567c8c + 0x34) = *(int32_t *)(globalData_00567c8c + 0x34) + 1;
    cVal3 = Movie_IsPlaying();
    if (((cVal3 == '\0') && (uPtr6 = *(uint32_t **)(arg1 + 8), *uPtr6 != 0)) &&
       (uPtr6 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr6;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        iVal4 = Screen_GetDrawEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr6 != (uint32_t *)0x0);
    }
    *(int32_t *)(globalData_00567c8c + 0x38) = *(int32_t *)(globalData_00567c8c + 0x38) + 1;
    DebugText_Clear();
    DebugText_SetCursor(0,0);
  }
  iVal4 = *(int32_t *)(globalData_00567c8c + 0x2c);
  if (iVal4 == 0) goto switchTable_00402651_default;
  *(int32_t *)(globalData_00567c8c + 0x28) = iVal4;
  *(uint32_t *)(globalData_00567c8c + 0x2c) = 0;
  switch(igi_float_bits(iVal4)) {
  case 1065353216u:
    QTask_CloseEvent();
    return;
  case 1073741824u:
    uVal8 = 0;
    uVal7 = 0;
    goto label_004026d6;
  case 1082130432u:
    Game_New(arg1);
    FramesSet(0x1e);
    break;
  case 1084227584u:
    LevelRestart();
    FramesSet(0x1e);
    *(uint32_t *)(globalData_00567c8c + 0x28) = 4;
    break;
  case 1086324736u:
    uVal7 = Game_Get();
    QTask_FindType(uVal7);
    *(uint32_t *)(globalData_00567c8c + 0x28) = 3;
  case 1077936128u:
    uVal7 = Flow_GetScreen(string_LOCAL_menusystem_mainmenu_qsc_00536308,1,1,1);
    Menu_Manager(uVal7);
    break;
  case 1088421888u:
    uVal8 = 0;
    uVal7 = 1;
    goto label_004026d6;
  case 1090519040u:
    uVal8 = 1;
    uVal7 = 0;
label_004026d6:
    uVal7 = Flow_GetScreen(uVal7,uVal8);
    IntroScreen_New(uVal7);
  }
switchTable_00402651_default:
  globalData_00c28c5c = *(uint32_t *)(globalData_00567c8c + 0x34);
  *(int32_t *)(globalData_00567c8c + 0x30) = *(int32_t *)(globalData_00567c8c + 0x30) + *(int32_t *)(globalData_00567c8c + 0x4c);
  iVal4 = Game_CheatKeyPressed(0x43);
  if (iVal4 != 0) {
    iVal4 = Profile_GetActive();
    *(uint32_t *)(iVal4 + 0x560) = 0xe;
  }
  return;
}
