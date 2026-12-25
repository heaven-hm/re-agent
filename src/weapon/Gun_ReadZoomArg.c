/*
 * Project I.G.I. (2000) - decompiled function 004732F0
 *
 * Name      : Gun_ReadZoomArg
 * Module    : weapon
 * Signature : void Gun_ReadZoomArg(void * dataPtr, WeaponInitArgs * weaponInitArgs)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_ReadZoomArg(void * dataPtr, WeaponInitArgs * weaponInitArgs)
{
  rt_native_method_enter(0x004732F0u, "Gun_ReadZoomArg", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(weaponInitArgs)));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(weaponInitArgs));
  int32_t arg_index;
  uint32_t field_address;
  int32_t arg_int;
  __typeof__(1.0L) field_angle;

  arg_index = valueA[2];
  field_address = valueA[0];
  arg_int = Script_GetArgInt((ScriptArgs *)igi_ptr((uintptr_t)(valueA[1])), arg_index);
  field_angle = (__typeof__(1.0L))fptan((__typeof__(1.0))(arg_int / 2) * (__typeof__(1.0))igi_bits_float(0x3c8efa35u));
  *(uint32_t *)igi_ptr((uintptr_t)(field_address)) = igi_float_bits((__typeof__(1.0))field_angle);
  valueA[2] = arg_index + 1;
  return;
}
