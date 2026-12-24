/*
 * Project I.G.I. (2000) - decompiled function 004B1B90
 *
 * Name      : Device_Register
 * Module    : device
 * Signature : uint32_t Device_Register(uint32_t device_type, CodePointer * register_callback)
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

uint32_t Device_Register(uint32_t device_type, CodePointer * register_callback)
{
  int32_t device_index;

  device_index = (*register_callback)(device_type);
  if (device_index != 0) {
    *(uint32_t *)(&globalData_00943708 + device_index * 0x8c) = 1;
  }
  return 0;
}
