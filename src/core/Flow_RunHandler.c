/*
 * Project I.G.I. (2000) - decompiled function 00402260
 *
 * Name      : Flow_RunHandler
 * Module    : core
 * Signature : void Flow_RunHandler(Flow * arg1)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Flow_RunHandler(Flow * arg1)
{
  int32_t flow = (int32_t)igi_guest_addr((const void *)(arg1));
  int32_t intValue1;
  int32_t * ptrVal2;
  char playing;
  int32_t drawEvent;
  uint32_t uintValue5;
  uint32_t * uintPtr6;
  uint32_t get;
  uint32_t uintValue8;
  int32_t stackInt_8;

  drawEvent = Timer_GetMs();
  if (((globalData_005c8e00 == '\0') && (playing = ScreenGrab_IsActive(), playing == '\0')) &&
     (playing = Movie_IsPlaying(), playing == '\0')) {
    intValue1 = *(int32_t *)(globalData_00567c8c + 0x34);
    stackInt_8 = (int32_t)(int64_t)
                    ROUND((double)(*(int32_t *)(globalData_00567c8c + 0x50) + *(int32_t *)(globalData_00567c8c + 0x30)) +
                          (1000.0 / (double)*(int32_t *)(globalData_00567c8c + 0x3c)) * (double)intValue1);
    if (((stackInt_8 < drawEvent) && (*(int32_t *)(globalData_00567c8c + 0x40) < 0xb)) &&
       ((*(char *)(globalData_00567c8c + 0x44) != '\0' || (2 < intValue1)))) {
      globalData_00a4438c = 0;
      globalData_00a44390 = 0;
      globalData_00a44394 = 0;
      DebugText_Clear();
      DebugText_SetCursor((int)(0), (int)(0));
      if (intValue1 < 2) {
        Flow_PauseBegin();
      }
      Sound_SetSilent(intValue1 < 2);
      uintPtr6 = *(uint32_t **)(flow + 8);
      if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uintPtr6;
          if (ptrVal2 == (int32_t *)0x0) {
            uintValue5 = 0;
          }
          else {
            uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
            (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
          }
          uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
        } while (uintPtr6 != (uint32_t *)0x0);
      }
      uintPtr6 = *(uint32_t **)(*(int32_t *)(globalData_00567c8c + 0x48) + 8);
      if (*uintPtr6 != 0) {
        while (uintPtr6 != (uint32_t *)0x0) {
          ptrVal2 = (int32_t *)*uintPtr6;
          if (ptrVal2 == (int32_t *)0x0) {
            uintValue5 = 0;
          }
          else {
            uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
            (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
          }
          drawEvent = globalData_00afa7e0 * 4;
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + drawEvent);
        }
      }
      if (intValue1 < 2) {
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
      uintPtr6 = *(uint32_t **)(flow + 8);
      if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uintPtr6;
          if (ptrVal2 == (int32_t *)0x0) {
            uintValue5 = 0;
          }
          else {
            uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          drawEvent = Screen_GetDrawEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])(uintPtr6);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr6 != (uint32_t *)0x0);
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
    uintPtr6 = *(uint32_t **)(flow + 8);
    if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr6;
        if (ptrVal2 == (int32_t *)0x0) {
          uintValue5 = 0;
        }
        else {
          uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
        }
        uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr6 != (uint32_t *)0x0);
    }
    uintPtr6 = *(uint32_t **)(*(int32_t *)(globalData_00567c8c + 0x48) + 8);
    if (*uintPtr6 != 0) {
      while (uintPtr6 != (uint32_t *)0x0) {
        ptrVal2 = (int32_t *)*uintPtr6;
        if (ptrVal2 == (int32_t *)0x0) {
          uintValue5 = 0;
        }
        else {
          uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
        }
        drawEvent = globalData_00afa7e0 * 4;
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + drawEvent);
      }
    }
    *(int32_t *)(globalData_00567c8c + 0x34) = *(int32_t *)(globalData_00567c8c + 0x34) + 1;
    playing = Movie_IsPlaying();
    if (((playing == '\0') && (uintPtr6 = *(uint32_t **)(flow + 8), *uintPtr6 != 0)) &&
       (uintPtr6 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr6;
        if (ptrVal2 == (int32_t *)0x0) {
          uintValue5 = 0;
        }
        else {
          uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        drawEvent = Screen_GetDrawEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])(uintPtr6);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr6 != (uint32_t *)0x0);
    }
    *(int32_t *)(globalData_00567c8c + 0x38) = *(int32_t *)(globalData_00567c8c + 0x38) + 1;
    DebugText_Clear();
    DebugText_SetCursor((int)(0), (int)(0));
  }
  drawEvent = *(int32_t *)(globalData_00567c8c + 0x2c);
  if (drawEvent == 0) goto switchTable_00402651_default;
  *(int32_t *)(globalData_00567c8c + 0x28) = drawEvent;
  *(uint32_t *)(globalData_00567c8c + 0x2c) = 0;
  switch(igi_float_bits(drawEvent)) {
  case 1065353216u:
    Game_Quit();
    return;
  case 1073741824u:
    uintValue8 = 0;
    get = 0;
    goto label_004026d6;
  case 1082130432u:
    Game_New(flow);
    FramesSet((int)(0x1e));
    break;
  case 1084227584u:
    LevelRestart();
    FramesSet((int)(0x1e));
    *(uint32_t *)(globalData_00567c8c + 0x28) = 4;
    break;
  case 1086324736u:
    get = Game_Get();
    Task_Delete((Task *)(uintptr_t)(get));
    *(uint32_t *)(globalData_00567c8c + 0x28) = 3;
  case 1077936128u:
    get = Flow_GetScreen();
    MenuManager_New(get);
    break;
  case 1088421888u:
    uintValue8 = 0;
    get = 1;
    goto label_004026d6;
  case 1090519040u:
    uintValue8 = 1;
    get = 0;
label_004026d6:
    get = Flow_GetScreen();
    IntroScreen_New(get);
  }
switchTable_00402651_default:
  globalData_00c28c5c = *(uint32_t *)(globalData_00567c8c + 0x34);
  *(int32_t *)(globalData_00567c8c + 0x30) = *(int32_t *)(globalData_00567c8c + 0x30) + *(int32_t *)(globalData_00567c8c + 0x4c);
  drawEvent = Game_CheatKeyPressed((int)(0x43));
  if (drawEvent != 0) {
    drawEvent = Profile_GetActive();
    *(uint32_t *)(drawEvent + 0x560) = 0xe;
  }
  return;

}
