/*
 * Project I.G.I. (2000) - decompiled function 004B2D90
 *
 * Name      : Vec3_TriangleCoords
 * Module    : core
 * Signature : char Vec3_TriangleCoords(float * floatPtr, float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5, const float * floatPtr6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char Vec3_TriangleCoords(float * floatPtr, float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5, const float * floatPtr6)
{
  rt_native_method_enter(0x004B2D90u, "Vec3_TriangleCoords", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr3)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr4)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr5)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr6)));
  uint8_t * s_out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * t_out = (uint8_t *)igi_ptr((uintptr_t)floatPtr2);
  uint8_t * point = (uint8_t *)igi_ptr((uintptr_t)floatPtr3);
  uint8_t * edge1 = (uint8_t *)igi_ptr((uintptr_t)floatPtr4);
  uint8_t * edge2 = (uint8_t *)igi_ptr((uintptr_t)floatPtr5);
  uint8_t * normal = (uint8_t *)igi_ptr((uintptr_t)floatPtr6);
  __typeof__(1.0) n0;
  __typeof__(1.0) n1;
  __typeof__(1.0) n2;
  __typeof__(1.0) e1x;
  __typeof__(1.0) e1y;
  __typeof__(1.0) e1z;
  __typeof__(1.0) e2x;
  __typeof__(1.0) e2y;
  __typeof__(1.0) e2z;
  __typeof__(1.0) px;
  __typeof__(1.0) py;
  __typeof__(1.0) pz;
  __typeof__(1.0) s;
  __typeof__(1.0) t;
  __typeof__(1.0) det;
  __typeof__(1.0) scale;
  __typeof__(1.0) sum;
  uint8_t hit;

  n0 = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(normal + 0x00))));
  n1 = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(normal + 0x04))));
  n2 = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(normal + 0x08))));
  e1x = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(edge1 + 0x00))));
  e1y = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(edge1 + 0x04))));
  e1z = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(edge1 + 0x08))));
  e2x = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(edge2 + 0x00))));
  e2y = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(edge2 + 0x04))));
  e2z = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(edge2 + 0x08))));
  px = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(point + 0x00))));
  py = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(point + 0x04))));
  pz = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(point + 0x08))));
  if (n0 < 0.0) {
    n0 = -n0;
  }
  if (n1 < 0.0) {
    n1 = -n1;
  }
  if (n2 < 0.0) {
    n2 = -n2;
  }
  if ((n1 <= n0) || (n1 <= n2)) {
    if (n0 < n2) {
      det = e1x * e2y - e2x * e1y;
      hit = det != 0.0;
      t = (e1x * py - px * e1y) / det;
      if ((t < -1e-05) || (1.00001 < t)) {
        hit = 0;
      }
      s = e1x;
      if (e1x < 0.0) {
        s = -s;
      }
      scale = e1y;
      if (e1y < 0.0) {
        scale = -scale;
      }
      if (s <= scale) {
        if (e1y == 0.0) {
          hit = 0;
        }
        s = (py - t * e2y) / e1y;
      }
      else {
        s = (px - t * e2x) / e1x;
      }
      goto check_first;
    }
    det = e2z * e1y - e1z * e2y;
    hit = det != 0.0;
    t = (pz * e1y - py * e1z) / det;
    if ((t < -1e-05) || (1.00001 < t)) {
      hit = 0;
    }
    scale = e1y;
    if (e1y < 0.0) {
      scale = -scale;
    }
    sum = e1z;
    if (e1z < 0.0) {
      sum = -sum;
    }
    if (scale <= sum) {
      if (e1z == 0.0) {
        hit = 0;
      }
      s = (pz - t * e2z) / e1z;
    }
    else {
      s = (py - t * e2y) / e1y;
    }
    if (-1e-05 <= s) {
      sum = s + t;
      goto check_sum;
    }
  }
  else {
    det = e2z * e1x - e2x * e1z;
    hit = det != 0.0;
    t = (e1x * pz - px * e1z) / det;
    if ((t < -1e-05) || (1.00001 < t)) {
      hit = 0;
    }
    scale = e1x;
    if (e1x < 0.0) {
      scale = -scale;
    }
    sum = e1z;
    if (e1z < 0.0) {
      sum = -sum;
    }
    if (scale <= sum) {
      if (e1z == 0.0) {
        hit = 0;
      }
      s = (pz - t * e2z) / e1z;
    }
    else {
      s = (px - t * e2x) / e1x;
    }
check_first:
    if (-1e-05 <= s) {
      sum = s + t;
check_sum:
      if (sum <= 1.00001) {
        goto store;
      }
    }
  }
  hit = 0;
store:
  if (s_out != (uint8_t *)0) {
    *((uint32_t *)igi_ptr((uintptr_t)s_out)) = igi_float_bits(s);
  }
  if (t_out == (uint8_t *)0) {
    return (char)hit;
  }
  *((uint32_t *)igi_ptr((uintptr_t)t_out)) = igi_float_bits(t);
  return (char)hit;
}
