/*
 * Project I.G.I. (2000) - decompiled function 004511D0
 *
 * Name      : AITarget_Free
 * Module    : ai
 * Signature : void AITarget_Free(AITarget * aiTarget)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AITarget_Free(AITarget * aiTarget)
{
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiTarget)))));
  TaskRef_Remove((Task **)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((task + 0xc))))));
  *((uint8_t *)igi_ptr((uintptr_t)((task + 8)))) = 0;
  List_Remove((Node *)(uintptr_t)(task));
  return;

}
