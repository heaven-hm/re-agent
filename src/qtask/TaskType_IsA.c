/*
 * Project I.G.I. (2000) - decompiled function 00401CF0
 *
 * Name      : TaskType_IsA
 * Module    : qtask
 * Signature : char TaskType_IsA(uint16_t uint16Value, uint16_t uint16Value2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

char TaskType_IsA(uint16_t uint16Value, uint16_t uint16Value2)
{
  rt_native_method_enter(0x00401CF0u, "TaskType_IsA", 2u, (uint64_t)(uint32_t)(uint16Value), (uint64_t)(uint32_t)(uint16Value2));
  uint32_t type = (uint32_t)(uint16Value);
  uint32_t base = (uint32_t)(uint16Value2);
  do {
    if (type == base) {
      return (char)(1);
    }
    type = (&globalData_00af5ee8)[(uint32_t)type * 0x18];
  } while (type != 0x181);
  return (char)(0);

}
