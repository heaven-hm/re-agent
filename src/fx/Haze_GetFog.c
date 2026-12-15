/*
 * Project I.G.I. (2000) - decompiled function 004DA300
 *
 * Name      : Haze_GetFog
 * Module    : fx
 * Signature : uint32_t Haze_GetFog(float *arg1, float *arg2, double *arg3, double *arg4, int32_t *arg5, int32_t arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Haze_GetFog(float *arg1, float *arg2, double *arg3, double *arg4, int32_t *arg5, int32_t arg6)
{
  float fVal1;
  double dVal2;
  int32_t iVal3;
  long double fVal4;
  long double fVal5;
  float local_34;
  float local_30;
  int32_t * local_28;
  int32_t local_24;
  float local_14;
  float local_10;
  float local_c;

  local_14 = (float)((long double)*arg4 - (long double)*arg3);
  local_10 = (float)((long double)arg4[1] - (long double)arg3[1]);
  local_c = (float)((long double)arg4[2] - (long double)arg3[2]);
  *arg1 = 0.0;
  arg1[1] = 0.0;
  arg1[2] = 0.0;
  *arg2 = 0.0;
  local_24 = 0;
  if (0 < arg6) {
    local_28 = arg5;
    do {
      local_30 = 1.0;
      iVal3 = *local_28;
      fVal1 = (float)((long double)1.0 /
                     (((long double)*(double *)(iVal3 + 0x78) - (long double)*(double *)(iVal3 + 0x70)) *
                     (long double)0.3));
      if ((0.0 < local_c) && (*(double *)(iVal3 + 0x78) < arg4[2])) {
        local_30 = (float)(((long double)*(double *)(iVal3 + 0x78) - (long double)arg3[2]) *
                          (long double)fVal1);
        if (0.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = 0.0;
        }
      }
      if ((local_c < 0.0) && (arg4[2] < *(double *)(iVal3 + 0x70))) {
        local_30 = (float)(((long double)arg3[2] - (long double)*(double *)(iVal3 + 0x70)) *
                          (long double)fVal1);
        if (0.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = 0.0;
        }
      }
      fVal4 = (long double)Vec3_FastLength(&local_14);
      fVal1 = (float)fVal4;
      if ((((long double)0.0 < fVal4) &&
          ((*(double *)(iVal3 + 0x70) < arg3[2] || (*(double *)(iVal3 + 0x70) < arg4[2])))) &&
         ((arg3[2] < *(double *)(iVal3 + 0x78) || (arg4[2] < *(double *)(iVal3 + 0x78))))) {
        if (((arg3[2] <= *(double *)(iVal3 + 0x70)) && (*(double *)(iVal3 + 0x78) <= arg4[2]))
           || ((*(double *)(iVal3 + 0x78) <= arg3[2] && (arg4[2] <= *(double *)(iVal3 + 0x70))
               ))) {
          fVal4 = (long double)*(double *)(iVal3 + 0x78) - (long double)*(double *)(iVal3 + 0x70);
          if (fVal4 < (long double)0.0) {
            fVal4 = -fVal4;
          }
          fVal5 = (long double)local_c;
          if (local_c < 0.0) {
            fVal5 = -fVal5;
          }
          fVal4 = (((long double)fVal1 * fVal4) / fVal5) * (long double)*(float *)(iVal3 + 0x6c);
          *arg2 = (float)(fVal4 * (long double)local_30 + (long double)*arg2);
          if (fVal4 != (long double)0.0) {
            fVal5 = (long double)local_34 + fVal4;
            goto label_004da70d;
          }
        }
        else {
          if ((((arg3[2] <= *(double *)(iVal3 + 0x70)) ||
               (*(double *)(iVal3 + 0x78) <= arg4[2])) ||
              (*(double *)(iVal3 + 0x78) <= arg3[2])) ||
             (arg4[2] <= *(double *)(iVal3 + 0x70))) {
            if (((arg3[2] <= *(double *)(iVal3 + 0x70)) ||
                (*(double *)(iVal3 + 0x78) <= arg3[2])) ||
               ((*(double *)(iVal3 + 0x70) < arg4[2] && (arg4[2] < *(double *)(iVal3 + 0x78)))
               )) {
              if (((arg4[2] <= *(double *)(iVal3 + 0x70)) ||
                  (*(double *)(iVal3 + 0x78) <= arg4[2])) ||
                 ((*(double *)(iVal3 + 0x70) < arg3[2] &&
                  (arg3[2] < *(double *)(iVal3 + 0x78))))) {
                Error_Show(string_Fog_layer_logic_error_0054867c);
                do {
                    // WARNING: Do nothing block with infinite loop
                } while( true );
              }
              if (*(double *)(iVal3 + 0x70) < arg3[2]) {
                dVal2 = *(double *)(iVal3 + 0x78);
              }
              else {
                dVal2 = *(double *)(iVal3 + 0x70);
              }
              if (0.0 <= dVal2 - arg4[2]) {
                if (*(double *)(iVal3 + 0x70) < arg3[2]) {
                  dVal2 = *(double *)(iVal3 + 0x78);
                }
                else {
                  dVal2 = *(double *)(iVal3 + 0x70);
                }
                dVal2 = dVal2 - arg4[2];
              }
              else if (*(double *)(iVal3 + 0x70) < arg3[2]) {
                dVal2 = -(*(double *)(iVal3 + 0x78) - arg4[2]);
              }
              else {
                dVal2 = -(*(double *)(iVal3 + 0x70) - arg4[2]);
              }
              fVal5 = (long double)local_c;
              if (local_c < 0.0) {
                fVal5 = -fVal5;
              }
              fVal4 = (long double)fVal1 * (long double)dVal2;
            }
            else {
              if (*(double *)(iVal3 + 0x70) < arg4[2]) {
                dVal2 = *(double *)(iVal3 + 0x78);
              }
              else {
                dVal2 = *(double *)(iVal3 + 0x70);
              }
              if (0.0 <= dVal2 - arg3[2]) {
                if (*(double *)(iVal3 + 0x70) < arg4[2]) {
                  dVal2 = *(double *)(iVal3 + 0x78);
                }
                else {
                  dVal2 = *(double *)(iVal3 + 0x70);
                }
                dVal2 = dVal2 - arg3[2];
              }
              else if (*(double *)(iVal3 + 0x70) < arg4[2]) {
                dVal2 = -(*(double *)(iVal3 + 0x78) - arg3[2]);
              }
              else {
                dVal2 = -(*(double *)(iVal3 + 0x70) - arg3[2]);
              }
              fVal5 = (long double)local_c;
              if (local_c < 0.0) {
                fVal5 = -fVal5;
              }
              fVal4 = (long double)fVal1 * (long double)dVal2;
            }
            fVal4 = fVal4 / fVal5;
          }
          else {
            fVal4 = (long double)fVal1;
          }
          fVal4 = fVal4 * (long double)*(float *)(iVal3 + 0x6c);
          *arg2 = (float)(fVal4 * (long double)local_30 + (long double)*arg2);
          if (fVal4 != (long double)0.0) {
            fVal5 = fVal4 + (long double)local_34;
label_004da70d:
            *arg1 = (float)(((long double)local_34 * (long double)*arg1 +
                               fVal4 * (long double)*(float *)(iVal3 + 0x80)) / fVal5);
            arg1[1] = (float)(((long double)local_34 * (long double)arg1[1] +
                                 fVal4 * (long double)*(float *)(iVal3 + 0x84)) / fVal5);
            arg1[2] = (float)(((long double)local_34 * (long double)arg1[2] +
                                 fVal4 * (long double)*(float *)(iVal3 + 0x88)) / fVal5);
            local_34 = (float)fVal5;
          }
        }
      }
      local_24 = local_24 + 1;
      local_28 = local_28 + 1;
    } while (local_24 < arg6);
  }
  return;
}
