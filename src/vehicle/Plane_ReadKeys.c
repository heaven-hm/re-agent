/*
 * Project I.G.I. (2000) - decompiled function 00434A80
 *
 * Name      : Plane_ReadKeys
 * Module    : vehicle
 * Signature : void Plane_ReadKeys(Plane * plane, PlaneInput ** planeInputPtr)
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

void Plane_ReadKeys(Plane * plane, PlaneInput ** planeInputPtr)
{
  rt_native_method_enter(0x00434A80u, "Plane_ReadKeys", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(plane)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(planeInputPtr)));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane)))));
  int32_t * input = (int32_t *)igi_ptr((uintptr_t)(planeInputPtr));
  __typeof__(1.0) floatValue1;

  if (((globalData_00c28cff & 0x80) == 0) && ((globalData_00c28c7f & 0x80) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 4)))) = igi_float_bits((__typeof__(1.0))(int32_t)((uint32_t)(globalData_00c28d2f >> 7) - (uint32_t)(globalData_00c28d2d >> 7)));
    *((uint32_t *)igi_ptr((uintptr_t)(*input))) = igi_float_bits((__typeof__(1.0))(int32_t)((uint32_t)(globalData_00c28d32 >> 7) - (uint32_t)(globalData_00c28d2a >> 7)));
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*input + 8)))) = igi_float_bits((__typeof__(1.0))(int32_t)((uint32_t)(globalData_00c28c8f >> 7) - (uint32_t)(globalData_00c28c8e >> 7)));
  *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0xbf800000;
  if ((globalData_00c28c8b & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0;
  }
  if (((*((const uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C64u))))) & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f4ccccd;
  }
  if (((*((const uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C65u))))) & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f59999a;
  }
  if ((globalData_00c28c66 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f666666;
  }
  if ((globalData_00c28c67 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f733333;
  }
  if ((globalData_00c28c68 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f800000;
  }
  if ((globalData_00c28c69 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f866666;
  }
  if ((globalData_00c28c6a & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f8ccccd;
  }
  if ((globalData_00c28c6b & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f933333;
  }
  if ((globalData_00c28c6c & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3f99999a;
  }
  if ((globalData_00c28c6d & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = 0x3fa00000;
  }
  if (((globalData_00c28c93 & 0x80) != 0) && ((globalData_00c28d93 & 0x80) == 0)) {
    floatValue1 = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 0x730))) - 0.01;
    if (floatValue1 < 0.8) {
      floatValue1 = 0.8;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = igi_float_bits(floatValue1);
  }
  if (((globalData_00c28c94 & 0x80) != 0) && ((globalData_00c28d94 & 0x80) == 0)) {
    floatValue1 = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 0x730))) + 0.01;
    if (1.25 < floatValue1) {
      floatValue1 = 1.25;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0xc)))) = igi_float_bits(floatValue1);
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x14)))) = 0xbf800000;
  if (((globalData_00c28c90 & 0x80) != 0) && ((globalData_00c28d90 & 0x80) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x14)))) = 0x3f800000;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x18)))) = 0xbf800000;
  if (((globalData_00c28c84 & 0x80) != 0) && ((globalData_00c28d84 & 0x80) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x18)))) = 0x3f800000;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x1c)))) = 0xbf800000;
  if ((globalData_00c28c92 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x1c)))) = 0x3f800000;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x20)))) = 0xbf800000;
  if (((globalData_00c28c87 & 0x80) != 0) && ((globalData_00c28d87 & 0x80) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x20)))) = 0x3f800000;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x24)))) = 0xbf800000;
  if (((globalData_00c28c72 & 0x80) != 0) && ((globalData_00c28d72 & 0x80) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((*input + 0x24)))) = 0x3f800000;
  }
  return;

}
