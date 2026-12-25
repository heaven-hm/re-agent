/*
 * Project I.G.I. (2000) - decompiled function 0045F580
 *
 * Name      : Human_LinesHitBounds
 * Module    : human
 * Signature : int Human_LinesHitBounds(Human * human2, const double * doublePtr, const double * doublePtr2, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int Human_LinesHitBounds(Human * human2, const double * doublePtr, const double * doublePtr2, int intValue)
{
  rt_native_method_enter(0x0045F580u, "Human_LinesHitBounds", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(doublePtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(doublePtr2)), (uint64_t)(uint32_t)(intValue));
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)human2);
  uint8_t * segment = (uint8_t *)igi_ptr((uintptr_t)doublePtr);
  uint8_t * segmentEnd = (uint8_t *)igi_ptr((uintptr_t)doublePtr2);
  int32_t count = (int32_t)intValue;
  int32_t index;
  __typeof__(1.0) radius;
  __typeof__(1.0) radiusSq;
  __typeof__(1.0) startX;
  __typeof__(1.0) startY;
  __typeof__(1.0) startZ;
  __typeof__(1.0) endX;
  __typeof__(1.0) endY;
  __typeof__(1.0) endZ;
  __typeof__(1.0) minX;
  __typeof__(1.0) minY;
  __typeof__(1.0) minZ;
  __typeof__(1.0) maxX;
  __typeof__(1.0) maxY;
  __typeof__(1.0) maxZ;
  __typeof__(1.0) dirX;
  __typeof__(1.0) dirY;
  __typeof__(1.0) dirZ;
  __typeof__(1.0) dot;
  __typeof__(1.0) bound;
  __typeof__(1.0) originX;
  __typeof__(1.0) originY;
  __typeof__(1.0) originZ;

  if (0 < count) {
    radius = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0xA0))));
    radiusSq = radius * radius;
    originX = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(human + 0x20)));
    originY = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(human + 0x28)));
    originZ = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(human + 0x30)));
    for (index = 0; index < count; index++) {
      startX = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segment + 0x00))) - originX));
      startY = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segment + 0x08))) - originY));
      startZ = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segment + 0x10))) - originZ));
      endX = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segmentEnd + 0x00))) - originX));
      endY = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segmentEnd + 0x08))) - originY));
      endZ = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segmentEnd + 0x10))) - originZ));
      minX = (endX <= startX) ? endX : startX;
      minY = (endY <= startY) ? endY : startY;
      minZ = (endZ <= startZ) ? endZ : startZ;
      maxX = (startX <= endX) ? endX : startX;
      maxY = (startY <= endY) ? endY : startY;
      maxZ = (startZ <= endZ) ? endZ : startZ;
      dirX = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segmentEnd + 0x00))) -
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segment + 0x00)))));
      dirY = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segmentEnd + 0x08))) -
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segment + 0x08)))));
      dirZ = (__typeof__(1.0))igi_bits_float(igi_float_bits(
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segmentEnd + 0x10))) -
          *((__typeof__(1.0) *)igi_ptr((uintptr_t)(segment + 0x10)))));
      dot = (-startX) * dirX + (-startY) * dirY + (-startZ) * dirZ;
      bound = (startZ * startZ + startY * startY + startX * startX) -
              dot * dot * (1.0 / (dirZ * dirZ + dirY * dirY + dirX * dirX));
      if ((bound <= radiusSq) && (minX <= radius) && (minY <= radius) && (minZ <= radius) &&
          (-radius <= maxX) && (-radius <= maxY) && (-radius <= maxZ)) {
        return 1;
      }
      segment = (uint8_t *)igi_ptr((uintptr_t)(segment + 0x18));
      segmentEnd = (uint8_t *)igi_ptr((uintptr_t)(segmentEnd + 0x18));
    }
  }
  return 0;
}
