/*
 * Project I.G.I. (2000) - decompiled function 00473D20
 *
 * Name      : Mp5sd_Close
 * Module    : mp
 * Signature : void Mp5sd_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */

/* US retail 0x005BE374: 16-bit MP5-SD task-type id registered by Mp5sd_Open.
 * Retail 0x00473D20 reads it with `mov ax, word [0x5BE374]`. */
#define MP5SD_TASK_TYPE_ADDR 0x005BE374u

#include "mp.h"

void Mp5sd_Close(void)
{
  rt_native_method_enter(0x00473D20u, "Mp5sd_Close", 0u);
  const uint16_t taskType =
      *(const uint16_t *)igi_ptr((uintptr_t)(g_mem + MP5SD_TASK_TYPE_ADDR));
  TaskType_Free(taskType);
  return;

}
