/*
 * Project I.G.I. (2000) - decompiled function 004B1180
 *
 * Name      : Device_New
 * Module    : device
 * Signature : int32_t Device_New(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

#define DEVICE_TABLE 0x00943704u
#define DEVICE_ENTRY_STRIDE 0x8Cu
#define DEVICE_COUNTER 0x0094396Cu

int32_t Device_New(void)
{
  rt_native_method_enter(0x004B1180u, "Device_New", 0u);
  int32_t deviceId = globalData_0094396c;
  int32_t *entry = (int32_t *)igi_ptr(
      (uintptr_t)(DEVICE_TABLE + (uint32_t)deviceId * DEVICE_ENTRY_STRIDE));

  /* Stamp the new id into its table entry and advance the counter. */
  *entry = deviceId;
  globalData_0094396c = deviceId + 1;
  return deviceId;
}
