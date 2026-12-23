/*
 * Project I.G.I. (2000) - decompiled function 004F0710
 *
 * Name      : Idle_Delete
 * Module    : misc
 * Signature : void Idle_Delete(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#define US_IDLE_TASK_SLOT 0x00A758B4u /* single Idle task instance */

#include "misc.h"

void Idle_Delete(void)
{
  rt_native_method_enter(0x004F0710u, "Idle_Delete", 0u);
  /* US retail 0x004F0710: mov dword ptr [00A758B4h], 0 - drop the Idle task. */
  *(uint32_t *)igi_ptr((uintptr_t)US_IDLE_TASK_SLOT) = 0;
}
