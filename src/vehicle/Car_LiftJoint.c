/*
 * Project I.G.I. (2000) - decompiled function 00430530
 *
 * Name      : Car_LiftJoint
 * Module    : vehicle
 * Signature : uint32_t Car_LiftJoint(int32_t arg1, int32_t arg2, double arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_LiftJoint(int32_t arg1, int32_t arg2, double arg3, double arg4)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  uint8_t local_c [8];
  float local_4;

  iVal1 = arg1 + 0x1c8 + arg2 * 0x38;
  iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  Model_GetLocalPoint(local_c,arg1,
                      *(uint32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x14c + arg2 * 0x18));
  fVal3 = local_4 - *(float *)(iVal1 + 8);
  if (fVal3 < 0.0) {
    fVal3 = -fVal3;
  }
  if (fVal3 + 0.001 < arg4 + *(float *)(iVal2 + 0x25c)) {
    local_4 = local_4 + arg4;
    fVal3 = local_4 - *(float *)(iVal2 + 0x25c);
    if (fVal3 <= *(float *)(iVal1 + 8)) {
      if (fVal3 < *(float *)(iVal1 + 8)) {
        arg3 = *(float *)(iVal1 + 8) - arg3;
        *(float *)(iVal1 + 8) = arg3;
        local_4 = local_4 - *(float *)(iVal2 + 0x25c);
        if (arg3 < local_4) {
          *(float *)(iVal1 + 8) = local_4;
        }
      }
    }
    else {
      arg3 = arg3 + *(float *)(iVal1 + 8);
      *(float *)(iVal1 + 8) = arg3;
      local_4 = local_4 - *(float *)(iVal2 + 0x25c);
      if (local_4 < arg3) {
        *(float *)(iVal1 + 8) = local_4;
        *(uint8_t *)(arg1 + 0x690) = 1;
        return;
      }
    }
    *(uint8_t *)(arg1 + 0x690) = 1;
  }
  return;
}
