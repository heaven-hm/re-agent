/*
 * Project I.G.I. (2000) - decompiled function 00416260
 *
 * Name      : Game_Setup
 * Module    : core
 * Signature : uint32_t Game_Setup(int32_t arg1)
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

uint32_t Game_Setup(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;

  Game_UpdateCheats();
  cVal2 = LevelFlow_IsComplete();
  if ((cVal2 != '\0') || (iVal3 = Game_CheatKeyPressed(0x58), iVal3 != 0)) {
    Mem_PushMode(1);
    uVal4 = LoadingScreen_Show(1);
    Mem_PopMode();
    iVal3 = Mission_Find(globalData_00539560);
    globalData_00539560 = *(int32_t *)(iVal3 + 0x4a4);
    iVal3 = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
    if (iVal3 != 0) {
      Unresolved_004A52A4(iVal3,0,0);
      iVal5 = Unresolved_004A528A(iVal3);
      Unresolved_004A5234(iVal3);
      if (iVal5 == 0x40) {
        if (globalData_00539560 == -1) {
          Flow_SetRequest(7);
        }
        else {
          Profile_AdvanceMission(globalData_00539560);
          Config_Write(string_LOCAL_config_qsc_005362f4);
          Flow_SetRequest(4);
        }
        QTask_FindType(arg1);
        LoadingScreen_Delete(uVal4);
        return;
      }
    }
    Error_Show(string_EXCEPTION_FAULT_0x000000_005397e8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((*(char *)(arg1 + 0xe0) == '\0') &&
     ((uPtr7 = *(uint32_t **)(arg1 + 8), *uPtr7 != 0 && (uPtr7 != (uint32_t *)0x0)))) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  if (globalData_0057bac0 == '\0') {
    *(uint32_t *)(arg1 + 0xf8) = 0;
    return;
  }
  SoundHandle_Play(arg1 + 0xf0);
  return;
}
