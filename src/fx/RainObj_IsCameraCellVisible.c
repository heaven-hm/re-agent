/*
 * Project I.G.I. (2000) - decompiled function 004F7C20
 *
 * Name      : RainObj_IsCameraCellVisible
 * Module    : fx
 * Signature : int RainObj_IsCameraCellVisible(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int RainObj_IsCameraCellVisible(RainObj * rainObj)
{
  rt_native_method_enter(0x004F7C20u, "RainObj_IsCameraCellVisible", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(rainObj)));
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj)))));
  int32_t cell_address;
  __typeof__(1.0) radius;
  __typeof__(1.0) offset;
  __typeof__(1.0) offset_y;
  __typeof__(1.0) offset_z;
  __typeof__(1.0) camera_x;
  __typeof__(1.0) camera_y;
  __typeof__(1.0) camera_z;
  uint32_t visible;
  int32_t inner;
  int32_t middle;
  int32_t outer;

  visible = 0;
  radius = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(result + 0x2c7c))) * (__typeof__(1.0))0.5;
  camera_x = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(result + 0x2c08));
  camera_y = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(result + 0x2c10));
  camera_z = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(result + 0x2c18));
  cell_address = result + 0x68;
  outer = 7;
  do {
    middle = 7;
    do {
      inner = 7;
      do {
        offset = *(__typeof__(1.0) *)igi_ptr((uintptr_t)cell_address) - camera_x;
        offset_y = (__typeof__(1.0))igi_bits_float(igi_float_bits(
            *(__typeof__(1.0) *)igi_ptr((uintptr_t)(cell_address + 8)) - camera_y));
        offset_z = (__typeof__(1.0))igi_bits_float(igi_float_bits(
            *(__typeof__(1.0) *)igi_ptr((uintptr_t)(cell_address + 0x10)) - camera_z));
        if ((ABS(offset) <= radius) && (ABS(offset_y) <= radius) && (ABS(offset_z) <= radius)) {
          visible = visible | *(uint32_t *)igi_ptr((uintptr_t)(cell_address + 0x1c));
        }
        cell_address = cell_address + 0x20;
        inner = inner + -1;
      } while (inner != 0);
      middle = middle + -1;
    } while (middle != 0);
    outer = outer + -1;
  } while (outer != 0);
  return (int)(visible);
}
