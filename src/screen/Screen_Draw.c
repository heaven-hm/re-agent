/*
 * Project I.G.I. (2000) - decompiled function 004E7400
 *
 * Name      : Screen_Draw
 * Module    : screen
 * Signature : void Screen_Draw(Task * task)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "screen.h"

void Screen_Draw(Task * task)
{
  int32_t task_address = (int32_t)igi_guest_addr((const void *)(task));
  int32_t drawn_object;
  uint32_t live_object;
  int32_t drawEvent;
  int32_t drawEvent2;
  int32_t * object_entry;
  uint32_t * pending_mode;
  uint32_t * next_task;
  uint32_t * active_mode;

  if (globalData_00a5ea65 != '\0') {
    Display_SetMode((DisplayMode *)(uintptr_t)(&globalData_00a5e620));
    pending_mode = &globalData_00a5e620;
    active_mode = &globalData_00a5e940;
    for (drawEvent2 = 0x47; drawEvent2 != 0; drawEvent2 = drawEvent2 + -1) {
      *active_mode = *pending_mode;
      pending_mode = pending_mode + 1;
      active_mode = active_mode + 1;
    }
    globalData_00a5ea65 = '\0';
  }
  Display_NextFrame();
  next_task = *(uint32_t **)(task_address + 8);
  if ((*next_task != 0) && (next_task != (uint32_t *)0x0)) {
    do {
      object_entry = (int32_t *)*next_task;
      if (object_entry == (int32_t *)0x0) {
        live_object = 0;
      }
      else {
        live_object = -(uint32_t)(*object_entry != 0) & (uint32_t)object_entry;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = live_object;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      drawEvent2 = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[drawEvent2 * 0x180 + (uint32_t)(uint16_t)next_task[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[drawEvent2 * 0x180 + (uint32_t)(uint16_t)next_task[7]])(next_task);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      next_task = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (next_task != (uint32_t *)0x0);
  }
  drawEvent2 = 0;
  if (0 < globalData_00a5ea68) {
    object_entry = &globalData_00a5e740;
    do {
      drawn_object = *object_entry;
      drawEvent = Screen_GetDrawEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(drawn_object + 0x1c)])(drawn_object);
      drawEvent2 = drawEvent2 + 1;
      object_entry = object_entry + 2;
    } while (drawEvent2 < globalData_00a5ea68);
  }
  Display_EndFrame();
  globalData_00a5ea60 = globalData_00a5ea60 + 1;
  return;

}
