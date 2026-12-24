/*
 * Project I.G.I. (2000) - decompiled function 00449A80
 *
 * Name      : Glass_Run
 * Module    : glass
 * Signature : void Glass_Run(Glass * glass)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Run(Glass * glass)
{
  int32_t glass_object = (int32_t)igi_guest_addr((const void *)(glass));
  int32_t * child_task;
  uint32_t live_task;
  uint32_t * next_task;

  next_task = *(uint32_t **)(glass_object + 8);
  if ((*next_task != 0) && (next_task != (uint32_t *)0x0)) {
    do {
      child_task = (int32_t *)*next_task;
      if (child_task == (int32_t *)0x0) {
        live_task = 0;
      }
      else {
        live_task = -(uint32_t)(*child_task != 0) & (uint32_t)child_task;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = live_task;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)next_task[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)next_task[7] * 4))(next_task);
      }
      next_task = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (next_task != (uint32_t *)0x0);
  }
  if (*(char *)(glass_object + 0x144) != '\0') {
    Task_Delete((Task *)(uintptr_t)(glass_object));
  }
  return;

}
