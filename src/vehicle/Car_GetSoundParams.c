/*
 * Project I.G.I. (2000) - decompiled function 0042F850
 *
 * Name      : Car_GetSoundParams
 * Module    : vehicle
 * Signature : void Car_GetSoundParams(Car * car, void ** dataPtr)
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

void Car_GetSoundParams(Car * car, void ** dataPtr)
{
  rt_native_method_enter(0x0042F850u, "Car_GetSoundParams", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car)))));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  out[1] = 0;
  *out = count + 0x20;
  out[2] = *((int32_t *)igi_ptr((uintptr_t)((count + 0x74c))));
  return;

}
