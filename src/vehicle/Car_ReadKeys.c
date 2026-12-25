/*
 * Project I.G.I. (2000) - decompiled function 0042F8A0
 *
 * Name      : Car_ReadKeys
 * Module    : vehicle
 * Signature : void Car_ReadKeys(Car * car, float ** floatPtr)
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

void Car_ReadKeys(Car * car, float ** floatPtr)
{
  rt_native_method_enter(0x0042F8A0u, "Car_ReadKeys", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(car)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car)))));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(floatPtr));
  __typeof__(1.0) floatValue1;

  *((uint32_t *)igi_ptr((uintptr_t)(*arg))) = 0;
  if (((globalData_00c28c7f & 0x80) == 0) && ((globalData_00c28cff & 0x80) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)(*arg))) = igi_float_bits((__typeof__(1.0))(int32_t)((uint32_t)(globalData_00c28d2f >> 7) - (uint32_t)(globalData_00c28d2d >> 7)));
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0xbf800000;
  if ((globalData_00c28c8b & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0;
  }
  if (((*((const uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C64u))))) & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0xbe800000;
  }
  if (((*((const uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C65u))))) & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0xbe000000;
  }
  if ((globalData_00c28c66 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3e000000;
  }
  if ((globalData_00c28c67 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3e800000;
  }
  if ((globalData_00c28c68 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3ec00000;
  }
  if ((globalData_00c28c69 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3f000000;
  }
  if ((globalData_00c28c6a & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3f200000;
  }
  if ((globalData_00c28c6b & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3f400000;
  }
  if ((globalData_00c28c6c & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3f600000;
  }
  if ((globalData_00c28c6d & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = 0x3f800000;
  }
  if (((globalData_00c28c93 & 0x80) != 0) && ((globalData_00c28d93 & 0x80) == 0)) {
    floatValue1 = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(count + 0x730))) - 0.01;
    if (floatValue1 < 0.0) {
      floatValue1 = 0.0;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = igi_float_bits(floatValue1);
  }
  if (((globalData_00c28c94 & 0x80) != 0) && ((globalData_00c28d94 & 0x80) == 0)) {
    floatValue1 = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(count + 0x730))) + 0.01;
    if (1.0 < floatValue1) {
      floatValue1 = 1.0;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 4)))) = igi_float_bits(floatValue1);
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*arg + 0xc)))) = 0xbf800000;
  if ((globalData_00c28c92 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 0xc)))) = 0x3f800000;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*arg + 0x10)))) = 0xbf800000;
  if (((globalData_00c28c88 & 0x80) != 0) && ((globalData_00c28d88 & 0x80) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((*arg + 0x10)))) = 0x3f800000;
  }
  return;

}
