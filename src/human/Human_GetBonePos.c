/*
 * Project I.G.I. (2000) - decompiled function 0048A340
 *
 * Name      : Human_GetBonePos
 * Module    : human
 * Signature : Vec3f * Human_GetBonePos(Vec3f * vec3F, Human * human2, int intValue)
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

Vec3f * Human_GetBonePos(Vec3f * vec3F, Human * human2, int intValue)
{
  rt_native_method_enter(0x0048A340u, "Human_GetBonePos", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3F)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)), (uint64_t)(uint32_t)(intValue));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)vec3F);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)human2);
  uint8_t * bone = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x70)))));
  __typeof__(1.0) boneX;
  __typeof__(1.0) boneY;
  __typeof__(1.0) boneZ;
  __typeof__(1.0) resultX;
  __typeof__(1.0) resultY;
  __typeof__(1.0) resultZ;

  boneX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(bone + 0x18 + intValue * 0x84 + 0x00))));
  boneY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(bone + 0x18 + intValue * 0x84 + 0x04))));
  boneZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(bone + 0x18 + intValue * 0x84 + 0x08))));
  resultX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x90)))) * boneZ
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x84)))) * boneY;
  resultX = resultX + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x78)))) * boneX;
  resultY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x94)))) * boneZ
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x88)))) * boneY;
  resultY = resultY + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x7C)))) * boneX;
  resultZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x98)))) * boneZ
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x8C)))) * boneY;
  resultZ = resultZ + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x80)))) * boneX;
  resultX = resultX + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x514))));
  resultY = resultY + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x518))));
  resultZ = resultZ + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x51C))));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = igi_float_bits(resultX);
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x04))) = igi_float_bits(resultY);
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x08))) = igi_float_bits(resultZ);
  return ((Vec3f *)igi_ptr((uintptr_t)(out)));
}
