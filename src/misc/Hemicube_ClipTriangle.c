/*
 * Project I.G.I. (2000) - decompiled function 00521960
 *
 * Name      : Hemicube_ClipTriangle
 * Module    : misc
 * Signature : uint32_t Hemicube_ClipTriangle(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, double arg11, double arg12, double arg13, double arg14, float *arg15, uint32_t *arg16, uint32_t *arg17, float *arg18, uint32_t *arg19, uint32_t *arg20, uint32_t arg21)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Hemicube_ClipTriangle(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, double arg11, double arg12, double arg13, double arg14, float *arg15, uint32_t *arg16, uint32_t *arg17, float *arg18, uint32_t *arg19, uint32_t *arg20, uint32_t arg21)
{
  float * fPtr1;
  float * fPtr2;
  float fVal3;
  float fVal4;
  float fVal5;
  float * fPtr6;
  float * fPtr7;
  uint32_t * uPtr8;
  float * fPtr9;
  float * fPtr10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t iVal13;
  int32_t local_68;
  uint32_t local_64 [3];
  float local_58 [5];
  uint32_t local_44;
  float local_40;
  float local_3c;
  float local_38 [4];
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  float local_14;
  float local_10;
  float local_c;

  if (((0.0 <= arg15[2]) && (0.0 <= (float)arg16[2])) && (0.0 <= (float)arg17[2])) {
    Hemicube_DrawTriangle
              (arg1,arg2,arg3,arg4,arg5,arg6,arg7,arg8,arg9,arg10,
               arg15,arg16,arg17,arg18,arg19,arg20,arg21);
    return;
  }
  local_38[0] = *arg15;
  local_38[1] = arg15[1];
  local_38[2] = arg15[2];
  local_38[3] = (float)*arg16;
  local_28 = arg16[1];
  local_24 = arg16[2];
  local_20 = *arg17;
  local_1c = arg17[1];
  local_18 = arg17[2];
  iVal12 = 3;
  local_58[1] = arg18[1];
  local_58[0] = *arg18;
  local_58[2] = (float)*arg19;
  local_58[3] = (float)arg19[1];
  local_58[4] = (float)*arg20;
  local_44 = arg20[1];
  uPtr8 = local_64;
  fPtr7 = local_38 + 2;
  do {
    *uPtr8 = (uint32_t)(*fPtr7 <= 0.0);
    fPtr7 = fPtr7 + 3;
    uPtr8 = uPtr8 + 1;
    iVal12 = iVal12 + -1;
  } while (iVal12 != 0);
  iVal12 = local_64[1] + local_64[2] + local_64[0];
  if (iVal12 != 3) {
    if (iVal12 == 2) {
      iVal12 = 0;
      uPtr8 = local_64;
      do {
        if (*uPtr8 == 0) goto label_00521ac5;
        iVal12 = iVal12 + 1;
        uPtr8 = uPtr8 + 1;
      } while (iVal12 < 3);
      iVal12 = local_68;
label_00521ac5:
      iVal13 = 0;
      fPtr7 = local_58;
      fPtr6 = local_38 + 2;
      do {
        if (iVal13 != iVal12) {
          fVal3 = *fPtr6;
          *fPtr6 = fVal3 + 4.096;
          fVal4 = local_38[iVal12 * 3 + 2];
          fVal5 = local_38[iVal12 * 3 + 2];
          *fPtr6 = 4.096;
          fVal3 = (4.096 - fVal4) / ((fVal3 + 4.096) - fVal5);
          fPtr6[-2] = (fPtr6[-2] - local_38[iVal12 * 3]) * fVal3 + local_38[iVal12 * 3];
          fPtr6[-1] = (fPtr6[-1] - local_38[iVal12 * 3 + 1]) * fVal3 + local_38[iVal12 * 3 + 1];
          *fPtr7 = (*fPtr7 - local_58[iVal12 * 2]) * fVal3 + local_58[iVal12 * 2];
          fPtr7[1] = (fPtr7[1] - local_58[iVal12 * 2 + 1]) * fVal3 + local_58[iVal12 * 2 + 1];
        }
        iVal13 = iVal13 + 1;
        fPtr6 = fPtr6 + 3;
        fPtr7 = fPtr7 + 2;
      } while (iVal13 < 3);
      iVal12 = 3;
      fPtr7 = local_38 + 1;
      fPtr6 = local_58;
      do {
        fVal3 = 1.0 / fPtr7[1];
        iVal12 = iVal12 + -1;
        fPtr7[1] = fVal3;
        fPtr7[-1] = fVal3 * fPtr7[-1] * arg13 + arg11;
        *fPtr7 = fVal3 * *fPtr7 * arg14 + arg12;
        *fPtr6 = fVal3 * *fPtr6;
        fPtr6[1] = fVal3 * fPtr6[1];
        fPtr7 = fPtr7 + 3;
        fPtr6 = fPtr6 + 2;
      } while (iVal12 != 0);
      Hemicube_DrawTriangle
                (arg1,arg2,arg3,arg4,arg5,arg6,arg7,arg8,arg9,arg10,
                 local_38,local_38 + 3,&local_20,local_58,local_58 + 2,local_58 + 4,arg21);
      return;
    }
    uPtr8 = local_64;
    iVal12 = 0;
    do {
      if (*uPtr8 != 0) {
        iVal13 = iVal12;
        goto label_00521c0f;
      }
      iVal13 = iVal12 + 1;
      uPtr8 = uPtr8 + 1;
      iVal12 = iVal13;
    } while (iVal13 < 3);
    iVal12 = local_68;
label_00521c0f:
    iVal11 = (iVal13 + 1) % 3;
    iVal13 = (iVal13 + 2) % 3;
    fPtr7 = local_58 + iVal12 * 2;
    fPtr6 = local_38 + iVal12 * 3;
    fPtr1 = local_58 + iVal13 * 2;
    local_14 = *fPtr6;
    fPtr2 = local_38 + iVal13 * 3;
    local_10 = local_38[iVal12 * 3 + 1];
    local_40 = *fPtr7;
    local_c = local_38[iVal12 * 3 + 2];
    fVal3 = local_38[iVal12 * 3 + 2];
    local_3c = local_58[iVal12 * 2 + 1];
    local_38[iVal12 * 3 + 2] = fVal3 + 4.096;
    fVal4 = local_38[iVal11 * 3 + 2];
    fVal5 = local_38[iVal11 * 3 + 2];
    local_38[iVal12 * 3 + 2] = 4.096;
    fVal3 = (4.096 - fVal4) / ((fVal3 + 4.096) - fVal5);
    *fPtr6 = (*fPtr6 - local_38[iVal11 * 3]) * fVal3 + local_38[iVal11 * 3];
    local_38[iVal12 * 3 + 1] =
         (local_38[iVal12 * 3 + 1] - local_38[iVal11 * 3 + 1]) * fVal3 + local_38[iVal11 * 3 + 1];
    *fPtr7 = (*fPtr7 - local_58[iVal11 * 2]) * fVal3 + local_58[iVal11 * 2];
    local_58[iVal12 * 2 + 1] =
         (local_58[iVal12 * 2 + 1] - local_58[iVal11 * 2 + 1]) * fVal3 + local_58[iVal11 * 2 + 1];
    fVal3 = local_c + 4.096;
    local_c = fVal3;
    local_c = 4.096;
    fVal3 = (4.096 - local_38[iVal13 * 3 + 2]) / (fVal3 - local_38[iVal13 * 3 + 2]);
    iVal12 = 4;
    local_14 = (local_14 - *fPtr2) * fVal3 + *fPtr2;
    local_10 = (local_10 - local_38[iVal13 * 3 + 1]) * fVal3 + local_38[iVal13 * 3 + 1];
    local_40 = (local_40 - *fPtr1) * fVal3 + *fPtr1;
    local_3c = (local_3c - local_58[iVal13 * 2 + 1]) * fVal3 + local_58[iVal13 * 2 + 1];
    fPtr9 = local_38 + 1;
    fPtr10 = local_58;
    do {
      fVal3 = 1.0 / fPtr9[1];
      iVal12 = iVal12 + -1;
      fPtr9[1] = fVal3;
      fPtr9[-1] = fVal3 * fPtr9[-1] * arg13 + arg11;
      *fPtr9 = fVal3 * *fPtr9 * arg14 + arg12;
      *fPtr10 = fVal3 * *fPtr10;
      fPtr10[1] = fVal3 * fPtr10[1];
      fPtr9 = fPtr9 + 3;
      fPtr10 = fPtr10 + 2;
    } while (iVal12 != 0);
    Hemicube_DrawTriangle
              (arg1,arg2,arg3,arg4,arg5,arg6,arg7,arg8,arg9,arg10,
               local_38,local_38 + 3,&local_20,local_58,local_58 + 2,local_58 + 4,arg21);
    Hemicube_DrawTriangle
              (arg1,arg2,arg3,arg4,arg5,arg6,arg7,arg8,arg9,arg10,
               fPtr2,fPtr6,&local_14,fPtr1,fPtr7,&local_40,arg21);
  }
  return;
}
