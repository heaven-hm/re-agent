/*
 * Project I.G.I. (2000) - decompiled function 00453630
 *
 * Name      : PatrolPath_Create
 * Module    : patrolpath
 * Signature : void PatrolPath_Create(PatrolPath * patrolPath)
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

void PatrolPath_Create(PatrolPath * patrolPath)
{
  rt_native_method_enter(0x00453630u, "PatrolPath_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolPath))))));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolPath)))));
  *((uint32_t *)igi_ptr((uintptr_t)((param + 0x28)))) = 0xffffffff;
  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param + 0x20)))) = 0;
  return;

}
