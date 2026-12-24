/*
 * Project I.G.I. (2000) - decompiled function 0044D850
 *
 * Name      : AIEvent_GetPos
 * Module    : ai
 * Signature : void AIEvent_GetPos(Vec3d * vec3D)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIEvent_GetPos(Vec3d * vec3D)
{
  rt_native_method_enter(0x0044D850u, "AIEvent_GetPos", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(vec3D));
  uint32_t event_holder = globalData_005bda60;
  uint32_t event_state = *((uint32_t *)igi_ptr((uintptr_t)(event_holder)));
  int32_t word_index;

  /* Retail dereferences the pointer chain twice: [0x5BDA60] holds the address of
   * a word that holds the event state, and that state's first word is the flag
   * that gates the copy. Six dwords then come from event_state+0x10. */
  if (*((int32_t *)igi_ptr((uintptr_t)(event_state))) != 0) {
    int32_t * source = (int32_t *)igi_ptr((uintptr_t)(event_state + 0x10));
    for (word_index = 6; word_index != 0; word_index = word_index - 1) {
      *out = *source;
      source = source + 1;
      out = out + 1;
    }
  }
}
