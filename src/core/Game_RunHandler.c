/*
 * Project I.G.I. (2000) - decompiled function 00416260
 *
 * Name      : Game_RunHandler
 * Module    : core
 * Signature : uint32_t Game_RunHandler(int32_t group)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_RunHandler(int32_t group)
{
  int32_t * ptrVal1;
  char complete;
  int32_t find;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t * uintPtr7;

  Game_UpdateCheats();
  complete = LevelFlow_IsComplete();
  if ((complete != '\0') || (find = Game_CheatKeyPressed(0x58), find != 0)) {
    Mem_PushMode(1);
    uintValue4 = LoadingScreen_New(1);
    Mem_PopMode();
    find = Mission_Find(globalData_00539560);
    globalData_00539560 = *(int32_t *)(find + 0x4a4);
    find = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
    if (find != 0) {
      Crt_FileSeek(find,0,0);
      intValue5 = Crt_FileGetChar(find);
      Crt_FileClose(find);
      if (intValue5 == 0x40) {
        if (globalData_00539560 == -1) {
          Flow_SetRequest(7);
        }
        else {
          Profile_AdvanceMission(globalData_00539560);
          Config_Write(string_LOCAL_config_qsc_005362f4);
          Flow_SetRequest(4);
        }
        Task_Delete(group);
        LoadingScreen_Delete(uintValue4);
        return 0;
      }
    }
    Error_Show(string_EXCEPTION_FAULT_0x000000_005397e8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((*(char *)(group + 0xe0) == '\0') &&
     ((uintPtr7 = *(uint32_t **)(group + 8), *uintPtr7 != 0 && (uintPtr7 != (uint32_t *)0x0)))) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue6 = 0;
      }
      else {
        uintValue6 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  if (globalData_0057bac0 == '\0') {
    *(uint32_t *)(group + 0xf8) = 0;
    return 0;
  }
  SoundHandle_Play(group + 0xf0);
  return 0;
}
