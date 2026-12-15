/*
 * Project I.G.I. (2000) - decompiled function 0044E930
 *
 * Name      : AIFunction_GetEventDistance
 * Module    : ai
 * Signature : uint32_t AIFunction_GetEventDistance(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetEventDistance(uint32_t *arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  long double fVal3;
  uint32_t stackU_20;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  iVal1 = AIEvent_GetCurrent();
  if (iVal1 == 0) {
    Error_Show(string_No_EVENT_to_distance_0053da44);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  fVal3 = (long double)Vec3d_Distance(iVal1 + 0x10,globalData_005bda58 + 0x38);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal3);
  stackArr_18[0] = stackU_20;
  fVal3 = (long double)Vec3d_Distance(iVal1 + 0x10,globalData_005bda58 + 0x38);
  stackD_10 = (double)fVal3;
  stackUPtr_8 = &globalData_00567c74;
  uPtr2 = stackArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
