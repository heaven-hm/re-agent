/*
 * Project I.G.I. (2000) - decompiled function 004C0660
 *
 * Name      : QvmLex_InitRules
 * Module    : qtask
 * Signature : void QvmLex_InitRules(List * list)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmLex_InitRules(List * list)
{
  rt_native_method_enter(0x004C0660u, "QvmLex_InitRules", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((list))))));
  uint32_t * rules = (uint32_t *)igi_ptr((uintptr_t)(list));
  rules[2] = rules;
  *rules = rules + 1;
  rules[1] = 0;
  return;

}
