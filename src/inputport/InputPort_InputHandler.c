/*
 * Project I.G.I. (2000) - decompiled function 004ED010
 *
 * Name      : InputPort_InputHandler
 * Module    : inputport
 * Signature : void InputPort_InputHandler(int32_t parameter1)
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

void InputPort_InputHandler(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  integerValue3 = globalData_00a5ef9c * 0xb0;
  unsignedValue5 = 0;
  integerValue6 = *(int32_t *)(&globalData_00bc20a4 + integerValue3);
  unsignedPointer4 = *(uint32_t **)(&globalData_00bc20a8 + integerValue3);
  stackFloatValue_c = 0.0;
  stackFloatValue_4 = 0.0;
  stackFloatValue_8 = 0.0;
  if (0 < integerValue6) {
    do {
      unsignedValue2 = unsignedPointer4[1];
      if (unsignedValue2 == 1) {
        if ((*(uint8_t *)((int32_t)&globalData_00c28c62 + unsignedPointer4[2]) & 0x80) != 0) goto label_004ed081;
      }
      else {
        if (unsignedValue2 == 2) {
          unsignedValue2 = unsignedPointer4[2] & (&globalData_00bcaa20)[globalData_00a5ef9c * 10];
        }
        else {
          if (unsignedValue2 != 3) goto label_004ed083;
          unsignedValue2 = unsignedPointer4[2] & globalData_00c28f8c;
        }
        if (unsignedValue2 != 0) {
label_004ed081:
          unsignedValue5 = unsignedValue5 | *unsignedPointer4;
        }
      }
label_004ed083:
      unsignedPointer4 = unsignedPointer4 + 3;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
  }
  if (*(int32_t *)(&globalData_00bc20ac + integerValue3) == 2) {
    stackFloatValue_c = (float)(&globalData_00bcaa0c)[globalData_00a5ef9c * 10];
    stackFloatValue_4 = (float)(&globalData_00bcaa18)[globalData_00a5ef9c * 10];
    stackFloatValue_8 = (float)(&globalData_00bcaa1c)[globalData_00a5ef9c * 10];
    stackFloatValue_10 = (float)(&globalData_00bcaa08)[globalData_00a5ef9c * 10];
  }
  else {
    stackFloatValue_10 = 0.0;
    if (*(int32_t *)(&globalData_00bc20ac + integerValue3) == 3) {
      stackFloatValue_c = globalData_00c28f88;
      stackFloatValue_10 = _globalData_00c28f84;
    }
  }
  if ((unsignedValue5 & 0x10) == 0) {
    if ((unsignedValue5 & 0x20) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b0 + integerValue3)) {
        if ((0.0 < *(float *)(&globalData_00bc20b0 + integerValue3)) &&
           (floatValue1 = *(float *)(&globalData_00bc20b0 + integerValue3),
           *(float *)(&globalData_00bc20b0 + integerValue3) = floatValue1 - *(float *)(&globalData_00bc20e0 + integerValue3),
           floatValue1 - *(float *)(&globalData_00bc20e0 + integerValue3) < 0.0)) goto label_004ed26f;
      }
      else {
        floatValue1 = *(float *)(&globalData_00bc20b0 + integerValue3);
        *(float *)(&globalData_00bc20b0 + integerValue3) = *(float *)(&globalData_00bc20e0 + integerValue3) + floatValue1;
        if (0.0 < *(float *)(&globalData_00bc20e0 + integerValue3) + floatValue1) {
label_004ed26f:
          *(uint32_t *)(&globalData_00bc20b0 + integerValue3) = 0;
        }
      }
    }
    else if (*(float *)(&globalData_00bc20c0 + integerValue3) <= *(float *)(&globalData_00bc20b0 + integerValue3)) {
      if ((*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20b0 + integerValue3)) &&
         (floatValue1 = *(float *)(&globalData_00bc20b0 + integerValue3),
         *(float *)(&globalData_00bc20b0 + integerValue3) = floatValue1 - *(float *)(&globalData_00bc20d0 + integerValue3),
         floatValue1 - *(float *)(&globalData_00bc20d0 + integerValue3) < *(float *)(&globalData_00bc20c0 + integerValue3))) {
        *(uint32_t *)(&globalData_00bc20b0 + integerValue3) = *(uint32_t *)(&globalData_00bc20c0 + integerValue3);
      }
    }
    else {
      floatValue1 = *(float *)(&globalData_00bc20b0 + integerValue3);
      *(float *)(&globalData_00bc20b0 + integerValue3) = *(float *)(&globalData_00bc20d0 + integerValue3) + floatValue1;
      if (*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20d0 + integerValue3) + floatValue1) {
        *(uint32_t *)(&globalData_00bc20b0 + integerValue3) = *(uint32_t *)(&globalData_00bc20c0 + integerValue3);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + integerValue3) <= *(float *)(&globalData_00bc20b0 + integerValue3)) {
    if (-*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20b0 + integerValue3)) {
      floatValue1 = *(float *)(&globalData_00bc20b0 + integerValue3);
      *(float *)(&globalData_00bc20b0 + integerValue3) = floatValue1 - *(float *)(&globalData_00bc20d0 + integerValue3);
      if (floatValue1 - *(float *)(&globalData_00bc20d0 + integerValue3) < -*(float *)(&globalData_00bc20c0 + integerValue3)) {
        *(float *)(&globalData_00bc20b0 + integerValue3) = -*(float *)(&globalData_00bc20c0 + integerValue3);
      }
    }
  }
  else {
    floatValue1 = *(float *)(&globalData_00bc20b0 + integerValue3);
    *(float *)(&globalData_00bc20b0 + integerValue3) = *(float *)(&globalData_00bc20d0 + integerValue3) + floatValue1;
    if (-*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20d0 + integerValue3) + floatValue1) {
      *(float *)(&globalData_00bc20b0 + integerValue3) = -*(float *)(&globalData_00bc20c0 + integerValue3);
    }
  }
  if ((unsignedValue5 & 0x40) == 0) {
    if ((unsignedValue5 & 0x80) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b4 + integerValue3)) {
        if ((*(float *)(&globalData_00bc20b4 + integerValue3) <= 0.0) ||
           (floatValue1 = *(float *)(&globalData_00bc20b4 + integerValue3),
           *(float *)(&globalData_00bc20b4 + integerValue3) = floatValue1 - *(float *)(&globalData_00bc20e4 + integerValue3),
           0.0 <= floatValue1 - *(float *)(&globalData_00bc20e4 + integerValue3))) goto label_004ed420;
      }
      else {
        floatValue1 = *(float *)(&globalData_00bc20b4 + integerValue3);
        *(float *)(&globalData_00bc20b4 + integerValue3) = *(float *)(&globalData_00bc20e4 + integerValue3) + floatValue1;
        if (*(float *)(&globalData_00bc20e4 + integerValue3) + floatValue1 <= 0.0) goto label_004ed420;
      }
      *(uint32_t *)(&globalData_00bc20b4 + integerValue3) = 0;
    }
    else if (*(float *)(&globalData_00bc20c0 + integerValue3) <= *(float *)(&globalData_00bc20b4 + integerValue3)) {
      if ((*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20b4 + integerValue3)) &&
         (floatValue1 = *(float *)(&globalData_00bc20b4 + integerValue3),
         *(float *)(&globalData_00bc20b4 + integerValue3) = floatValue1 - *(float *)(&globalData_00bc20d4 + integerValue3),
         floatValue1 - *(float *)(&globalData_00bc20d4 + integerValue3) < *(float *)(&globalData_00bc20c0 + integerValue3))) {
        *(uint32_t *)(&globalData_00bc20b4 + integerValue3) = *(uint32_t *)(&globalData_00bc20c0 + integerValue3);
      }
    }
    else {
      floatValue1 = *(float *)(&globalData_00bc20b4 + integerValue3);
      *(float *)(&globalData_00bc20b4 + integerValue3) = *(float *)(&globalData_00bc20d4 + integerValue3) + floatValue1;
      if (*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20d4 + integerValue3) + floatValue1) {
        *(uint32_t *)(&globalData_00bc20b4 + integerValue3) = *(uint32_t *)(&globalData_00bc20c0 + integerValue3);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + integerValue3) <= *(float *)(&globalData_00bc20b4 + integerValue3)) {
    if (-*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20b4 + integerValue3)) {
      floatValue1 = *(float *)(&globalData_00bc20b4 + integerValue3);
      *(float *)(&globalData_00bc20b4 + integerValue3) = floatValue1 - *(float *)(&globalData_00bc20d4 + integerValue3);
      if (floatValue1 - *(float *)(&globalData_00bc20d4 + integerValue3) < -*(float *)(&globalData_00bc20c0 + integerValue3)) {
        *(float *)(&globalData_00bc20b4 + integerValue3) = -*(float *)(&globalData_00bc20c0 + integerValue3);
      }
    }
  }
  else {
    floatValue1 = *(float *)(&globalData_00bc20b4 + integerValue3);
    *(float *)(&globalData_00bc20b4 + integerValue3) = *(float *)(&globalData_00bc20d4 + integerValue3) + floatValue1;
    if (-*(float *)(&globalData_00bc20c0 + integerValue3) < *(float *)(&globalData_00bc20d4 + integerValue3) + floatValue1) {
      *(float *)(&globalData_00bc20b4 + integerValue3) = -*(float *)(&globalData_00bc20c0 + integerValue3);
    }
  }
label_004ed420:
  stackFloatValue_10 = stackFloatValue_10 + *(float *)(&globalData_00bc20b0 + integerValue3);
  stackFloatValue_c = stackFloatValue_c + *(float *)(&globalData_00bc20b4 + integerValue3);
  if (-1.0 <= stackFloatValue_10) {
    if (1.0 < stackFloatValue_10) {
      stackFloatValue_10 = 1.0;
    }
  }
  else {
    stackFloatValue_10 = -1.0;
  }
  if (-1.0 <= stackFloatValue_c) {
    if (1.0 < stackFloatValue_c) {
      stackFloatValue_c = 1.0;
    }
  }
  else {
    stackFloatValue_c = -1.0;
  }
  stackFloatValue_4 = stackFloatValue_4 + *(float *)(&globalData_00bc20b8 + integerValue3);
  floatValue1 = *(float *)(&globalData_00bc20bc + integerValue3);
  if (0.0 <= stackFloatValue_4) {
    if (1.0 < stackFloatValue_4) {
      stackFloatValue_4 = 1.0;
    }
  }
  else {
    stackFloatValue_4 = 0.0;
  }
  *(float *)(parameter1 + 4) = stackFloatValue_10;
  *(uint32_t *)(parameter1 + 0x1c) = unsignedValue5;
  *(float *)(parameter1 + 0xc) = stackFloatValue_4;
  *(float *)(parameter1 + 8) = stackFloatValue_c;
  *(float *)(parameter1 + 0x10) = stackFloatValue_8 + floatValue1;
  return;
}
