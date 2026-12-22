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

char AreaActivate_Contains(AreaActivate * areaActivate, Vec3d * pos)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(areaActivate));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint3 uintValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;

  floatValue6 = (long double)*position - (long double)*(double *)(valueA + 0x50);
  floatValue7 = (long double)position[1] - (long double)*(double *)(valueA + 0x58);
  floatValue8 = (long double)position[2] - (long double)*(double *)(valueA + 0x60);
  floatValue1 = (float)(floatValue6 * (long double)*(float *)(valueA + 0x68) +
                 floatValue7 * (long double)*(float *)(valueA + 0x74) +
                 floatValue8 * (long double)*(float *)(valueA + 0x80));
  floatValue2 = (float)(floatValue6 * (long double)*(float *)(valueA + 0x6c) +
                 floatValue7 * (long double)*(float *)(valueA + 0x78) +
                 floatValue8 * (long double)*(float *)(valueA + 0x84));
  floatValue3 = (float)(floatValue6 * (long double)*(float *)(valueA + 0x70) +
                 floatValue7 * (long double)*(float *)(valueA + 0x7c) +
                 floatValue8 * (long double)*(float *)(valueA + 0x88));
  floatValue4 = *(float *)(valueA + 0x90);
  if (floatValue1 >= floatValue4 && (floatValue1 == floatValue4) == 0) {
    return (char)((uint32_t)(uint16_t)((uint16_t)(floatValue1 < floatValue4) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue4)) << 10 |
                         (uint16_t)(floatValue1 == floatValue4) << 0xe));
  }
  floatValue4 = *(float *)(valueA + 0x94);
  if (floatValue2 >= floatValue4 && (floatValue2 == floatValue4) == 0) {
    return (char)((uint32_t)(uint16_t)((uint16_t)(floatValue2 < floatValue4) << 8 | (uint16_t)(igi_nan_cmp(floatValue2) || igi_nan_cmp(floatValue4)) << 10 |
                         (uint16_t)(floatValue2 == floatValue4) << 0xe));
  }
  floatValue4 = *(float *)(valueA + 0x98);
  if (floatValue3 >= floatValue4 && (floatValue3 == floatValue4) == 0) {
    return (char)((uint32_t)(uint16_t)((uint16_t)(floatValue3 < floatValue4) << 8 | (uint16_t)(igi_nan_cmp(floatValue3) || igi_nan_cmp(floatValue4)) << 10 |
                         (uint16_t)(floatValue3 == floatValue4) << 0xe));
  }
  floatValue4 = -*(float *)(valueA + 0x90);
  if (floatValue4 >= floatValue1 && (floatValue4 == floatValue1) == 0) {
    return (char)((uint32_t)(uint16_t)((uint16_t)(floatValue4 < floatValue1) << 8 | (uint16_t)(igi_nan_cmp(floatValue4) || igi_nan_cmp(floatValue1)) << 10 |
                         (uint16_t)(floatValue4 == floatValue1) << 0xe));
  }
  floatValue1 = -*(float *)(valueA + 0x94);
  if (floatValue1 >= floatValue2 && (floatValue1 == floatValue2) == 0) {
    return (char)((uint32_t)(uint16_t)((uint16_t)(floatValue1 < floatValue2) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue2)) << 10 |
                         (uint16_t)(floatValue1 == floatValue2) << 0xe));
  }
  floatValue1 = -*(float *)(valueA + 0x98);
  uintValue5 = (uint3)(uint8_t)(floatValue1 < floatValue3 |
                        (uint8_t)((uint16_t)((uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue3)) << 10) >> 8) |
                       (uint8_t)((uint16_t)((uint16_t)(floatValue1 == floatValue3) << 0xe) >> 8));
  if (floatValue1 < floatValue3 || (floatValue1 == floatValue3) != 0) {
    return (char)(((uint32_t)(((uint64_t)(uintValue5) << 8) | ((uint64_t)(1) & 0xFFULL))));
  }
  return (char)((uint32_t)uintValue5 << 8);

}
