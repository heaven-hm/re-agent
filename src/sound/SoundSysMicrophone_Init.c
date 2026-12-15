/*
 * Project I.G.I. (2000) - decompiled function 004EBC60
 *
 * Name      : SoundSysMicrophone_Init
 * Module    : sound
 * Signature : uint32_t SoundSysMicrophone_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundSysMicrophone_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  globalData_0054db68 = TaskType_New(string_SoundSysMicrophone_0054db6c,0x68,rootType);
  globalData_0054db6a = TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_0054db68,0,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054db68) & 0xFFFFULL))),1,SoundSysMicrophone_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054db68) & 0xFFFFULL))),2,Task_Nothing);
  return 0;
}
