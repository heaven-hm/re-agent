/*
 * Project I.G.I. (2000) - decompiled function 00474F10
 *
 * Name      : StationaryGun_Event6
 * Module    : world
 * Signature : void StationaryGun_Event6(void * dataPtr, Human ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Event6(void * dataPtr, Human ** msg)
{
  rt_native_method_enter(0x00474F10u, "StationaryGun_Event6", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  StatusScreen_DrawActionIcon(((StatusScreen *)igi_ptr((uintptr_t)((*message)))), ((void *)igi_ptr((uintptr_t)((*message + 0x434)))));
  return;

}
