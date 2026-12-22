/*
 * Project I.G.I. (2000) - decompiled function 00464600
 *
 * Name      : HumanView_Free
 * Module    : human
 * Signature : void HumanView_Free(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* US retail 0x00464600:
 *   movw 0x5BDC40,%ax
 *   push %eax
 *   call TaskType_Free
 *   pop  %ecx
 *   ret
 * 0x5BDC40 is the 16-bit HumanView task type id registered by
 * HumanView_Init; only the low word is read, and TaskType_Free takes it as a
 * uint16_t. */
#define US_HUMANVIEW_TASK_TYPE 0x005BDC40u

#include "human.h"

/* 16-bit task type id slot, matching the retail `movw` access width. */
typedef uint16_t UsTaskTypeId;
_Static_assert(sizeof(UsTaskTypeId) == 2, "US task type id is 16-bit");

void HumanView_Free(void)
{
  rt_native_method_enter(0x00464600u, "HumanView_Free", 0u);
  TaskType_Free(*(const UsTaskTypeId *)igi_ptr((uintptr_t)(US_HUMANVIEW_TASK_TYPE)));
}
