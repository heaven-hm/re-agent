/*
 * Project I.G.I. (2000) - decompiled function 00433530
 *
 * Name      : Plane_ResetControls
 * Module    : vehicle
 * Signature : void Plane_ResetControls(Plane * plane)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_ResetControls(Plane * plane)
{
  rt_native_method_enter(0x00433530u, "Plane_ResetControls", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane))))));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane)))));
  uint8_t uintValue1;

  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82c)))) = *((uint8_t *)igi_ptr((uintptr_t)((param + 0x830))));
  uintValue1 = *((uint8_t *)igi_ptr((uintptr_t)((param + 0x831))));
  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82d)))) = uintValue1;
  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x832)))) = uintValue1;
  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x833)))) = uintValue1;
  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x744)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82e)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82f)))) = 0;
  if (*((int32_t *)igi_ptr((uintptr_t)((param + 0x1b4)))) != 0) {
    Plane_CopyParts(((Plane *)igi_ptr((uintptr_t)((param)))));
  }
  return;

}
