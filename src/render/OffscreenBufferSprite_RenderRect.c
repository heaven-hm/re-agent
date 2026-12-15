/*
 * Project I.G.I. (2000) - decompiled function 0050EDC0
 *
 * Name      : OffscreenBufferSprite_RenderRect
 * Module    : render
 * Signature : uint32_t OffscreenBufferSprite_RenderRect(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t OffscreenBufferSprite_RenderRect(int32_t arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  int32_t iVal11;
  uint32_t uVal12;
  int32_t iVal13;
  int32_t iVal14;
  int32_t iVal15;
  int32_t iVal16;
  uint32_t * uPtr17;
  int32_t local_54;
  uint32_t * local_50;
  int32_t local_44;
  uint64_t local_10;
  int32_t local_8;

  if (globalData_00bcaaa8 != 0) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0x50)));
    iVal14 = (int32_t)local_10;
    iVal15 = globalData_00bcaaa0 * (int32_t)local_10;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0x4c)));
    iVal3 = (int32_t)local_10;
    local_50 = (uint32_t *)(globalData_00bcaaa8 + (iVal15 + (int32_t)local_10) * 4);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(globalData_00bcaac0));
    iVal15 = (int32_t)local_10;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(globalData_00bcaac4));
    iVal4 = (int32_t)local_10;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(_globalData_00bcaac8));
    iVal16 = (int32_t)local_10 + iVal15;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(_globalData_00bcaacc));
    iVal11 = (int32_t)local_10 + iVal4;
    if (((iVal3 < iVal16) && (iVal14 < iVal11)) &&
       (igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0x6c))),
       iVal15 <= (int32_t)local_10 + iVal3)) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0x70)));
      iVal13 = (int32_t)local_10;
      if (iVal4 <= (int32_t)local_10 + iVal14) {
        fVal1 = *(float *)(arg1 + 0x54);
        fVal2 = 1.0 - fVal1;
        local_44 = 0;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(fVal1 * *(float *)(arg1 + 0x58) * 255.0));
        iVal5 = (int32_t)local_10;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(fVal1 * *(float *)(arg1 + 0x5c) * 255.0));
        iVal6 = (int32_t)local_10;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (int32_t)(int64_t)ROUND(fVal1 * *(float *)(arg1 + 0x60) * 255.0));
        iVal7 = (int32_t)local_10;
        if (0 < iVal13) {
          do {
            if (((iVal4 <= iVal14) && (iVal14 < iVal11)) &&
               (local_54 = 0, 0.0 < *(float *)(arg1 + 0x6c))) {
              iVal13 = iVal3;
              uPtr17 = local_50;
              do {
                if ((iVal15 <= iVal13) && (iVal13 < iVal16)) {
                  uVal12 = *uPtr17;
                  local_10 = (uint64_t)(uVal12 & 0xff);
                  local_8 = (int32_t)(int64_t)ROUND((float)(uVal12 >> 0x10 & 0xff) * fVal2);
                  uVal9 = iVal5 + local_8;
                  local_8 = (int32_t)(int64_t)ROUND((float)(uVal12 >> 8 & 0xff) * fVal2);
                  iVal8 = local_8;
                  local_8 = (int32_t)(int64_t)ROUND((float)local_10 * fVal2);
                  uVal12 = 0xff;
                  if (uVal9 < 0x100) {
                    uVal12 = uVal9;
                  }
                  uVal9 = iVal8 + iVal6;
                  if (0xff < uVal9) {
                    uVal9 = 0xff;
                  }
                  uVal10 = local_8 + iVal7;
                  if (0xff < uVal10) {
                    uVal10 = 0xff;
                  }
                  *uPtr17 = ((uVal12 & 0xff) << 8 | uVal9 & 0xffff) << 8 | uVal10 & 0xffffff;
                }
                uPtr17 = uPtr17 + 1;
                local_54 = local_54 + 1;
                iVal13 = iVal13 + 1;
              } while ((float)local_54 < *(float *)(arg1 + 0x6c));
            }
            local_50 = local_50 + globalData_00bcaaa0;
            local_8 = (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0x70));
            local_44 = local_44 + 1;
            iVal14 = iVal14 + 1;
          } while (local_44 < local_8);
        }
      }
    }
  }
  return;
}
