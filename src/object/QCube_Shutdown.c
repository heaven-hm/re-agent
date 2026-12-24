/*
 * Project I.G.I. (2000) - decompiled function 004D1260
 *
 * Name      : QCube_Shutdown
 * Module    : object
 * Signature : void QCube_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Shutdown(void)
{
  rt_native_method_enter(0x004D1260u, "QCube_Shutdown", 0u);
  TaskEvent_UnmapSlot((uint8_t)(0xf));
  TaskEvent_UnmapSlot((uint8_t)(0x10));
  TaskEvent_Free(0xf);
  TaskEvent_Free(0x10);
  TaskEvent_Free(0x11);
  TaskEvent_Free(0x12);
  TaskEvent_Free(globalData_00548441);
  TaskEvent_Free(globalData_00548440);
  Mem_Free(((void *)igi_ptr((uintptr_t)((globalData_00b16c98)))));
  globalData_00b16c98 = 0;
  return;

}
