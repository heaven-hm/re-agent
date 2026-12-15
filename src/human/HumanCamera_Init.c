/*
 * Project I.G.I. (2000) - decompiled function 004825C0
 *
 * Name      : HumanCamera_Init
 * Module    : human
 * Signature : uint32_t HumanCamera_Init(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_Init(void)
{
  uint32_t uVal1;
  uint8_t * uPtr2;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  uVal1 = Task_GetRootType(0,0);
  globalData_00540990 = TaskType_New(string_HumanCamera_00540994,0x128,uVal1);
  globalData_00540992 = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_00540990,0,HumanCamera_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540990) & 0xFFFFULL))),1,HumanCamera_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00540990) & 0xFFFFULL))),2,HumanCamera_CleanupList);
  uPtr2 = &globalData_005c118d;
  do {
    *(uint32_t *)(uPtr2 + -5) = 0;
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 8;
  } while ((int32_t)uPtr2 < 0x5c158d);
  return;
}
