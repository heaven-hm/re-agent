/*
 * Project I.G.I. (2000) - decompiled function 00436770
 *
 * Name      : Rudder_Close
 * Module    : misc
 * Signature : void Rudder_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */

/* US retail 0x0057BD74: 16-bit rudder task-type id registered by Rudder_Init.
 * Retail 0x00436770 reads it with `mov ax, word [0x57BD74]`. */
#define RUDDER_TASK_TYPE_ADDR 0x0057BD74u

#include "misc.h"

void Rudder_Close(void)
{
  rt_native_method_enter(0x00436770u, "Rudder_Close", 0u);
  const uint16_t taskType =
      *(const uint16_t *)igi_ptr((uintptr_t)(g_mem + RUDDER_TASK_TYPE_ADDR));
  TaskType_Free(taskType);
  return;

}
