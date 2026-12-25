/*
 * Project I.G.I. (2000) - decompiled function 004F65E0
 *
 * Name      : RainObj_FindCell
 * Module    : fx
 * Signature : RainCell * RainObj_FindCell(RainObj * rainObj, const Vec3d * vec3D)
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

RainCell * RainObj_FindCell(RainObj * rainObj, const Vec3d * vec3D)
{
  rt_native_method_enter(0x004F65E0u, "RainObj_FindCell", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(rainObj)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj)))));
  __typeof__(1.0) * param = (__typeof__(1.0) *)igi_ptr((uintptr_t)(vec3D));
  __typeof__(1.0) radius;
  __typeof__(1.0) * cell;
  __typeof__(1.0) * row;
  __typeof__(1.0) * layer;
  __typeof__(1.0) offset;
  __typeof__(1.0) offset_y;
  __typeof__(1.0) offset_z;
  int32_t inner;
  int32_t middle;
  int32_t outer;

  radius = (__typeof__(1.0))igi_bits_float(igi_float_bits(
      igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(result + 0x2c7c))) * igi_bits_float(0x3f000000u)));
  outer = 0;
  layer = (__typeof__(1.0) *)igi_ptr((uintptr_t)(result + 0x68));
  do {
    middle = 0;
    row = layer;
    do {
      inner = 0;
      cell = row;
      do {
        offset = cell[0] - param[0];
        offset_y = (__typeof__(1.0))igi_bits_float(igi_float_bits(cell[1] - param[1]));
        offset_z = (__typeof__(1.0))igi_bits_float(igi_float_bits(cell[2] - param[2]));
        if ((ABS(offset) <= radius) && (ABS(offset_y) <= radius) && (ABS(offset_z) <= radius)) {
          return (RainCell *)igi_ptr((uintptr_t)cell);
        }
        inner = inner + 1;
        cell = cell + 4;
      } while (inner < 7);
      middle = middle + 1;
      row = row + 0x1c;
    } while (middle < 7);
    layer = layer + 0xc4;
    outer = outer + 1;
    if (6 < outer) {
      return (RainCell *)((uint32_t *)0x0);
    }
  } while (true);
}
