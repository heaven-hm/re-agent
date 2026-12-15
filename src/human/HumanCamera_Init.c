/*
 * Project I.G.I. (2000) - decompiled function 004825C0
 *
 * Name      : HumanCamera_Init
 * Module    : human
 * Signature : void HumanCamera_Init(void)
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

void HumanCamera_Init(void)
{
  uint32_t unsignedValue1;
  uint8_t *unsignedPointer2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00540990 = TaskType_Register(string_HumanCamera_00540994,0x128,unsignedValue1);
  globalData_00540992 = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_00540990,0,HumanCamera_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540990) & 0xFFFFULL))),1,HumanCamera_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540990) & 0xFFFFULL))),2,HumanCamera_CleanupList);
  unsignedPointer2 = &globalData_005c118d;
  do {
    *(uint32_t *)(unsignedPointer2 + -5) = 0;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 8;
  } while ((int32_t)unsignedPointer2 < 0x5c158d);
  return;
}
