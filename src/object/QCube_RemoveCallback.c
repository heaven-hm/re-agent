/*
 * Project I.G.I. (2000) - decompiled function 004D2BD0
 *
 * Name      : QCube_RemoveCallback
 * Module    : object
 * Signature : uint32_t QCube_RemoveCallback(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_RemoveCallback(int32_t param1)
{
  rt_native_method_enter(0x004D2BD0u, "QCube_RemoveCallback", 1u, (uint64_t)(uint32_t)(param1));
  uint32_t previous = 0;
  uint32_t current = globalData_00a538e4;

  while (1) {
    if (current == 0) {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_Callback_not_found_00548500)))));
      for (;;) {
      }
    }
    if (*(uint32_t *)igi_ptr((uintptr_t)(current + 4)) == (uint32_t)param1) break;
    previous = current;
    current = *(uint32_t *)igi_ptr((uintptr_t)current);
  }
  if (previous == 0) {
    globalData_00a538e4 = *(uint32_t *)igi_ptr((uintptr_t)current);
    *(uint32_t *)igi_ptr((uintptr_t)(current + 4)) = 0;
    return current;
  }
  *(uint32_t *)igi_ptr((uintptr_t)previous) = *(uint32_t *)igi_ptr((uintptr_t)current);
  *(uint32_t *)igi_ptr((uintptr_t)(current + 4)) = 0;
  return current;
}
