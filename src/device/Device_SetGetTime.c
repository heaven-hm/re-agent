/*
 * Project I.G.I. (2000) - decompiled function 004B1DC0
 *
 * Name      : Device_SetGetTime
 * Module    : device
 * Signature : void Device_SetGetTime(int device_index, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

void Device_SetGetTime(int device_index, void * dataPtr)
{
  rt_native_method_enter(0x004B1DC0u, "Device_SetGetTime", 2u, (uint64_t)(uint32_t)(device_index), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t dev = (int32_t)(device_index);
  uint32_t callback = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_009436f0 + dev * 0x8c)))) = callback;
  return;

}
