/*
 * Project I.G.I. (2000) - decompiled function 00428A00
 *
 * Name      : Missile_SteerKeyboard
 * Module    : vehicle
 * Signature : void Missile_SteerKeyboard(Missile * missile)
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

void Missile_SteerKeyboard(Missile * missile)
{
  rt_native_method_enter(0x00428A00u, "Missile_SteerKeyboard", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(missile)));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((missile)))));
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x73c)))) = igi_float_bits((int32_t)((uint32_t)(globalData_00c28d2f >> 7) - (uint32_t)(globalData_00c28d2d >> 7)));
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x734)))) = igi_float_bits((int32_t)((uint32_t)(globalData_00c28d32 >> 7) - (uint32_t)(globalData_00c28d2a >> 7)));
  return;

}
