/*
 * Project I.G.I. (2000) - decompiled function 0042FC40
 *
 * Name      : Car_Explode
 * Module    : vehicle
 * Signature : void Car_Explode(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Explode(Car * car)
{
  rt_native_method_enter(0x0042FC40u, "Car_Explode", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car)))));
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x91c)))) = 1;
  return;

}
