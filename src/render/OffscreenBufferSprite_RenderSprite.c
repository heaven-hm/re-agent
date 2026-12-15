/*
 * Project I.G.I. (2000) - decompiled function 0050F070
 *
 * Name      : OffscreenBufferSprite_RenderSprite
 * Module    : render
 * Signature : uint32_t OffscreenBufferSprite_RenderSprite(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t OffscreenBufferSprite_RenderSprite(int32_t arg1)
{
  uint16_t uVal1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  bool bVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t iVal13;
  int32_t iVal14;
  uint32_t * uPtr15;
  uint16_t * uPtr16;
  int32_t iVal17;
  uint32_t uVal18;
  uint8_t * bPtr19;
  uint32_t * uPtr20;
  int32_t iVal21;
  uint64_t local_88;
  int32_t local_80;
  int32_t local_7c;
  int32_t local_78;
  uint32_t * local_74;
  uint8_t * local_70;
  int32_t local_6c;
  uint32_t local_5c;
  int32_t local_40;
  uint32_t local_38;

  if (globalData_00bcaaa8 != 0) {
    iVal12 = (int32_t)*(int16_t *)(arg1 + 0x10);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND((float)iVal12 * *(float *)(arg1 + 0x44)));
    iVal2 = (uint32_t)local_88;
    fVal3 = (float)(int32_t)*(int16_t *)(arg1 + 0x12);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(fVal3 * *(float *)(arg1 + 0x48)));
    iVal21 = (uint32_t)local_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND((float)iVal12 * *(float *)(arg1 + 100)));
    iVal9 = (uint32_t)local_88 - iVal2;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(fVal3 * *(float *)(arg1 + 0x68)));
    local_80 = (uint32_t)local_88 - iVal21;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x50)));
    iVal11 = (uint32_t)local_88;
    iVal17 = globalData_00bcaaa0 * (uint32_t)local_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x4c)));
    iVal7 = (uint32_t)local_88;
    local_74 = (uint32_t *)(globalData_00bcaaa8 + (iVal17 + (uint32_t)local_88) * 4);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(globalData_00bcaac0));
    iVal17 = (uint32_t)local_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(globalData_00bcaac4));
    iVal8 = (uint32_t)local_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(_globalData_00bcaac8));
    iVal13 = (uint32_t)local_88 + iVal17;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND(_globalData_00bcaacc));
    iVal14 = (uint32_t)local_88 + iVal8;
    if ((((iVal7 < iVal13) && (iVal11 < iVal14)) && (iVal17 <= iVal7 + iVal9)) &&
       (iVal8 <= iVal11 + local_80)) {
      if (((*(int32_t *)(arg1 + 0x58) != 0x3f800000) || (*(int32_t *)(arg1 + 0x5c) != 0x3f800000)) ||
         (bVal6 = true, *(int32_t *)(arg1 + 0x60) != 0x3f800000)) {
        bVal6 = false;
      }
      if (*(int16_t *)(arg1 + 0x40) == 0) {
        if (*(int16_t *)(arg1 + 0x16) == 2) {
          local_70 = (uint8_t *)(*(int32_t *)(arg1 + 0x18) +
                             (*(int16_t *)(arg1 + 0x14) * iVal21 & 0xfffffffeU));
          if (0 < local_80) {
            do {
              if (((iVal8 <= iVal11) && (iVal11 < iVal14)) && (0 < iVal9)) {
                uPtr16 = (uint16_t *)((int32_t)local_70 + iVal2 * 2);
                iVal21 = iVal7;
                uPtr15 = local_74;
                local_6c = iVal9;
                do {
                  if (((iVal17 <= iVal21) && (iVal21 < iVal13)) &&
                     (uVal1 = *uPtr16, (uVal1 & 0x8000) != 0)) {
                    if (bVal6) {
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)uVal1);
                      uVal10 = (((uint32_t)local_88 & 0x7c00) << 3 | (uint32_t)local_88 & 0x3e0) << 3;
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)local_88 & 0x1f);
                    }
                    else {
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)
                                 ROUND((float)((uVal1 & 0x3e0) >> 5) * *(float *)(arg1 + 0x5c)));
                      uVal10 = (uint32_t)local_88;
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)
                                 ROUND((float)((uVal1 & 0x7c00) >> 10) * *(float *)(arg1 + 0x58)));
                      uVal10 = (uVal10 | (uint32_t)local_88 << 8) << 8;
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND((float)(uVal1 & 0x1f) * *(float *)(arg1 + 0x60)));
                    }
                    *uPtr15 = (uVal10 | (uint32_t)local_88) << 3;
                  }
                  uPtr16 = uPtr16 + 1;
                  iVal21 = iVal21 + 1;
                  uPtr15 = uPtr15 + 1;
                  local_6c = local_6c + -1;
                } while (local_6c != 0);
              }
              local_74 = local_74 + globalData_00bcaaa0;
              iVal11 = iVal11 + 1;
              local_80 = local_80 + -1;
              local_70 = (uint8_t *)((int32_t)local_70 + ((int32_t)*(int16_t *)(arg1 + 0x14) & 0xfffffffeU));
            } while (local_80 != 0);
          }
        }
        else {
          if (*(int16_t *)(arg1 + 0x16) != 3) {
            Error_Show(string_OffscreenBufferSprite_RenderSpri_0054eb58);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          local_78 = *(int32_t *)(arg1 + 0x18) + (*(int16_t *)(arg1 + 0x14) * iVal21 & 0xfffffffcU);
          if (0 < local_80) {
            local_7c = local_80;
            do {
              if (((iVal8 <= iVal11) && (iVal11 < iVal14)) && (0 < iVal9)) {
                uPtr15 = (uint32_t *)(local_78 + iVal2 * 4);
                iVal21 = iVal7;
                uPtr20 = local_74;
                local_6c = iVal9;
                do {
                  if ((iVal17 <= iVal21) && (iVal21 < iVal13)) {
                    uVal10 = *uPtr15;
                    fVal3 = (float)(uVal10 >> 0x18) * 0.003921569;
                    if (fVal3 != 0.0) {
                      fVal4 = 1.0 - fVal3;
                      uVal18 = *uPtr20;
                      local_88 = (uint64_t)(uVal18 & 0xff);
                      fVal5 = (float)(uVal18 >> 0x10 & 0xff) * fVal4 * 0.003921569 +
                              (float)(uVal10 >> 0x10 & 0xff) * *(float *)(arg1 + 0x58) * fVal3 *
                              0.003921569;
                      if (0.0 <= fVal5) {
                        if (1.0 < fVal5) {
                          fVal5 = 1.0;
                        }
                      }
                      else {
                        fVal5 = 0.0;
                      }
                      local_40 = (int32_t)(int64_t)ROUND(fVal5 * 255.0);
                      fVal5 = (float)(uVal18 >> 8 & 0xff) * fVal4 * 0.003921569 +
                              (float)(uVal10 >> 8 & 0xff) * *(float *)(arg1 + 0x5c) * fVal3 *
                              0.003921569;
                      if (0.0 <= fVal5) {
                        if (1.0 < fVal5) {
                          fVal5 = 1.0;
                        }
                      }
                      else {
                        fVal5 = 0.0;
                      }
                      local_38 = (uint32_t)(int64_t)ROUND(fVal5 * 255.0);
                      fVal3 = (float)local_88 * fVal4 * 0.003921569 +
                              (float)(uVal10 & 0xff) * *(float *)(arg1 + 0x60) * fVal3 *
                              0.003921569;
                      if (0.0 <= fVal3) {
                        if (1.0 < fVal3) {
                          fVal3 = 1.0;
                        }
                      }
                      else {
                        fVal3 = 0.0;
                      }
                      local_5c = (uint32_t)(int64_t)ROUND(fVal3 * 255.0);
                      *uPtr20 = (local_40 << 8 | local_38) << 8 | local_5c;
                    }
                  }
                  iVal21 = iVal21 + 1;
                  uPtr15 = uPtr15 + 1;
                  uPtr20 = uPtr20 + 1;
                  local_6c = local_6c + -1;
                } while (local_6c != 0);
              }
              local_74 = local_74 + globalData_00bcaaa0;
              iVal11 = iVal11 + 1;
              local_78 = local_78 + ((int32_t)*(int16_t *)(arg1 + 0x14) & 0xfffffffcU);
              local_7c = local_7c + -1;
            } while (local_7c != 0);
            return;
          }
        }
      }
      else {
        iVal2 = *(int32_t *)(arg1 + 0x38);
        local_70 = *(uint8_t **)(arg1 + 0x18);
        local_6c = 0;
        if (0 < *(int16_t *)(arg1 + 0x12)) {
          do {
            if (((iVal8 <= iVal11) && (iVal11 < iVal14)) && (iVal21 = 0, 0 < iVal12)) {
              uPtr15 = local_74;
              bPtr19 = local_70;
              do {
                if ((iVal17 <= (int32_t)(bPtr19 + (iVal7 - (int32_t)local_70))) &&
                   ((int32_t)(bPtr19 + (iVal7 - (int32_t)local_70)) < iVal13)) {
                  if (bVal6) {
                    uVal10 = (uint32_t)*(uint16_t *)(iVal2 + (uint32_t)*bPtr19 * 2);
                  }
                  else {
                    uVal1 = *(uint16_t *)(iVal2 + (uint32_t)*bPtr19 * 2);
                    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)
                               ROUND((float)((uVal1 & 0x7e0) >> 5) * *(float *)(arg1 + 0x5c)));
                    uVal10 = (uint32_t)local_88;
                    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND((float)(uVal1 >> 0xb) * *(float *)(arg1 + 0x58)));
                    uVal18 = (uint32_t)local_88 << 9;
                    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_88))){(const void *)&(local_88)}), 0, (uint32_t)(int64_t)ROUND((float)(uVal1 & 0x1f) * *(float *)(arg1 + 0x60)));
                    uVal10 = ((uVal10 | uVal18) << 7 | (uint32_t)local_88) << 3;
                  }
                  *uPtr15 = uVal10;
                }
                iVal12 = (int32_t)*(int16_t *)(arg1 + 0x10);
                iVal21 = iVal21 + 1;
                bPtr19 = bPtr19 + 1;
                uPtr15 = uPtr15 + 1;
              } while (iVal21 < iVal12);
            }
            local_74 = local_74 + globalData_00bcaaa0;
            local_70 = local_70 + *(int16_t *)(arg1 + 0x14);
            local_6c = local_6c + 1;
            iVal11 = iVal11 + 1;
          } while (local_6c < *(int16_t *)(arg1 + 0x12));
          return;
        }
      }
    }
  }
  return;
}
