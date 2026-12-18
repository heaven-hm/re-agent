/*
 * Project I.G.I. (2000) - decompiled function 0046A970
 *
 * Name      : ComputerMap_InBounds
 * Module    : menu
 * Signature : char ComputerMap_InBounds(ComputerMap * computerMap, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

char ComputerMap_InBounds(ComputerMap * computerMap, const Vec3d * vec3D)
{
  uint32_t map = (uint32_t)igi_guest_addr((const void *)(computerMap));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double * get;
  uint32_t uintValue6;

  get = (double *)ComputerLimit_Get();
  uintValue6 = 0;
  if (get != (double *)0x0) {
    doubleValue3 = (double)*(float *)(get + 3) * 0.5 * 4096.0;
    doubleValue1 = *param - *get;
    doubleValue4 = param[1] - get[1];
    doubleValue2 = -doubleValue3;
    uintValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue1 < doubleValue2) << 8 | (uint16_t)(igi_nan_cmp(doubleValue1) || igi_nan_cmp(doubleValue2)) << 10 |
                          (uint16_t)(doubleValue1 == doubleValue2) << 0xe);
    if (((doubleValue1 < doubleValue2) ||
        (uintValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue1 < doubleValue3) << 8 |
                                (uint16_t)(igi_nan_cmp(doubleValue1) || igi_nan_cmp(doubleValue3)) << 10 |
                               (uint16_t)(doubleValue1 == doubleValue3) << 0xe),
        doubleValue1 >= doubleValue3 && (doubleValue1 == doubleValue3) == 0)) ||
       (uintValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue4 < doubleValue2) << 8 |
                               (uint16_t)(igi_nan_cmp(doubleValue4) || igi_nan_cmp(doubleValue2)) << 10 |
                              (uint16_t)(doubleValue4 == doubleValue2) << 0xe), doubleValue4 < doubleValue2)) {
      return (char)(uintValue6);
    }
    uintValue6 = (uint32_t)(uint16_t)((uint16_t)(doubleValue4 < doubleValue3) << 8 | (uint16_t)(igi_nan_cmp(doubleValue4) || igi_nan_cmp(doubleValue3)) << 10 |
                          (uint16_t)(doubleValue4 == doubleValue3) << 0xe);
    if (doubleValue4 >= doubleValue3 && (doubleValue4 == doubleValue3) == 0) {
      return (char)(uintValue6);
    }
  }
  return (char)(((uint32_t)(((uint64_t)((int3)(uintValue6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));

}
