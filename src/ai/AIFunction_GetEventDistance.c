/*
 * Project I.G.I. (2000) - decompiled function 0044E930
 *
 * Name      : AIFunction_GetEventDistance
 * Module    : ai
 * Signature : uint32_t AIFunction_GetEventDistance(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetEventDistance(uint32_t * param1)
{
  int32_t current;
  uint32_t * uintPtr2;
  long double floatValue3;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  current = AIEvent_GetCurrent();
  if (current == 0) {
    Error_Show((const char *)(uintptr_t)(string_No_EVENT_to_distance_0053da44));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  floatValue3 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(current + 0x10), (const Vec3d *)(uintptr_t)(globalData_005bda58 + 0x38));
  stackUint_20 = (uint32_t)(int64_t)ROUND(floatValue3);
  stackBytes_18[0] = stackUint_20;
  floatValue3 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(current + 0x10), (const Vec3d *)(uintptr_t)(globalData_005bda58 + 0x38));
  stackDouble_10 = (double)floatValue3;
  stackUintPtr_8 = &globalData_00567c74;
  uintPtr2 = stackBytes_18;
  for (current = 6; current != 0; current = current + -1) {
    *param1 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
