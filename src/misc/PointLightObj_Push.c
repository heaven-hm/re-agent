/*
 * Project I.G.I. (2000) - decompiled function 00531200
 *
 * Name      : PointLightObj_Push
 * Module    : misc
 * Signature : void PointLightObj_Push(PointLightObj * pointLightObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PointLightObj_Push(PointLightObj * pointLightObj)
{
  rt_native_method_enter(0x00531200u, "PointLightObj_Push", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(pointLightObj)));
  uint8_t * light = (uint8_t *)igi_ptr((uintptr_t)pointLightObj);

  /* Retail forwards (self+0x20 as a Vec3d, self+0x68 as a Vec3f, the float at
   * self+0x74) straight to the active Light_PushPoint at 0x004DA8D0. */
  Light_PushPoint((const Vec3d *)igi_ptr((uintptr_t)(light + 0x20)), (const Vec3f *)igi_ptr((uintptr_t)(light + 0x68)), igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(light + 0x74)))));
  return;
}
