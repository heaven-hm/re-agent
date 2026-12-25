/*
 * Project I.G.I. (2000) - decompiled function 00482C30
 *
 * Name      : HumanCamera_ThirdPersonControlInput
 * Module    : human
 * Signature : void HumanCamera_ThirdPersonControlInput(HumanCamera * humanCamera)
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

void HumanCamera_ThirdPersonControlInput(HumanCamera * humanCamera)
{
  rt_native_method_enter(0x00482C30u, "HumanCamera_ThirdPersonControlInput", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanCamera)));
  uint32_t camera = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanCamera)))));
  __typeof__(0.0L) distance;
  __typeof__(0.0L) pitch;
  __typeof__(0.0L) yaw;

  if (Game_CheatKeyDown(0x49) != 0) {
    distance = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x110u)));
    distance -= (__typeof__(0.0L))(__typeof__(0.0f))512.0;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x110u)) = (__typeof__(0.0f))distance;
  }
  if (Game_CheatKeyDown(0x51) != 0) {
    distance = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x110u)));
    distance += (__typeof__(0.0L))(__typeof__(0.0f))512.0;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x110u)) = (__typeof__(0.0f))distance;
  }
  distance = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x110u)));
  if ((__typeof__(0.0L))(__typeof__(0.0f))1024.0 <= distance) {
    if ((__typeof__(0.0L))(__typeof__(0.0f))409600.0 < distance) {
      *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x110u)) = 0x48c80000u;
    }
  } else {
    *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x110u)) = 0x44800000u;
  }
  if (Game_CheatKeyDown(0x48) != 0) {
    pitch = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)));
    pitch -= (__typeof__(0.0L))(__typeof__(0.0f))0.08726647;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x108u)) = (__typeof__(0.0f))pitch;
  }
  if (Game_CheatKeyDown(0x50) != 0) {
    pitch = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)));
    pitch += (__typeof__(0.0L))(__typeof__(0.0f))0.08726647;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x108u)) = (__typeof__(0.0f))pitch;
  }
  pitch = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)));
  if (pitch < -(__typeof__(0.0L))(__typeof__(0.0f))1.553343) {
    *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)) = 0xbfc6d3f2u;
  }
  if ((__typeof__(0.0L))(__typeof__(0.0f))1.553343 < pitch) {
    *(uint32_t *)igi_ptr((uintptr_t)(camera + 0x108u)) = 0x3fc6d3f2u;
  }
  if (Game_CheatKeyDown(0x4b) != 0) {
    yaw = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x10cu)));
    yaw -= (__typeof__(0.0L))(__typeof__(0.0f))0.08726647;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x10cu)) = (__typeof__(0.0f))yaw;
  }
  if (Game_CheatKeyDown(0x4d) != 0) {
    yaw = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(camera + 0x10cu)));
    yaw += (__typeof__(0.0L))(__typeof__(0.0f))0.08726647;
    *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(camera + 0x10cu)) = (__typeof__(0.0f))yaw;
  }
  return;

}
