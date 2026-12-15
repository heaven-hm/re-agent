/*
 * Project I.G.I. (2000) - decompiled function 004ED010
 *
 * Name      : InputPort_InputHandler
 * Module    : inputport
 * Signature : uint32_t InputPort_InputHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 4/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

uint32_t InputPort_InputHandler(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  iVal3 = globalData_00a5ef9c * 0xb0;
  uVal5 = 0;
  iVal6 = *(int32_t *)(&globalData_00bc20a4 + iVal3);
  uPtr4 = *(uint32_t **)(&globalData_00bc20a8 + iVal3);
  stackF_c = 0.0;
  stackF_4 = 0.0;
  stackF_8 = 0.0;
  if (0 < iVal6) {
    do {
      uVal2 = uPtr4[1];
      if (uVal2 == 1) {
        if ((*(uint8_t *)((int32_t)&globalData_00c28c62 + uPtr4[2]) & 0x80) != 0) goto label_004ed081;
      }
      else {
        if (uVal2 == 2) {
          uVal2 = uPtr4[2] & (&globalData_00bcaa20)[globalData_00a5ef9c * 10];
        }
        else {
          if (uVal2 != 3) goto label_004ed083;
          uVal2 = uPtr4[2] & globalData_00c28f8c;
        }
        if (uVal2 != 0) {
label_004ed081:
          uVal5 = uVal5 | *uPtr4;
        }
      }
label_004ed083:
      uPtr4 = uPtr4 + 3;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
  }
  if (*(int32_t *)(&globalData_00bc20ac + iVal3) == 2) {
    stackF_c = (float)(&globalData_00bcaa0c)[globalData_00a5ef9c * 10];
    stackF_4 = (float)(&globalData_00bcaa18)[globalData_00a5ef9c * 10];
    stackF_8 = (float)(&globalData_00bcaa1c)[globalData_00a5ef9c * 10];
    stackF_10 = (float)(&globalData_00bcaa08)[globalData_00a5ef9c * 10];
  }
  else {
    stackF_10 = 0.0;
    if (*(int32_t *)(&globalData_00bc20ac + iVal3) == 3) {
      stackF_c = globalData_00c28f88;
      stackF_10 = _globalData_00c28f84;
    }
  }
  if ((uVal5 & 0x10) == 0) {
    if ((uVal5 & 0x20) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b0 + iVal3)) {
        if ((0.0 < *(float *)(&globalData_00bc20b0 + iVal3)) &&
           (fVal1 = *(float *)(&globalData_00bc20b0 + iVal3),
           *(float *)(&globalData_00bc20b0 + iVal3) = fVal1 - *(float *)(&globalData_00bc20e0 + iVal3),
           fVal1 - *(float *)(&globalData_00bc20e0 + iVal3) < 0.0)) goto label_004ed26f;
      }
      else {
        fVal1 = *(float *)(&globalData_00bc20b0 + iVal3);
        *(float *)(&globalData_00bc20b0 + iVal3) = *(float *)(&globalData_00bc20e0 + iVal3) + fVal1;
        if (0.0 < *(float *)(&globalData_00bc20e0 + iVal3) + fVal1) {
label_004ed26f:
          *(uint32_t *)(&globalData_00bc20b0 + iVal3) = 0;
        }
      }
    }
    else if (*(float *)(&globalData_00bc20c0 + iVal3) <= *(float *)(&globalData_00bc20b0 + iVal3)) {
      if ((*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20b0 + iVal3)) &&
         (fVal1 = *(float *)(&globalData_00bc20b0 + iVal3),
         *(float *)(&globalData_00bc20b0 + iVal3) = fVal1 - *(float *)(&globalData_00bc20d0 + iVal3),
         fVal1 - *(float *)(&globalData_00bc20d0 + iVal3) < *(float *)(&globalData_00bc20c0 + iVal3))) {
        *(uint32_t *)(&globalData_00bc20b0 + iVal3) = *(uint32_t *)(&globalData_00bc20c0 + iVal3);
      }
    }
    else {
      fVal1 = *(float *)(&globalData_00bc20b0 + iVal3);
      *(float *)(&globalData_00bc20b0 + iVal3) = *(float *)(&globalData_00bc20d0 + iVal3) + fVal1;
      if (*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20d0 + iVal3) + fVal1) {
        *(uint32_t *)(&globalData_00bc20b0 + iVal3) = *(uint32_t *)(&globalData_00bc20c0 + iVal3);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + iVal3) <= *(float *)(&globalData_00bc20b0 + iVal3)) {
    if (-*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20b0 + iVal3)) {
      fVal1 = *(float *)(&globalData_00bc20b0 + iVal3);
      *(float *)(&globalData_00bc20b0 + iVal3) = fVal1 - *(float *)(&globalData_00bc20d0 + iVal3);
      if (fVal1 - *(float *)(&globalData_00bc20d0 + iVal3) < -*(float *)(&globalData_00bc20c0 + iVal3)) {
        *(float *)(&globalData_00bc20b0 + iVal3) = -*(float *)(&globalData_00bc20c0 + iVal3);
      }
    }
  }
  else {
    fVal1 = *(float *)(&globalData_00bc20b0 + iVal3);
    *(float *)(&globalData_00bc20b0 + iVal3) = *(float *)(&globalData_00bc20d0 + iVal3) + fVal1;
    if (-*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20d0 + iVal3) + fVal1) {
      *(float *)(&globalData_00bc20b0 + iVal3) = -*(float *)(&globalData_00bc20c0 + iVal3);
    }
  }
  if ((uVal5 & 0x40) == 0) {
    if ((uVal5 & 0x80) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b4 + iVal3)) {
        if ((*(float *)(&globalData_00bc20b4 + iVal3) <= 0.0) ||
           (fVal1 = *(float *)(&globalData_00bc20b4 + iVal3),
           *(float *)(&globalData_00bc20b4 + iVal3) = fVal1 - *(float *)(&globalData_00bc20e4 + iVal3),
           0.0 <= fVal1 - *(float *)(&globalData_00bc20e4 + iVal3))) goto label_004ed420;
      }
      else {
        fVal1 = *(float *)(&globalData_00bc20b4 + iVal3);
        *(float *)(&globalData_00bc20b4 + iVal3) = *(float *)(&globalData_00bc20e4 + iVal3) + fVal1;
        if (*(float *)(&globalData_00bc20e4 + iVal3) + fVal1 <= 0.0) goto label_004ed420;
      }
      *(uint32_t *)(&globalData_00bc20b4 + iVal3) = 0;
    }
    else if (*(float *)(&globalData_00bc20c0 + iVal3) <= *(float *)(&globalData_00bc20b4 + iVal3)) {
      if ((*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20b4 + iVal3)) &&
         (fVal1 = *(float *)(&globalData_00bc20b4 + iVal3),
         *(float *)(&globalData_00bc20b4 + iVal3) = fVal1 - *(float *)(&globalData_00bc20d4 + iVal3),
         fVal1 - *(float *)(&globalData_00bc20d4 + iVal3) < *(float *)(&globalData_00bc20c0 + iVal3))) {
        *(uint32_t *)(&globalData_00bc20b4 + iVal3) = *(uint32_t *)(&globalData_00bc20c0 + iVal3);
      }
    }
    else {
      fVal1 = *(float *)(&globalData_00bc20b4 + iVal3);
      *(float *)(&globalData_00bc20b4 + iVal3) = *(float *)(&globalData_00bc20d4 + iVal3) + fVal1;
      if (*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20d4 + iVal3) + fVal1) {
        *(uint32_t *)(&globalData_00bc20b4 + iVal3) = *(uint32_t *)(&globalData_00bc20c0 + iVal3);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + iVal3) <= *(float *)(&globalData_00bc20b4 + iVal3)) {
    if (-*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20b4 + iVal3)) {
      fVal1 = *(float *)(&globalData_00bc20b4 + iVal3);
      *(float *)(&globalData_00bc20b4 + iVal3) = fVal1 - *(float *)(&globalData_00bc20d4 + iVal3);
      if (fVal1 - *(float *)(&globalData_00bc20d4 + iVal3) < -*(float *)(&globalData_00bc20c0 + iVal3)) {
        *(float *)(&globalData_00bc20b4 + iVal3) = -*(float *)(&globalData_00bc20c0 + iVal3);
      }
    }
  }
  else {
    fVal1 = *(float *)(&globalData_00bc20b4 + iVal3);
    *(float *)(&globalData_00bc20b4 + iVal3) = *(float *)(&globalData_00bc20d4 + iVal3) + fVal1;
    if (-*(float *)(&globalData_00bc20c0 + iVal3) < *(float *)(&globalData_00bc20d4 + iVal3) + fVal1) {
      *(float *)(&globalData_00bc20b4 + iVal3) = -*(float *)(&globalData_00bc20c0 + iVal3);
    }
  }
label_004ed420:
  stackF_10 = stackF_10 + *(float *)(&globalData_00bc20b0 + iVal3);
  stackF_c = stackF_c + *(float *)(&globalData_00bc20b4 + iVal3);
  if (-1.0 <= stackF_10) {
    if (1.0 < stackF_10) {
      stackF_10 = 1.0;
    }
  }
  else {
    stackF_10 = -1.0;
  }
  if (-1.0 <= stackF_c) {
    if (1.0 < stackF_c) {
      stackF_c = 1.0;
    }
  }
  else {
    stackF_c = -1.0;
  }
  stackF_4 = stackF_4 + *(float *)(&globalData_00bc20b8 + iVal3);
  fVal1 = *(float *)(&globalData_00bc20bc + iVal3);
  if (0.0 <= stackF_4) {
    if (1.0 < stackF_4) {
      stackF_4 = 1.0;
    }
  }
  else {
    stackF_4 = 0.0;
  }
  *(float *)(arg1 + 4) = stackF_10;
  *(uint32_t *)(arg1 + 0x1c) = uVal5;
  *(float *)(arg1 + 0xc) = stackF_4;
  *(float *)(arg1 + 8) = stackF_c;
  *(float *)(arg1 + 0x10) = stackF_8 + fVal1;
  return;
}
