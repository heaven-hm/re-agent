/*
 * Project I.G.I. (2000) - decompiled function 00483390
 *
 * Name      : HumanCamera_MovementControlInput
 * Module    : human
 * Signature : void HumanCamera_MovementControlInput(HumanCamera * humanCamera)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_MovementControlInput(HumanCamera * humanCamera)
{
  rt_native_method_enter(0x00483390u, "HumanCamera_MovementControlInput", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanCamera)));
  uint32_t camera = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanCamera)))));
  uint32_t profile = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(Profile_GetActive()))));
  __typeof__(0.0L) target;
  __typeof__(0.0L) distance;
  __typeof__(0.0L) pitch;

  distance = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x114u)));
  target = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x110u)));
  if (target <= distance) {
    if (target < distance) {
      target -= (__typeof__(0.0L))(__typeof__(0.0f))341.33334;
      *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x110u)) = (__typeof__(0.0f))target;
      if (target < distance) {
        *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x110u)) = (__typeof__(0.0f))distance;
      }
    }
  } else {
    target += (__typeof__(0.0L))(__typeof__(0.0f))341.33334;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x114u)) = (__typeof__(0.0f))target;
    if (distance < target) {
      *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x110u)) = (__typeof__(0.0f))distance;
    }
  }
  if (Game_CheatKeyDown(0x49) != 0) {
    distance = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x114u)));
    distance -= (__typeof__(0.0L))(__typeof__(0.0f))512.0;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x114u)) = (__typeof__(0.0f))distance;
  }
  if (Game_CheatKeyDown(0x51) != 0) {
    distance = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x114u)));
    distance += (__typeof__(0.0L))(__typeof__(0.0f))512.0;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x114u)) = (__typeof__(0.0f))distance;
  }
  __typeof__(0.0L) tilt = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00bc20f8u));
  if (*(int32_t *)igi_ptr((uintptr_t)(profile + 0x538u)) != 0) {
    tilt = -tilt;
  }
  pitch = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)));
  pitch = tilt * (__typeof__(0.0L))(__typeof__(0.0f))0.69813174 + pitch;
  *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x108u)) = (__typeof__(0.0f))pitch;
  if (-(__typeof__(0.0L))(__typeof__(0.0f))1.3089969 <= pitch) {
    if ((__typeof__(0.0L))(__typeof__(0.0f))1.3089969 < pitch) {
      *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)) = 0x3fa78d36u;
    }
  } else {
    *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)) = 0xbfa78d36u;
  }
  __typeof__(0.0L) yaw = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x10cu)));
  yaw += (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00bc20f4u)) *
         -(__typeof__(0.0L))(__typeof__(0.0f))0.69813174;
  *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x10cu)) = (__typeof__(0.0f))yaw;
  return;

}
