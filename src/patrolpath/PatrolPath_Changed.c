/*
 * Project I.G.I. (2000) - decompiled function 00453680
 *
 * Name      : PatrolPath_Changed
 * Module    : patrolpath
 * Signature : void PatrolPath_Changed(PatrolPath * patrol_path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

#define US_PATROL_TASK_LIST 0x005BDA70u

void PatrolPath_Changed(PatrolPath * patrol_path)
{
  rt_native_method_enter(0x00453680u, "PatrolPath_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrol_path))))));
  int32_t path_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrol_path)))));
  int32_t task_id;
  uint32_t command_count;

  task_id = Task_GetId(((Task *)igi_ptr((uintptr_t)((path_address)))));
  command_count = PatrolPath_CountCommands(((PatrolPath *)igi_ptr((uintptr_t)((path_address)))));
  *((uint32_t *)igi_ptr((uintptr_t)((path_address + 0x2c)))) = command_count;
  if (task_id != -1) {
    if (*((char *)igi_ptr((uintptr_t)((path_address + 0x30)))) != '\0') {
      List_Remove(((Node *)igi_ptr((uintptr_t)((((uint32_t *)igi_ptr((uintptr_t)((path_address + 0x20)))))))));
      *((uint32_t *)igi_ptr((uintptr_t)((path_address + 0x20)))) = 0;
      *((uint32_t *)igi_ptr((uintptr_t)((path_address + 0x24)))) = 0;
    }
    *((int32_t *)igi_ptr((uintptr_t)((path_address + 0x28)))) = task_id;
    List_AddTail(((List *)igi_ptr((uintptr_t)((US_PATROL_TASK_LIST)))), ((Node *)igi_ptr((uintptr_t)((path_address + 0x20)))));
    *((uint8_t *)igi_ptr((uintptr_t)((path_address + 0x30)))) = 1;
  }
  return;

}
