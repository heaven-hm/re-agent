/*
 * Project I.G.I. (2000) - decompiled function 004F7630
 *
 * Name      : RainObj_Draw
 * Module    : fx
 * Signature : uint32_t RainObj_Draw(int32_t arg1)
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

uint32_t RainObj_Draw(int32_t arg1)
{
  int32_t iVal1;
  float * fPtr2;
  uint32_t * uPtr3;
  double * dPtr4;
  int32_t local_58;
  int32_t local_54;
  int32_t local_50;
  int32_t local_4c;
  float local_44;
  float local_40;
  float local_3c;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  iVal1 = *(int32_t *)(arg1 + 0xc);
  local_4c = 7;
  local_44 = *(float *)(iVal1 + 0x2c60) * 0.007874016;
  dPtr4 = (double *)(iVal1 + 0x70);
  local_40 = *(float *)(iVal1 + 0x2c64) * 0.007874016;
  local_3c = *(float *)(iVal1 + 0x2c68) * 0.007874016;
  do {
    local_50 = 7;
    do {
      local_54 = 7;
      do {
        if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 0x14)) != 0) && (local_58 = 0, 0 < *(int32_t *)(iVal1 + 0x2ca8))) {
          uPtr3 = (uint32_t *)(iVal1 + 0x2b4c);
          do {
            fPtr2 = (float *)*uPtr3;
            local_20 = (double)(*fPtr2 + (float)dPtr4[-1]);
            local_18 = (double)fPtr2[1] + *dPtr4;
            local_10 = (double)(fPtr2[2] + (float)dPtr4[1]);
            local_38 = (double)((fPtr2[6] + *fPtr2 + (float)dPtr4[-1]) -
                               *(float *)(iVal1 + 0x2c54));
            local_30 = (double)((fPtr2[7] + (float)((double)fPtr2[1] + *dPtr4)) -
                               *(float *)(iVal1 + 0x2c58));
            local_28 = (double)((fPtr2[8] + fPtr2[2] + (float)dPtr4[1]) -
                               *(float *)(iVal1 + 0x2c5c));
            SoundSys_LoadSoundDef
                      (&local_20,&local_38,&local_44,0,&local_44,fPtr2[9] * *(float *)(dPtr4 + 2))
            ;
            local_58 = local_58 + 1;
            uPtr3 = uPtr3 + 1;
          } while (local_58 < *(int32_t *)(iVal1 + 0x2ca8));
        }
        dPtr4 = dPtr4 + 4;
        local_54 = local_54 + -1;
      } while (local_54 != 0);
      local_50 = local_50 + -1;
    } while (local_50 != 0);
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  return;
}
