/*
 * Project I.G.I. (2000) - decompiled function 004B1290
 *
 * Name      : Device_SetName
 * Module    : device
 * Signature : void Device_SetName(int device_index, const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

void Device_SetName(int device_index, const char * text)
{
  rt_native_method_enter(0x004B1290u, "Device_SetName", 2u, (uint64_t)(uint32_t)(device_index), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  const char * name = (const char *)igi_ptr((uintptr_t)(text));
  char * device_name = (char *)&globalData_0094372c;
  int32_t slot_offset = (int32_t)device_index * 0x8c;
  uint32_t index;

  for (index = 0; ; index = index + 1) {
    device_name[slot_offset + index] = name[index];
    if (name[index] == '\0') break;
  }
  return;

}
