/*
 * Project I.G.I. (2000) - decompiled function 00406DF0
 *
 * Name      : AIConfig_UnableToCreateHumana
 * Module    : ai
 * Signature : void AIConfig_UnableToCreateHumana(int32_t parameter1)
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

void AIConfig_UnableToCreateHumana(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t localValue_8;
  uint32_t localValue_4;

  unsignedValue1 = AIConfig_GetDetectionRange(0);
  integerValue2 = Object_Create(parameter1,unsignedValue1);
  if (integerValue2 == 0) {
    Warning_Show(string_Unable_to_create_HumanAIConfig_t_00538428);
    return;
  }
  unsignedPointer8 = (uint32_t *)(integerValue2 + 0x24);
  unsignedPointer7 = unsignedPointer8;
  globalData_005690d0 = integerValue2;
  for (integerValue4 = 0x57; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer7 = 0;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  integerValue4 = Config_Compile(integerValue2,string_LOCAL_common_ai_settings_qsc_00538408,0);
  if (integerValue4 == 0) {
    integerValue4 = 0;
    do {
      integerValue5 = 0;
      do {
        localValue_4 = AIType_GetName(integerValue4);
        localValue_8 = Config_GetDifficultyName(integerValue5);
        unsignedValue1 = AIConfig_SetDifficulty(&localValue_8);
        unsignedValue1 = Object_Create(integerValue2,unsignedValue1);
        *unsignedPointer8 = unsignedValue1;
        integerValue5 = integerValue5 + 1;
        unsignedPointer8 = unsignedPointer8 + 1;
      } while (integerValue5 < 3);
      integerValue4 = integerValue4 + 1;
    } while (integerValue4 < 0x1d);
    unsignedValue1 = Param_GetChangedEvent(0);
    Task_BroadcastChildren(integerValue2,unsignedValue1);
    return;
  }
  pointerValue6 = (int32_t *)(-(uint32_t)(**(int32_t **)(integerValue2 + 8) != 0) & (uint32_t)*(int32_t **)(integerValue2 + 8));
  unsignedValue1 = Param_GetChangedEvent(0);
  Task_BroadcastChildren(integerValue2,unsignedValue1);
  while (pointerValue6 != (int32_t *)0x0) {
    *(int32_t **)(integerValue2 + ((pointerValue6[9] + 3) * 3 + pointerValue6[8]) * 4) = pointerValue6;
    pointerValue6 = (int32_t *)*pointerValue6;
    if ((pointerValue6 == (int32_t *)0x0) || (*pointerValue6 == 0)) break;
  }
  pointerValue6 = (int32_t *)(integerValue2 + 0x24);
  parameter1 = 0;
  do {
    integerValue4 = 0;
    do {
      if (*pointerValue6 == 0) {
        localValue_4 = AIType_GetName(parameter1);
        localValue_8 = Config_GetDifficultyName(integerValue4);
        unsignedValue1 = AIConfig_SetDifficulty(&localValue_8);
        integerValue5 = Object_Create(integerValue2,unsignedValue1);
        *pointerValue6 = integerValue5;
        unsignedValue3 = Param_GetChangedEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)])
                  (integerValue5,0);
      }
      integerValue4 = integerValue4 + 1;
      pointerValue6 = pointerValue6 + 1;
    } while (integerValue4 < 3);
    parameter1 = parameter1 + 1;
  } while (parameter1 < 0x1d);
  return;
}
