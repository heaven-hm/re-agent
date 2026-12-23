/*
 * Project I.G.I. (2000) - decompiled function 00484CE0
 *
 * Name      : HumanCamera_CleanupList
 * Module    : human
 * Signature : uint32_t HumanCamera_CleanupList(int32_t cameraAddress)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"
#include "../us_guest_types.h"

uint32_t HumanCamera_CleanupList(int32_t cameraAddress)
{
  rt_native_method_enter(0x00484CE0u, "HumanCamera_CleanupList", 1u, (uint64_t)(uint32_t)(cameraAddress));
  GuestHumanCamera *self = (GuestHumanCamera *)igi_ptr((uintptr_t)(cameraAddress));
  self->ref = 0;
  return cameraAddress;
}
