/*
 * Project I.G.I. (2000) - decompiled function 0042B2F0
 *
 * Name      : Train_ReadInputHandler
 * Module    : vehicle
 * Signature : void Train_ReadInputHandler(Task * task2, float ** msg)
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

void Train_ReadInputHandler(Task * task2, float ** msg)
{
  rt_native_method_enter(0x0042B2F0u, "Train_ReadInputHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0xbf800000;
  if (((globalData_00c28c7f & 0x80) == 0) && ((globalData_00c28cff & 0x80) == 0)) {
    if ((globalData_00c28c8b & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0;
    }
    if ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C64u))))) & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3dcccccd;
    }
    if ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C65u))))) & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3e4ccccd;
    }
    if ((globalData_00c28c66 & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3e99999a;
    }
    if ((globalData_00c28c67 & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3ecccccd;
    }
    if ((globalData_00c28c68 & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3f000000;
    }
    if ((globalData_00c28c69 & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3f19999a;
    }
    if ((globalData_00c28c6a & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3f333333;
    }
    if ((globalData_00c28c6b & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3f4ccccd;
    }
    if ((globalData_00c28c6c & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3f666666;
    }
    if ((globalData_00c28c6d & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(*message))) = 0x3f800000;
    }
  }
  *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0xc0000000;
  if (((globalData_00c28c7f & 0x80) != 0) || ((globalData_00c28cff & 0x80) != 0)) {
    if (((globalData_00c28c8b & 0x80) != 0) && ((globalData_00c28d8b & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0xbf800000;
    }
    if (((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C64u))))) & 0x80) != 0) && ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28D64u))))) & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x3f800000;
    }
    if (((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C65u))))) & 0x80) != 0) && ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28D65u))))) & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x40000000;
    }
    if (((globalData_00c28c66 & 0x80) != 0) && (((uint8_t)globalData_00c28d66 & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x40400000;
    }
    if (((globalData_00c28c67 & 0x80) != 0) && ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28D67u))))) & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x40800000;
    }
    if (((globalData_00c28c68 & 0x80) != 0) && ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28D68u))))) & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x40a00000;
    }
    if (((globalData_00c28c69 & 0x80) != 0) && ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28D69u))))) & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x40c00000;
    }
    if (((globalData_00c28c6a & 0x80) != 0) && ((globalData_00c28d6a & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x40e00000;
    }
    if (((globalData_00c28c6b & 0x80) != 0) && ((globalData_00c28d6b & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x41000000;
    }
    if (((globalData_00c28c6c & 0x80) != 0) && ((globalData_00c28d6c & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0x41100000;
    }
    if (((globalData_00c28c6d & 0x80) != 0) && ((globalData_00c28d6d & 0x80) == 0)) {
      *((uint32_t *)igi_ptr((uintptr_t)((*message + 4)))) = 0;
    }
  }
  return;

}
