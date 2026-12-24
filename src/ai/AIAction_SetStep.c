/*
 * Project I.G.I. (2000) - decompiled function 0048AE70
 *
 * Name      : AIAction_SetStep
 * Module    : ai
 * Signature : uint32_t AIAction_SetStep(uint32_t aiState, int32_t valueA, CodePointer * enter, uint32_t step)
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

uint32_t AIAction_SetStep(uint32_t aiState, int32_t valueA, GuestCodePointer enter, uint32_t step)
{
  rt_native_method_enter(0x0048AE70u, "AIAction_SetStep", 4u, (uint64_t)(uint32_t)(aiState), (uint64_t)(uint32_t)(valueA), (uint64_t)(uint32_t)(enter), (uint64_t)(uint32_t)(step));
  /* retail leaves eax holding the action (the first instruction loads it), and the
   * handler's own eax when one is called; there is no zeroing before the return. */
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x24)))) = step;
  uint32_t result = (uint32_t)valueA;
  if (enter != 0u) {
    /* the handler is called through its 32-bit guest address, cdecl, two args */
    uint32_t arguments[2] = { aiState, (uint32_t)valueA };
    result = igi_call_guest(enter, 2u, arguments);
  }
  return result;
}
