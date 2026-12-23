/*
 * Project I.G.I. (2000) - decompiled function 00473980
 *
 * Name      : M16A2_Close
 * Module    : core
 * Signature : void M16A2_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */

/* US retail 0x005BE36C: 16-bit M16A2 task-type id registered by M16A2_Open.
 * Retail 0x00473980 reads it with `mov ax, word [0x5BE36C]`. */
#define M16A2_TASK_TYPE_ADDR 0x005BE36Cu

#include "core.h"

void M16A2_Close(void)
{
  rt_native_method_enter(0x00473980u, "M16A2_Close", 0u);
  const uint16_t taskType =
      *(const uint16_t *)igi_ptr((uintptr_t)(g_mem + M16A2_TASK_TYPE_ADDR));
  TaskType_Free(taskType);
  return;

}
