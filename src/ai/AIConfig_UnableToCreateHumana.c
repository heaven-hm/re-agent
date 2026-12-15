/*
 * Project I.G.I. (2000) - decompiled function 00406DF0
 *
 * Name      : AIConfig_UnableToCreateHumana
 * Module    : ai
 * Signature : uint32_t AIConfig_UnableToCreateHumana(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIConfig_UnableToCreateHumana(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t local_8;
  uint32_t local_4;

  uVal1 = HumanAIConfig_GetType(0);
  iVal2 = Task_New(arg1,uVal1);
  if (iVal2 == 0) {
    Warning_Show(string_Unable_to_create_HumanAIConfig_t_00538428);
    return;
  }
  uPtr8 = (uint32_t *)(iVal2 + 0x24);
  uPtr7 = uPtr8;
  globalData_005690d0 = iVal2;
  for (iVal4 = 0x57; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr7 = 0;
    uPtr7 = uPtr7 + 1;
  }
  iVal4 = Task_RunScript(iVal2,string_LOCAL_common_ai_settings_qsc_00538408,0);
  if (iVal4 == 0) {
    iVal4 = 0;
    do {
      iVal5 = 0;
      do {
        local_4 = AIType_GetName(iVal4);
        local_8 = Config_GetDifficultyName(iVal5);
        uVal1 = HumanAIConfigItem_GetType(&local_8);
        uVal1 = Task_New(iVal2,uVal1);
        *uPtr8 = uVal1;
        iVal5 = iVal5 + 1;
        uPtr8 = uPtr8 + 1;
      } while (iVal5 < 3);
      iVal4 = iVal4 + 1;
    } while (iVal4 < 0x1d);
    uVal1 = Param_GetChangedEvent(0);
    Task_BroadcastChildren(iVal2,uVal1);
    return;
  }
  ptrVal6 = (int32_t *)(-(uint32_t)(**(int32_t **)(iVal2 + 8) != 0) & (uint32_t)*(int32_t **)(iVal2 + 8));
  uVal1 = Param_GetChangedEvent(0);
  Task_BroadcastChildren(iVal2,uVal1);
  while (ptrVal6 != (int32_t *)0x0) {
    *(int32_t **)(iVal2 + ((ptrVal6[9] + 3) * 3 + ptrVal6[8]) * 4) = ptrVal6;
    ptrVal6 = (int32_t *)*ptrVal6;
    if ((ptrVal6 == (int32_t *)0x0) || (*ptrVal6 == 0)) break;
  }
  ptrVal6 = (int32_t *)(iVal2 + 0x24);
  arg1 = 0;
  do {
    iVal4 = 0;
    do {
      if (*ptrVal6 == 0) {
        local_4 = AIType_GetName(arg1);
        local_8 = Config_GetDifficultyName(iVal4);
        uVal1 = HumanAIConfigItem_GetType(&local_8);
        iVal5 = Task_New(iVal2,uVal1);
        *ptrVal6 = iVal5;
        uVal3 = Param_GetChangedEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)])
                  (iVal5,0);
      }
      iVal4 = iVal4 + 1;
      ptrVal6 = ptrVal6 + 1;
    } while (iVal4 < 3);
    arg1 = arg1 + 1;
  } while (arg1 < 0x1d);
  return;
}
