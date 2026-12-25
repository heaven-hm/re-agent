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

void Matrix_SetYAxis(float * floatPtr, const Vec3f * dir)
{
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * direction = (uint32_t *)igi_ptr((uintptr_t)(dir));
  __typeof__(1.0f) dirX = (__typeof__(1.0f))igi_bits_float(direction[0]);
  __typeof__(1.0f) dirY = (__typeof__(1.0f))igi_bits_float(direction[1]);
  __typeof__(1.0f) dirZ = (__typeof__(1.0f))igi_bits_float(direction[2]);
  __typeof__(1.0f) absZ = dirZ < 0.0f ? (__typeof__(1.0f))(-dirZ) : dirZ;
  __typeof__(1.0f) localVar_30 = dirX;
  __typeof__(1.0f) localVar_2c = dirY;
  __typeof__(1.0f) localVar_28 = dirZ;
  __typeof__(1.0f) localVar_24;
  __typeof__(1.0f) localVar_20;
  __typeof__(1.0f) localVar_1c;
  __typeof__(1.0f) localVar_18;
  __typeof__(1.0f) localVar_14;
  __typeof__(1.0) floatValue1;
  __typeof__(1.0) floatValue2;
  if (absZ <= 0.95f) {
    localVar_18 = localVar_2c;
    localVar_14 = (__typeof__(1.0f))(-localVar_30);
    if ((localVar_18 == 0.0f) && (localVar_14 == 0.0f)) {
      floatValue1 = 0.0f;
    }
    else {
      floatValue1 = 1.0 / (__typeof__(1.0))SQRT((__typeof__(1.0))localVar_14 * (__typeof__(1.0))localVar_14 + (__typeof__(1.0))localVar_18 * (__typeof__(1.0))localVar_18);
      localVar_18 = (__typeof__(1.0f))((__typeof__(1.0))localVar_18 * (__typeof__(1.0))floatValue1);
      localVar_14 = (__typeof__(1.0f))((__typeof__(1.0))localVar_14 * (__typeof__(1.0))floatValue1);
      floatValue1 = 0.0f;
    }
    localVar_24 = (__typeof__(1.0f))((__typeof__(1.0))localVar_28 * (__typeof__(1.0))localVar_14 - (__typeof__(1.0))localVar_2c * (__typeof__(1.0))floatValue1);
    localVar_20 = (__typeof__(1.0f))(-((__typeof__(1.0))localVar_28 * (__typeof__(1.0))localVar_18 - (__typeof__(1.0))localVar_30 * (__typeof__(1.0))floatValue1));
    localVar_1c = (__typeof__(1.0f))((__typeof__(1.0))localVar_2c * (__typeof__(1.0))localVar_18 - (__typeof__(1.0))localVar_30 * (__typeof__(1.0))localVar_14);
    if (((localVar_24 != 0.0f) || (localVar_20 != 0.0f)) || (localVar_1c != 0.0f)) {
      floatValue2 = 1.0 / (__typeof__(1.0))SQRT((__typeof__(1.0))localVar_1c * (__typeof__(1.0))localVar_1c + (__typeof__(1.0))localVar_20 * (__typeof__(1.0))localVar_20 + (__typeof__(1.0))localVar_24 * (__typeof__(1.0))localVar_24);
      localVar_24 = (__typeof__(1.0f))((__typeof__(1.0))localVar_24 * (__typeof__(1.0))floatValue2);
      localVar_20 = (__typeof__(1.0f))((__typeof__(1.0))localVar_20 * (__typeof__(1.0))floatValue2);
      localVar_1c = (__typeof__(1.0f))((__typeof__(1.0))localVar_1c * (__typeof__(1.0))floatValue2);
    }
  }
  else {
    localVar_24 = 0.0f;
    localVar_20 = (__typeof__(1.0f))(-localVar_28);
    localVar_1c = localVar_2c;
    if ((localVar_20 != 0.0f) || (localVar_1c != 0.0f)) {
      floatValue1 = 1.0 / (__typeof__(1.0))SQRT((__typeof__(1.0))localVar_1c * (__typeof__(1.0))localVar_1c + (__typeof__(1.0))localVar_20 * (__typeof__(1.0))localVar_20);
      localVar_24 = 0.0f;
      localVar_20 = (__typeof__(1.0f))((__typeof__(1.0))localVar_20 * (__typeof__(1.0))floatValue1);
      localVar_1c = (__typeof__(1.0f))((__typeof__(1.0))localVar_1c * (__typeof__(1.0))floatValue1);
    }
    localVar_18 = (__typeof__(1.0f))((__typeof__(1.0))localVar_2c * (__typeof__(1.0))localVar_1c - (__typeof__(1.0))localVar_28 * (__typeof__(1.0))localVar_20);
    localVar_14 = (__typeof__(1.0f))(-((__typeof__(1.0))localVar_30 * (__typeof__(1.0))localVar_1c - (__typeof__(1.0))localVar_28 * (__typeof__(1.0))localVar_24));
    floatValue1 = (__typeof__(1.0f))((__typeof__(1.0))localVar_30 * (__typeof__(1.0))localVar_20 - (__typeof__(1.0))localVar_2c * (__typeof__(1.0))localVar_24);
    if (((localVar_18 != 0.0f) || (localVar_14 != 0.0f)) || (floatValue1 != 0.0f)) {
      floatValue2 = 1.0 / (__typeof__(1.0))SQRT((__typeof__(1.0))floatValue1 * (__typeof__(1.0))floatValue1 + (__typeof__(1.0))localVar_14 * (__typeof__(1.0))localVar_14 + (__typeof__(1.0))localVar_18 * (__typeof__(1.0))localVar_18);
      localVar_18 = (__typeof__(1.0f))((__typeof__(1.0))localVar_18 * (__typeof__(1.0))floatValue2);
      localVar_14 = (__typeof__(1.0f))((__typeof__(1.0))localVar_14 * (__typeof__(1.0))floatValue2);
      floatValue1 = (__typeof__(1.0f))((__typeof__(1.0))floatValue1 * (__typeof__(1.0))floatValue2);
    }
  }
  matrix[3] = igi_float_bits(localVar_14);
  matrix[0] = igi_float_bits(localVar_18);
  matrix[1] = igi_float_bits(localVar_30);
  matrix[6] = igi_float_bits(floatValue1);
  matrix[4] = igi_float_bits(localVar_2c);
  matrix[7] = igi_float_bits(localVar_28);
  matrix[2] = igi_float_bits(localVar_24);
  matrix[5] = igi_float_bits(localVar_20);
  matrix[8] = igi_float_bits(localVar_1c);
  return;
}
