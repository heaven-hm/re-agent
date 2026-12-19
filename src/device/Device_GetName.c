/*
 * Project I.G.I. (2000) - decompiled function 004B1DE0
 *
 * Name      : Device_GetName
 * Module    : device
 * Signature : const char * Device_GetName(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

/* Device table: 0x8C-byte entries; GetName returns the entry's name string.
 * Retail computes ecx*0x23 dwords (0x8C bytes) + 0x0094372C. */
#define US_DEVICE_TABLE_BASE 0x0094372Cu
#define US_DEVICE_SIZE 0x8Cu

const char * Device_GetName(int intValue)
{
  rt_native_method_enter(0x004B1DE0u, "Device_GetName", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t dev = (uint32_t)intValue;
  return (const char *)igi_ptr(US_DEVICE_TABLE_BASE + dev * US_DEVICE_SIZE);
}
