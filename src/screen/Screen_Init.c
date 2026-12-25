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
  rt_native_method_enter(0x004E7370u, "Screen_Init", 0u);
  uint32_t rootType;
  int32_t mode_word_count;

  /* Retail allocates the screen task event through TaskEvent_Alloc2(0) and stores it at
     0x005488C8, builds the task type from Task_GetRootType() with pool count 0 at
     0x00A5E618, registers slot 0 with Task_Nothing, slot 1 with SubLevel_Run and the draw
     event through Screen_GetDrawEvent with Screen_Draw, zeroes 0x47 dwords at 0x00A5E940
     and sets the two tail bytes. The decompiled body built three slot types from
     uninitialised host locals and dropped the callbacks; the body now passes them
     explicitly. */
  globalData_005488c8 = TaskEvent_Alloc2((uint16_t)0);
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_Screen_005488d0,0x20,rootType,0, 0);
  globalData_00a5e618 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_00a5e618,1,(uint32_t)igi_guest_function("SubLevel_Run"));
  TaskType_SetHandler2(globalData_00a5e618,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("Screen_Draw"));
  for (mode_word_count = 0x47; mode_word_count != 0; mode_word_count = mode_word_count + -1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00A5E940u + (uint32_t)(0x47 - mode_word_count) * 4u)) = 0u;
  }
  globalData_00a5ea65 = 0;
  globalData_00a5ea66 = 1;
  return;

}
