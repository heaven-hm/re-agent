/*
 * Project I.G.I. (2000) - decompiled function 00406DF0
 *
 * Name      : HumanAIConfig_Load
 * Module    : human
 * Signature : void HumanAIConfig_Load(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAIConfig_Load(void * dataPtr)
{
  int32_t parent = (int32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  int32_t intValue2;
  uint32_t changedEvent;
  int32_t intValue4;
  int32_t intValue5;
  int32_t * ptrVal6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t difficultyName;
  uint32_t name;

  type = HumanAIConfig_GetType(0);
  intValue2 = Task_New(parent,type);
  if (intValue2 == 0) {
    Warning_Show((const char *)(uintptr_t)(string_Unable_to_create_HumanAIConfig_t_00538428));
    return;
  }
  uintPtr8 = (uint32_t *)(intValue2 + 0x24);
  uintPtr7 = uintPtr8;
  globalData_005690d0 = intValue2;
  for (intValue4 = 0x57; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr7 = 0;
    uintPtr7 = uintPtr7 + 1;
  }
  intValue4 = Task_RunScript(intValue2,string_LOCAL_common_ai_settings_qsc_00538408,0);
  if (intValue4 == 0) {
    intValue4 = 0;
    do {
      intValue5 = 0;
      do {
        name = AIType_GetName((int)(intValue4));
        difficultyName = Config_GetDifficultyName((int)(intValue5));
        type = HumanAIConfigItem_GetType(&difficultyName);
        type = Task_New(intValue2,type);
        *uintPtr8 = type;
        intValue5 = intValue5 + 1;
        uintPtr8 = uintPtr8 + 1;
      } while (intValue5 < 3);
      intValue4 = intValue4 + 1;
    } while (intValue4 < 0x1d);
    type = Param_GetChangedEvent(0);
    Task_BroadcastChildren((Task *)(uintptr_t)((Task *)(intValue2)), (uint8_t)((uint8_t)(type)), (void *)(uintptr_t)((void *)0));
    return;
  }
  ptrVal6 = (int32_t *)(-(uint32_t)(**(int32_t **)(intValue2 + 8) != 0) & (uint32_t)*(int32_t **)(intValue2 + 8));
  type = Param_GetChangedEvent(0);
  Task_BroadcastChildren((Task *)(uintptr_t)((Task *)(intValue2)), (uint8_t)((uint8_t)(type)), (void *)(uintptr_t)((void *)0));
  while (ptrVal6 != (int32_t *)0x0) {
    *(int32_t **)(intValue2 + ((ptrVal6[9] + 3) * 3 + ptrVal6[8]) * 4) = ptrVal6;
    ptrVal6 = (int32_t *)*ptrVal6;
    if ((ptrVal6 == (int32_t *)0x0) || (*ptrVal6 == 0)) break;
  }
  ptrVal6 = (int32_t *)(intValue2 + 0x24);
  parent = 0;
  do {
    intValue4 = 0;
    do {
      if (*ptrVal6 == 0) {
        name = AIType_GetName((int)(parent));
        difficultyName = Config_GetDifficultyName((int)(intValue4));
        type = HumanAIConfigItem_GetType(&difficultyName);
        intValue5 = Task_New(intValue2,type);
        *ptrVal6 = intValue5;
        changedEvent = Param_GetChangedEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue5 + 0x1c)])
                  (intValue5,0);
      }
      intValue4 = intValue4 + 1;
      ptrVal6 = ptrVal6 + 1;
    } while (intValue4 < 3);
    parent = parent + 1;
  } while (parent < 0x1d);
  return;

}
