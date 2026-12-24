/*
 * Project I.G.I. (2000) - decompiled function 00449180
 *
 * Name      : RadarDish_ParamsChanged
 * Module    : radardish
 * Signature : void RadarDish_ParamsChanged(RadarDish * radarDish, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_ParamsChanged(RadarDish * radarDish, char * text)
{
  int32_t dish_object = (int32_t)igi_guest_addr((const void *)(radarDish));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  int32_t * child_task;
  uint32_t changedEvent;
  int32_t word_count;
  uint32_t * matrix_source;
  uint32_t * next_task;
  uint32_t * matrix_target;

  matrix_source = (uint32_t *)(dish_object + 0x70);
  matrix_target = (uint32_t *)(dish_object + 0x148);
  for (word_count = 10; word_count != 0; word_count = word_count + -1) {
    *matrix_target = *matrix_source;
    matrix_source = matrix_source + 1;
    matrix_target = matrix_target + 1;
  }
  if ((((arg == (char *)0x0) || (*arg == '\0')) &&
      (next_task = *(uint32_t **)(dish_object + 8), *next_task != 0)) && (next_task != (uint32_t *)0x0)) {
    do {
      child_task = (int32_t *)*next_task;
      if (child_task == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*child_task != 0) & (uint32_t)child_task;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)next_task[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)next_task[7]])(next_task,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      next_task = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (next_task != (uint32_t *)0x0);
  }
  return;

}
