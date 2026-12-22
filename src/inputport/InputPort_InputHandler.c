/*
 * Project I.G.I. (2000) - decompiled function 004ED010
 *
 * Name      : InputPort_InputHandler
 * Module    : inputport
 * Signature : void InputPort_InputHandler(InputState * inputState)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

void InputPort_InputHandler(InputState * inputState)
{
  int32_t out = (int32_t)igi_guest_addr((const void *)(inputState));
  float floatValue1;
  uint32_t uintValue2;
  int32_t entryOffset;
  uint32_t * uintPtr4;
  uint32_t uintValue5;
  int32_t intValue6;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  entryOffset = globalData_00a5ef9c * 0xb0;
  uintValue5 = 0;
  intValue6 = *(int32_t *)(&globalData_00bc20a4 + entryOffset);
  uintPtr4 = *(uint32_t **)(&globalData_00bc20a8 + entryOffset);
  stackFloat_c = 0.0;
  stackFloat_4 = 0.0;
  stackFloat_8 = 0.0;
  if (0 < intValue6) {
    do {
      uintValue2 = uintPtr4[1];
      if (uintValue2 == 1) {
        if ((*(uint8_t *)((int32_t)&globalData_00c28c62 + uintPtr4[2]) & 0x80) != 0) goto label_004ed081;
      }
      else {
        if (uintValue2 == 2) {
          uintValue2 = uintPtr4[2] & (&globalData_00bcaa20)[globalData_00a5ef9c * 10];
        }
        else {
          if (uintValue2 != 3) goto label_004ed083;
          uintValue2 = uintPtr4[2] & globalData_00c28f8c;
        }
        if (uintValue2 != 0) {
label_004ed081:
          uintValue5 = uintValue5 | *uintPtr4;
        }
      }
label_004ed083:
      uintPtr4 = uintPtr4 + 3;
      intValue6 = intValue6 + -1;
    } while (intValue6 != 0);
  }
  if (*(int32_t *)(&globalData_00bc20ac + entryOffset) == 2) {
    stackFloat_c = (float)(&globalData_00bcaa0c)[globalData_00a5ef9c * 10];
    stackFloat_4 = (float)(&globalData_00bcaa18)[globalData_00a5ef9c * 10];
    stackFloat_8 = (float)(&globalData_00bcaa1c)[globalData_00a5ef9c * 10];
    stackFloat_10 = (float)(&globalData_00bcaa08)[globalData_00a5ef9c * 10];
  }
  else {
    stackFloat_10 = 0.0;
    if (*(int32_t *)(&globalData_00bc20ac + entryOffset) == 3) {
      stackFloat_c = globalData_00c28f88;
      stackFloat_10 = _globalData_00c28f84;
    }
  }
  if ((uintValue5 & 0x10) == 0) {
    if ((uintValue5 & 0x20) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b0 + entryOffset)) {
        if ((0.0 < *(float *)(&globalData_00bc20b0 + entryOffset)) &&
           (floatValue1 = *(float *)(&globalData_00bc20b0 + entryOffset),
           *(float *)(&globalData_00bc20b0 + entryOffset) = floatValue1 - *(float *)(&globalData_00bc20e0 + entryOffset),
           floatValue1 - *(float *)(&globalData_00bc20e0 + entryOffset) < 0.0)) goto label_004ed26f;
      }
      else {
        floatValue1 = *(float *)(&globalData_00bc20b0 + entryOffset);
        *(float *)(&globalData_00bc20b0 + entryOffset) = *(float *)(&globalData_00bc20e0 + entryOffset) + floatValue1;
        if (0.0 < *(float *)(&globalData_00bc20e0 + entryOffset) + floatValue1) {
label_004ed26f:
          *(uint32_t *)(&globalData_00bc20b0 + entryOffset) = 0;
        }
      }
    }
    else if (*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b0 + entryOffset)) {
      if ((*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b0 + entryOffset)) &&
         (floatValue1 = *(float *)(&globalData_00bc20b0 + entryOffset),
         *(float *)(&globalData_00bc20b0 + entryOffset) = floatValue1 - *(float *)(&globalData_00bc20d0 + entryOffset),
         floatValue1 - *(float *)(&globalData_00bc20d0 + entryOffset) < *(float *)(&globalData_00bc20c0 + entryOffset))) {
        *(uint32_t *)(&globalData_00bc20b0 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
    else {
      floatValue1 = *(float *)(&globalData_00bc20b0 + entryOffset);
      *(float *)(&globalData_00bc20b0 + entryOffset) = *(float *)(&globalData_00bc20d0 + entryOffset) + floatValue1;
      if (*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d0 + entryOffset) + floatValue1) {
        *(uint32_t *)(&globalData_00bc20b0 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b0 + entryOffset)) {
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b0 + entryOffset)) {
      floatValue1 = *(float *)(&globalData_00bc20b0 + entryOffset);
      *(float *)(&globalData_00bc20b0 + entryOffset) = floatValue1 - *(float *)(&globalData_00bc20d0 + entryOffset);
      if (floatValue1 - *(float *)(&globalData_00bc20d0 + entryOffset) < -*(float *)(&globalData_00bc20c0 + entryOffset)) {
        *(float *)(&globalData_00bc20b0 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else {
    floatValue1 = *(float *)(&globalData_00bc20b0 + entryOffset);
    *(float *)(&globalData_00bc20b0 + entryOffset) = *(float *)(&globalData_00bc20d0 + entryOffset) + floatValue1;
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d0 + entryOffset) + floatValue1) {
      *(float *)(&globalData_00bc20b0 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
    }
  }
  if ((uintValue5 & 0x40) == 0) {
    if ((uintValue5 & 0x80) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b4 + entryOffset)) {
        if ((*(float *)(&globalData_00bc20b4 + entryOffset) <= 0.0) ||
           (floatValue1 = *(float *)(&globalData_00bc20b4 + entryOffset),
           *(float *)(&globalData_00bc20b4 + entryOffset) = floatValue1 - *(float *)(&globalData_00bc20e4 + entryOffset),
           0.0 <= floatValue1 - *(float *)(&globalData_00bc20e4 + entryOffset))) goto label_004ed420;
      }
      else {
        floatValue1 = *(float *)(&globalData_00bc20b4 + entryOffset);
        *(float *)(&globalData_00bc20b4 + entryOffset) = *(float *)(&globalData_00bc20e4 + entryOffset) + floatValue1;
        if (*(float *)(&globalData_00bc20e4 + entryOffset) + floatValue1 <= 0.0) goto label_004ed420;
      }
      *(uint32_t *)(&globalData_00bc20b4 + entryOffset) = 0;
    }
    else if (*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b4 + entryOffset)) {
      if ((*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b4 + entryOffset)) &&
         (floatValue1 = *(float *)(&globalData_00bc20b4 + entryOffset),
         *(float *)(&globalData_00bc20b4 + entryOffset) = floatValue1 - *(float *)(&globalData_00bc20d4 + entryOffset),
         floatValue1 - *(float *)(&globalData_00bc20d4 + entryOffset) < *(float *)(&globalData_00bc20c0 + entryOffset))) {
        *(uint32_t *)(&globalData_00bc20b4 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
    else {
      floatValue1 = *(float *)(&globalData_00bc20b4 + entryOffset);
      *(float *)(&globalData_00bc20b4 + entryOffset) = *(float *)(&globalData_00bc20d4 + entryOffset) + floatValue1;
      if (*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d4 + entryOffset) + floatValue1) {
        *(uint32_t *)(&globalData_00bc20b4 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b4 + entryOffset)) {
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b4 + entryOffset)) {
      floatValue1 = *(float *)(&globalData_00bc20b4 + entryOffset);
      *(float *)(&globalData_00bc20b4 + entryOffset) = floatValue1 - *(float *)(&globalData_00bc20d4 + entryOffset);
      if (floatValue1 - *(float *)(&globalData_00bc20d4 + entryOffset) < -*(float *)(&globalData_00bc20c0 + entryOffset)) {
        *(float *)(&globalData_00bc20b4 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else {
    floatValue1 = *(float *)(&globalData_00bc20b4 + entryOffset);
    *(float *)(&globalData_00bc20b4 + entryOffset) = *(float *)(&globalData_00bc20d4 + entryOffset) + floatValue1;
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d4 + entryOffset) + floatValue1) {
      *(float *)(&globalData_00bc20b4 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
    }
  }
label_004ed420:
  stackFloat_10 = stackFloat_10 + *(float *)(&globalData_00bc20b0 + entryOffset);
  stackFloat_c = stackFloat_c + *(float *)(&globalData_00bc20b4 + entryOffset);
  if (-1.0 <= stackFloat_10) {
    if (1.0 < stackFloat_10) {
      stackFloat_10 = 1.0;
    }
  }
  else {
    stackFloat_10 = -1.0;
  }
  if (-1.0 <= stackFloat_c) {
    if (1.0 < stackFloat_c) {
      stackFloat_c = 1.0;
    }
  }
  else {
    stackFloat_c = -1.0;
  }
  stackFloat_4 = stackFloat_4 + *(float *)(&globalData_00bc20b8 + entryOffset);
  floatValue1 = *(float *)(&globalData_00bc20bc + entryOffset);
  if (0.0 <= stackFloat_4) {
    if (1.0 < stackFloat_4) {
      stackFloat_4 = 1.0;
    }
  }
  else {
    stackFloat_4 = 0.0;
  }
  *(float *)(out + 4) = stackFloat_10;
  *(uint32_t *)(out + 0x1c) = uintValue5;
  *(float *)(out + 0xc) = stackFloat_4;
  *(float *)(out + 8) = stackFloat_c;
  *(float *)(out + 0x10) = stackFloat_8 + floatValue1;
  return;

}
