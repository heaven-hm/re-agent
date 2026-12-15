/*
 * Project I.G.I. (2000) - decompiled function 00430D10
 *
 * Name      : Car_UpdateWheel
 * Module    : vehicle
 * Signature : uint32_t Car_UpdateWheel(int32_t arg1, int32_t arg2, int32_t arg3)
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

uint32_t Car_UpdateWheel(int32_t arg1, int32_t arg2, int32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  uint32_t uVal8;
  float fVal9;
  long double fVal10;
  long double fVal11;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  iVal2 = iVal3 + arg2 * 0x14;
  local_54 = *(float *)(iVal3 + 0x120 + arg2 * 0x14) * 0.017453292 * *(float *)(arg1 + 0x72c);
  if ((*(char *)(iVal2 + 0x11d) != '\0') &&
     (((iVal1 = arg1 + arg2 * 0x1c, *(char *)(arg1 + 0x75d + arg2 * 0x1c) != '\0' &&
       (*(float *)(arg1 + 0x720) != 0.0)) || (*(char *)(arg1 + 0x6d9) != '\0')))) {
    fVal4 = *(float *)(arg1 + 0xf8);
    local_34 = *(uint32_t *)(iVal1 + 0x76c);
    fVal10 = ((long double)*(float *)(*(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4) + 0x1c) *
              (long double)*(float *)(arg1 + 0x720) * (long double)44.600887) /
             (long double)*(int32_t *)(arg1 + 0x758);
    local_30 = *(uint32_t *)(iVal1 + 0x770);
    fVal5 = *(float *)(arg1 + 0x74);
    local_2c = *(uint32_t *)(iVal1 + 0x774);
    fVal6 = *(float *)(arg1 + 0x8c);
    fVal7 = *(float *)(arg1 + 0x80);
    if (((*(float *)(iVal1 + 0x760) != fVal5) || (*(float *)(iVal1 + 0x764) != fVal7)) ||
       (*(float *)(iVal1 + 0x768) != fVal6)) {
      fVal9 = fVal6 * *(float *)(iVal1 + 0x764) - fVal7 * *(float *)(iVal1 + 0x768);
      fVal6 = -(fVal6 * *(float *)(iVal1 + 0x760) - fVal5 * *(float *)(iVal1 + 0x768));
      fVal5 = fVal7 * *(float *)(iVal1 + 0x760) - fVal5 * *(float *)(iVal1 + 0x764);
      local_40 = fVal6 * *(float *)(iVal1 + 0x768) - fVal5 * *(float *)(iVal1 + 0x764);
      local_3c = -(fVal9 * *(float *)(iVal1 + 0x768) - fVal5 * *(float *)(iVal1 + 0x760));
      local_38 = fVal9 * *(float *)(iVal1 + 0x764) - fVal6 * *(float *)(iVal1 + 0x760);
    }
    if (*(char *)(iVal3 + 0x261) != '\0') {
      fVal11 = (long double)Car_GetTrackFactor(arg1,arg3);
      fVal10 = fVal11 * (long double)(float)fVal10;
    }
    fVal10 = fVal10 - (long double)fVal4;
    fVal4 = (float)(fVal10 * (long double)local_40);
    fVal5 = (float)(fVal10 * (long double)local_3c);
    fVal10 = fVal10 * (long double)local_38;
    local_40 = (float)((long double)fVal5 * (long double)*(float *)(arg1 + 0x7c) +
                      fVal10 * (long double)*(float *)(arg1 + 0x88) +
                      (long double)fVal4 * (long double)*(float *)(arg1 + 0x70));
    local_3c = (float)(fVal10 * (long double)*(float *)(arg1 + 0x8c) +
                      (long double)fVal4 * (long double)*(float *)(arg1 + 0x74) +
                      (long double)fVal5 * (long double)*(float *)(arg1 + 0x80));
    local_38 = (float)((long double)fVal5 * (long double)*(float *)(arg1 + 0x84) +
                      fVal10 * (long double)*(float *)(arg1 + 0x90) +
                      (long double)fVal4 * (long double)*(float *)(arg1 + 0x78));
    Matrix_SetRotZ(&local_28,-local_54);
    local_20 = local_20 * local_38;
    local_1c = local_1c * local_40;
    local_14 = local_14 * local_38;
    local_38 = local_c * local_3c + local_8 * local_38 + local_10 * local_40;
    local_40 = local_24 * local_3c + local_20 + local_28 * local_40;
    local_3c = local_18 * local_3c + local_14 + local_1c;
    Body_AddForce(arg1 + 0xf0,&local_40);
  }
  iVal3 = arg1 + arg2 * 0x1c;
  if ((*(char *)(arg1 + 0x75d + arg2 * 0x1c) != '\0') && (-1 < arg3)) {
    iVal1 = arg1 + 0x1bc + arg3 * 0x38;
    if (*(char *)(iVal2 + 0x11c) == '\0') {
      local_54 = 0.0;
    }
    uVal8 = *(uint32_t *)(iVal1 + 0x1c);
    arg3 = *(uint32_t *)(iVal1 + 0x20);
    if (*(char *)(arg1 + 0x744) != '\0') {
      *(float *)(arg1 + 0x720) = *(float *)(arg1 + 0x720) * 0.95;
      arg3 = uVal8;
    }
    Car_WheelForce(arg1 + 0xf0,arg1 + 0x70,iVal3 + 0x76c,iVal3 + 0x760,local_54,uVal8,
                        arg3,0x42a3d70a);
  }
  return;
}
