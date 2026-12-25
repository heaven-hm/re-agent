/*
 * Project I.G.I. (2000) - decompiled function 004E7D90
 *
 * Name      : Viewport_Init
 * Module    : camera
 * Signature : void Viewport_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Viewport_Init(void)
{
  rt_native_method_enter(0x004E7D90u, "Viewport_Init", 0u);
  uint32_t rootType;
  int32_t mode_word_count;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores it at
     0x54D98C, registers slot 1 with SubLevel_Run, slot 2 with Viewport_Delete and the draw
     event obtained through Screen_GetDrawEvent with ViewportQTask_DrawHandler, sets the flag
     byte at 0x00A5EC64, adds Viewport_ResetFrame as a display frame callback, calls
     Viewport_ResetFrame and zeroes 15 dwords at 0x00A5EBE0. The decompiled body built the
     slot types from uninitialised host locals and walked the clear loop with a pointer
     local; the body now passes the 16-bit type global, igi_guest_function callbacks and
     igi_ptr stores. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_ViewportQTask_0054d990,0xc8,rootType,0,0);
  globalData_0054d98c = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,1,(uint32_t)igi_guest_function("SubLevel_Run"));
  TaskType_SetHandler2(globalData_0054d98c,2,(uint32_t)igi_guest_function("Viewport_Delete"));
  TaskType_SetHandler2(globalData_0054d98c,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("ViewportQTask_DrawHandler"));
  globalData_00a5ec64 = 1;
  Display_AddFrameCallback((uint32_t)igi_guest_function("Viewport_ResetFrame"));
  Viewport_ResetFrame();
  for (mode_word_count = 0xf; mode_word_count != 0; mode_word_count = mode_word_count + -1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00A5EBE0u + (uint32_t)(0xf - mode_word_count) * 4u)) = 0u;
  }
  return;

}
