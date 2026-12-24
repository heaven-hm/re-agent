/*
 * Project I.G.I. (2000) - decompiled function 00453880
 *
 * Name      : PatrolRoute_Seek
 * Module    : misc
 * Signature : PatrolCommand * PatrolRoute_Seek(PatrolRoute * patrolRoute, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"
PatrolCommand * PatrolRoute_Seek(PatrolRoute * patrolRoute, int intValue)
{
  rt_native_method_enter(0x00453880u, "PatrolRoute_Seek", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(patrolRoute)), (uint64_t)(uint32_t)(intValue));
  uint32_t route_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(patrolRoute)));
  uint32_t route_owner = *(uint32_t *)igi_ptr((uintptr_t)(route_address));
  uint32_t command_head = *(uint32_t *)igi_ptr((uintptr_t)(route_owner + 8u));
  uint32_t command_node = 0;
  int32_t search_limit = (int32_t)intValue;
  if (*(uint32_t *)igi_ptr((uintptr_t)(command_head)) != 0) {
    command_node = command_head;
  }
  int32_t index = 0;
  while (command_node != 0 && index < search_limit) {
    int32_t command_type = PatrolPathCommand_GetType((PatrolCommand *)igi_ptr((uintptr_t)(command_node)));
    if (command_type >= 2) {
      if (command_type <= 3) {
        *(uint32_t *)igi_ptr((uintptr_t)(route_address + 0xcu)) = command_node;
      }
      else if (command_type == 6) {
        *(uint32_t *)igi_ptr((uintptr_t)(route_address + 8u)) = command_node;
      }
    }
    uint32_t next_candidate = *(uint32_t *)igi_ptr((uintptr_t)(command_node));
    command_node = 0;
    if (next_candidate != 0) {
      if (*(uint32_t *)igi_ptr((uintptr_t)(next_candidate)) != 0) {
        command_node = next_candidate;
      }
    }
    index += 1;
  }
  return (PatrolCommand *)igi_ptr((uintptr_t)(command_node));
}
