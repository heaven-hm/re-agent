/*
 * Project I.G.I. (2000) - decompiled function 00414A60
 *
 * Name      : Matrix_SetYAxis
 * Module    : core
 * Signature : void Matrix_SetYAxis(float * floatPtr, const Vec3f * dir)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

#define IGI_F32_SINGLE(value) ((__typeof__(1.0))igi_bits_float(igi_float_bits(value)))

void Matrix_SetYAxis(float * floatPtr, const Vec3f * dir)
{
  rt_native_method_enter(0x00414A60u, "Matrix_SetYAxis", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dir)));
  uint8_t * matrix = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * direction = (uint8_t *)igi_ptr((uintptr_t)dir);
  __typeof__(1.0) dirX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(direction + 0x00))));
  __typeof__(1.0) dirY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(direction + 0x04))));
  __typeof__(1.0) dirZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(direction + 0x08))));
  __typeof__(1.0) lengthZ;
  __typeof__(1.0) helper0;
  __typeof__(1.0) helper1;
  __typeof__(1.0) helper2;
  __typeof__(1.0) cross0;
  __typeof__(1.0) cross1;
  __typeof__(1.0) cross2;
  __typeof__(1.0) inverse;
  int32_t steep = 0;

  lengthZ = dirZ;
  if (lengthZ < 0.0) {
    lengthZ = -lengthZ;
  }
  if (lengthZ > 0.95) {
    /* Steep direction: the helper axis is the X axis rotated onto Z. */
    helper0 = 0.0;
    helper1 = IGI_F32_SINGLE(-dirZ);
    helper2 = IGI_F32_SINGLE(dirY);
    if (!(helper0 == 0.0 && helper1 == 0.0 && helper2 == 0.0)) {
      inverse = 1.0 / SQRT(helper0 * helper0 + helper1 * helper1 + helper2 * helper2);
      helper0 = IGI_F32_SINGLE(helper0 * inverse);
      helper1 = IGI_F32_SINGLE(helper1 * inverse);
      helper2 = IGI_F32_SINGLE(helper2 * inverse);
    }
    cross0 = IGI_F32_SINGLE(dirY * helper2 - dirZ * helper1);
    cross1 = IGI_F32_SINGLE(-(dirX * helper2 - dirZ * helper0));
    cross2 = IGI_F32_SINGLE(dirX * helper1 - dirY * helper0);
  }
  else {
    /* Nearly horizontal direction: the helper axis is the X axis rotated onto Y. */
    steep = 1;
    helper0 = IGI_F32_SINGLE(dirY);
    helper1 = IGI_F32_SINGLE(-dirX);
    helper2 = 0.0;
    if (!(helper0 == 0.0 && helper1 == 0.0 && helper2 == 0.0)) {
      inverse = 1.0 / SQRT(helper0 * helper0 + helper1 * helper1 + helper2 * helper2);
      helper0 = IGI_F32_SINGLE(helper0 * inverse);
      helper1 = IGI_F32_SINGLE(helper1 * inverse);
      helper2 = IGI_F32_SINGLE(helper2 * inverse);
    }
    cross0 = IGI_F32_SINGLE(dirZ * helper1 - dirY * helper2);
    cross1 = IGI_F32_SINGLE(-(dirZ * helper0 - dirX * helper2));
    cross2 = IGI_F32_SINGLE(dirY * helper0 - dirX * helper1);
  }
  if (!(cross0 == 0.0 && cross1 == 0.0 && cross2 == 0.0)) {
    inverse = 1.0 / SQRT(cross0 * cross0 + cross1 * cross1 + cross2 * cross2);
    cross0 = IGI_F32_SINGLE(cross0 * inverse);
    cross1 = IGI_F32_SINGLE(cross1 * inverse);
    cross2 = IGI_F32_SINGLE(cross2 * inverse);
  }
  /* Retail writes the cross product into column 0 for the shallow branch and
   * into column 2 for the steep branch; column 1 is always the direction. */
  if (steep == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x00))) = igi_float_bits(cross0);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x04))) = igi_float_bits(dirX);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x08))) = igi_float_bits(helper0);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x0C))) = igi_float_bits(cross1);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x10))) = igi_float_bits(dirY);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x14))) = igi_float_bits(helper1);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x18))) = igi_float_bits(cross2);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x1C))) = igi_float_bits(dirZ);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x20))) = igi_float_bits(helper2);
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x00))) = igi_float_bits(helper0);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x04))) = igi_float_bits(dirX);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x08))) = igi_float_bits(cross0);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x0C))) = igi_float_bits(helper1);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x10))) = igi_float_bits(dirY);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x14))) = igi_float_bits(cross1);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x18))) = igi_float_bits(helper2);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x1C))) = igi_float_bits(dirZ);
    *((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x20))) = igi_float_bits(cross2);
  }
  return;
}
