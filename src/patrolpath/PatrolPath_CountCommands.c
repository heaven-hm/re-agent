/*
 * Project I.G.I. (2000) - decompiled function 004536E0
 *
 * Name      : PatrolPath_CountCommands
 * Module    : patrolpath
 * Signature : int PatrolPath_CountCommands(PatrolPath * patrol_path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

int PatrolPath_CountCommands(PatrolPath * patrol_path)
{
  rt_native_method_enter(0x004536E0u, "PatrolPath_CountCommands", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(patrol_path)));
  int32_t path_address = (int32_t)igi_guest_addr((const void *)igi_ptr((uintptr_t)(patrol_path)));
  int32_t command_count = 0;
  int32_t * command_node = (int32_t *)igi_ptr((uintptr_t)((uint32_t)path_address + 8u));
  command_node = (int32_t *)igi_ptr((uintptr_t)((uint32_t)*command_node));
  if (command_node == NULL) {
    return 0;
  }
  if (*command_node == 0) {
    return 0;
  }
  for (;;) {
    command_node = (int32_t *)igi_ptr((uintptr_t)((uint32_t)*command_node));
    command_count += 1;
    if (command_node == NULL) {
      return command_count;
    }
    if (*command_node == 0) {
      return command_count;
    }
  }
}
