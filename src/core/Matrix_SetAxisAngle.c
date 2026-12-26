/*
 * Project I.G.I. (2000) - decompiled function 004B3EF0
 *
 * Name      : Matrix_SetAxisAngle
 * Module    : core
 * Signature : void Matrix_SetAxisAngle(Matrix * matrix2, const Vec3f * vec3F, float floatValue)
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

void Matrix_SetAxisAngle(Matrix * matrix2, const Vec3f * vec3F, float floatValue)
{
  rt_native_method_enter(0x004B3EF0u, "Matrix_SetAxisAngle", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrix2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3F)), (uint64_t)(uint32_t)(floatValue));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  uint32_t * axis = (uint32_t *)igi_ptr((uintptr_t)(vec3F));
  __typeof__(1.0) angle = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) sinHalf = (__typeof__(1.0))fsin(angle * 0.5);
  __typeof__(1.0f) x = (__typeof__(1.0f))(sinHalf * (__typeof__(1.0))igi_bits_float(axis[0]));
  __typeof__(1.0f) y = (__typeof__(1.0f))(sinHalf * (__typeof__(1.0))igi_bits_float(axis[1]));
  __typeof__(1.0f) z = (__typeof__(1.0f))(sinHalf * (__typeof__(1.0))igi_bits_float(axis[2]));
  __typeof__(1.0) cosHalf = (__typeof__(1.0))fcos(angle * 0.5);
  __typeof__(1.0f) xy = (__typeof__(1.0f))((__typeof__(1.0))y * (__typeof__(1.0))x + (__typeof__(1.0))y * (__typeof__(1.0))x);
  __typeof__(1.0f) zx = (__typeof__(1.0f))((__typeof__(1.0))z * (__typeof__(1.0))x + (__typeof__(1.0))z * (__typeof__(1.0))x);
  __typeof__(1.0f) cx = (__typeof__(1.0f))(cosHalf * (__typeof__(1.0))x + cosHalf * (__typeof__(1.0))x);
  __typeof__(1.0f) yy = (__typeof__(1.0f))((__typeof__(1.0))y * (__typeof__(1.0))y + (__typeof__(1.0))y * (__typeof__(1.0))y);
  __typeof__(1.0f) zy = (__typeof__(1.0f))((__typeof__(1.0))z * (__typeof__(1.0))y + (__typeof__(1.0))z * (__typeof__(1.0))y);
  __typeof__(1.0f) cy = (__typeof__(1.0f))(cosHalf * (__typeof__(1.0))y + cosHalf * (__typeof__(1.0))y);
  __typeof__(1.0f) zz = (__typeof__(1.0f))((__typeof__(1.0))z * (__typeof__(1.0))z + (__typeof__(1.0))z * (__typeof__(1.0))z);
  __typeof__(1.0) cz = cosHalf * (__typeof__(1.0))z + cosHalf * (__typeof__(1.0))z;
  matrix[0] = igi_float_bits((__typeof__(1.0f))((1.0 - (__typeof__(1.0))yy) - (__typeof__(1.0))zz));
  matrix[1] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))xy - cz));
  matrix[2] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))cy + (__typeof__(1.0))zx));
  matrix[3] = igi_float_bits((__typeof__(1.0f))(cz + (__typeof__(1.0))xy));
  __typeof__(1.0f) xOnly = (__typeof__(1.0f))(1.0 - ((__typeof__(1.0))x * (__typeof__(1.0))x + (__typeof__(1.0))x * (__typeof__(1.0))x));
  matrix[4] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))xOnly - (__typeof__(1.0))zz));
  matrix[5] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))zy - (__typeof__(1.0))cx));
  matrix[6] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))zx - (__typeof__(1.0))cy));
  matrix[7] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))zy + (__typeof__(1.0))cx));
  matrix[8] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))xOnly - (__typeof__(1.0))yy));
  matrix[9] = 0;
  return;
}
