/*
 * Project I.G.I. (2000) - decompiled function 004E7370
 *
 * Name      : Screen_Init
 * Module    : screen
 * Signature : void Screen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "screen.h"

void Screen_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  int32_t mode_word_count;
  uint32_t * active_mode_cursor;

  globalData_005488c8 = TaskEvent_Alloc2((uint16_t)(0));
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_Screen_005488d0,0x20,rootType);
  globalData_00a5e618 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a5e618) & 0xFFFFULL))),1,SubLevel_Run);
  rootType = Screen_GetDrawEvent(Screen_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a5e618) & 0xFFFFULL))),rootType);
  active_mode_cursor = &globalData_00a5e940;
  for (mode_word_count = 0x47; mode_word_count != 0; mode_word_count = mode_word_count + -1) {
    *active_mode_cursor = 0;
    active_mode_cursor = active_mode_cursor + 1;
  }
  globalData_00a5ea65 = 0;
  globalData_00a5ea66 = 1;
  return;

}
