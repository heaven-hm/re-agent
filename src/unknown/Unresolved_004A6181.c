/*
 * Project I.G.I. (2000) - decompiled function 004A6181
 *
 * Name      : Unresolved_004A6181
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6181(uint8_t * param1, uint32_t * param2, uint8_t * param3, int32_t * param4, int32_t * param5)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A6181(uint8_t * param1, uint32_t * param2, uint8_t * param3, int32_t * param4, int32_t * param5)
{
  uint8_t byteValue1;
  bool byteValue2;
  bool byteValue3;
  uint8_t * bytePtr4;
  uint32_t uintValue5;
  uint32_t * uintPtr6;

  *param5 = 0;
  *param4 = 1;
  if (param2 != (uint32_t *)0x0) {
    *param2 = param3;
    param2 = param2 + 1;
  }
  if (*param1 == 0x22) {
    while( true ) {
      byteValue1 = param1[1];
      bytePtr4 = param1 + 1;
      if ((byteValue1 == 0x22) || (byteValue1 == 0)) break;
      if (((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) &&
         (*param5 = *param5 + 1, param3 != (uint8_t *)0x0)) {
        *param3 = *bytePtr4;
        param3 = param3 + 1;
        bytePtr4 = param1 + 2;
      }
      *param5 = *param5 + 1;
      param1 = bytePtr4;
      if (param3 != (uint8_t *)0x0) {
        *param3 = *bytePtr4;
        param3 = param3 + 1;
      }
    }
    *param5 = *param5 + 1;
    if (param3 != (uint8_t *)0x0) {
      *param3 = 0;
      param3 = param3 + 1;
    }
    if (*bytePtr4 == 0x22) {
      bytePtr4 = param1 + 2;
    }
  }
  else {
    do {
      *param5 = *param5 + 1;
      if (param3 != (uint8_t *)0x0) {
        *param3 = *param1;
        param3 = param3 + 1;
      }
      byteValue1 = *param1;
      bytePtr4 = param1 + 1;
      if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) {
        *param5 = *param5 + 1;
        if (param3 != (uint8_t *)0x0) {
          *param3 = *bytePtr4;
          param3 = param3 + 1;
        }
        bytePtr4 = param1 + 2;
      }
      if (byteValue1 == 0x20) break;
      if (byteValue1 == 0) goto label_004a622c;
      param1 = bytePtr4;
    } while (byteValue1 != 9);
    if (byteValue1 == 0) {
label_004a622c:
      bytePtr4 = bytePtr4 + -1;
    }
    else if (param3 != (uint8_t *)0x0) {
      param3[-1] = 0;
    }
  }
  byteValue2 = false;
  uintPtr6 = param2;
  while (*bytePtr4 != 0) {
    for (; (*bytePtr4 == 0x20 || (*bytePtr4 == 9)); bytePtr4 = bytePtr4 + 1) {
    }
    if (*bytePtr4 == 0) break;
    if (uintPtr6 != (uint32_t *)0x0) {
      *uintPtr6 = param3;
      uintPtr6 = uintPtr6 + 1;
      param2 = uintPtr6;
    }
    *param4 = *param4 + 1;
    while( true ) {
      byteValue3 = true;
      uintValue5 = 0;
      for (; *bytePtr4 == 0x5c; bytePtr4 = bytePtr4 + 1) {
        uintValue5 = uintValue5 + 1;
      }
      if (*bytePtr4 == 0x22) {
        if ((uintValue5 & 1) == 0) {
          if ((!byteValue2) || (bytePtr4[1] != 0x22)) {
            byteValue3 = false;
          }
          else {
            bytePtr4 = bytePtr4 + 1;
          }
          byteValue2 = !byteValue2;
          uintPtr6 = param2;
        }
        uintValue5 = uintValue5 >> 1;
      }
      if (uintValue5 != 0) {
        do {
          if (param3 != (uint8_t *)0x0) {
            *param3 = 0x5c;
            param3 = param3 + 1;
          }
          *param5 = *param5 + 1;
          uintValue5 = uintValue5 - 1;
        } while (uintValue5 != 0);
      }
      byteValue1 = *bytePtr4;
      if ((byteValue1 == 0) || ((!byteValue2 && ((byteValue1 == 0x20 || (byteValue1 == 9)))))) break;
      if (byteValue3) {
        if (param3 == (uint8_t *)0x0) {
          if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) {
            bytePtr4 = bytePtr4 + 1;
            *param5 = *param5 + 1;
          }
        }
        else {
          if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) {
            *param3 = byteValue1;
            param3 = param3 + 1;
            bytePtr4 = bytePtr4 + 1;
            *param5 = *param5 + 1;
          }
          *param3 = *bytePtr4;
          param3 = param3 + 1;
        }
        *param5 = *param5 + 1;
      }
      bytePtr4 = bytePtr4 + 1;
    }
    if (param3 != (uint8_t *)0x0) {
      *param3 = 0;
      param3 = param3 + 1;
    }
    *param5 = *param5 + 1;
  }
  if (uintPtr6 != (uint32_t *)0x0) {
    *uintPtr6 = 0;
  }
  *param4 = *param4 + 1;
  return 0;
}
