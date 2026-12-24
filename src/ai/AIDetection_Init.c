/*
 * Project I.G.I. (2000) - decompiled function 00489560
 *
 * Name      : AIDetection_Init
 * Module    : ai
 * Signature : void AIDetection_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIDetection_Init(void)
{
  rt_native_method_enter(0x00489560u, "AIDetection_Init", 0u);
  int32_t slot_index;

  _globalData_005c8b0c = 0;
  _globalData_005c8b10 = 0;
  _globalData_005c8b14 = 0;
  globalData_005c8ac0 = QTaskList_New((int)(0xc0));
  for (slot_index = 0; slot_index != 0x10; slot_index = slot_index + 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(0x005c8ac4u + (uint32_t)slot_index * 4u))) = 0x1810181;
  }
  globalData_0054127c = TaskEvent_Alloc(0);
  globalData_0054127d = TaskEvent_Alloc(0);
  globalData_0054127e = TaskEvent_Alloc(0);
  return;
}
