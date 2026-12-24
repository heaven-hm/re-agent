/*
 * Project I.G.I. (2000) - decompiled function 00453490
 *
 * Name      : PatrolPathCommand_Changed
 * Module    : patrolpathcommand
 * Signature : void PatrolPathCommand_Changed(PatrolCommand * patrolCommand)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpathcommand.h"

void PatrolPathCommand_Changed(PatrolCommand * patrolCommand)
{
  rt_native_method_enter(0x00453490u, "PatrolPathCommand_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolCommand))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolCommand)))));
  if ((*((int32_t *)igi_ptr((uintptr_t)((count + 0x20)))) < -1) || (8 < *((int32_t *)igi_ptr((uintptr_t)((count + 0x20)))))) {
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0x20)))) = 0xffffffff;
  }
  PatrolPathCommand_SetName(((PatrolCommand *)igi_ptr((uintptr_t)((count)))));
  return;

}
