/*
 * Project I.G.I. (2000) - decompiled function 004B1D40
 *
 * Name      : Device_SetEof
 * Module    : device
 * Signature : void Device_SetEof(int device_index, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Device slots are 0x8C bytes apart; the EOF callback sits at slot offset 0. */
#define DEVICE_ENTRY_SIZE 0x8C

#include "device.h"

void Device_SetEof(int device_index, void * dataPtr)
{
  rt_native_method_enter(0x004B1D40u, "Device_SetEof", 2u, (uint64_t)(uint32_t)(device_index), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t device = device_index;
  /* The callback is the pointer argument itself; the guest roundtrip is a no-op. */
  uint32_t callback = igi_guest_addr(dataPtr);
  uint8_t *eofSlot = &globalData_009436d4 + device * DEVICE_ENTRY_SIZE;

  *((uint32_t *)igi_ptr((uintptr_t)(eofSlot))) = callback;
}
