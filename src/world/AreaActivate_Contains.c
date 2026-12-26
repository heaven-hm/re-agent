/*
 * Project I.G.I. (2000) - decompiled function 005042B0
 *
 * Name      : AreaActivate_Contains
 * Module    : world
 * Signature : char AreaActivate_Contains(AreaActivate * areaActivate, Vec3d * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

#define IGI_F32_SINGLE(value) ((__typeof__(1.0))igi_bits_float(igi_float_bits(value)))

char AreaActivate_Contains(AreaActivate * areaActivate, Vec3d * pos)
{
  rt_native_method_enter(0x005042B0u, "AreaActivate_Contains", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(areaActivate)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)));
  uint8_t * area = (uint8_t *)igi_ptr((uintptr_t)areaActivate);
  uint8_t * position = (uint8_t *)igi_ptr((uintptr_t)pos);
  __typeof__(1.0) deltaX = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x00))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(area + 0x50)));
  __typeof__(1.0) deltaY = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x08))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(area + 0x58)));
  __typeof__(1.0) deltaZ = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x10))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(area + 0x60)));
  __typeof__(1.0) extentX;
  __typeof__(1.0) extentY;
  __typeof__(1.0) extentZ;
  __typeof__(1.0) dotX;
  __typeof__(1.0) dotY;
  __typeof__(1.0) dotZ;

  /* The three 3x4 rows at area+0x68..+0x88 project the offset onto the box axes;
   * each projection is stored to a dword (single precision) before the compares. */
  dotX = IGI_F32_SINGLE(deltaZ * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x80))))
                      + deltaY * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x74))))
                      + deltaX * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x68)))));
  dotY = IGI_F32_SINGLE(deltaZ * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x84))))
                      + deltaY * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x78))))
                      + deltaX * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x6C)))));
  dotZ = IGI_F32_SINGLE(deltaZ * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x88))))
                      + deltaY * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x7C))))
                      + deltaX * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x70)))));
  extentX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x90))));
  extentY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x94))));
  extentZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(area + 0x98))));
  if (dotX > extentX) {
    return 0;
  }
  if (dotY > extentY) {
    return 0;
  }
  if (dotZ > extentZ) {
    return 0;
  }
  if (-extentX > dotX) {
    return 0;
  }
  if (-extentY > dotY) {
    return 0;
  }
  if (-extentZ > dotZ) {
    return 0;
  }
  return 1;
}
