/*
 * Project I.G.I. (2000) - decompiled function 004ABA99
 *
 * Name      : Unresolved_004ABA99
 * Module    : unknown
 * Signature : int32_t Unresolved_004ABA99(int32_t * param1, uint32_t param2, uint32_t param3)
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

int32_t Unresolved_004ABA99(int32_t * param1, uint32_t param2, uint32_t param3)
{
  uint8_t * bytePtr1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  uint8_t byteValue4;
  uint8_t * bytePtr5;
  uint32_t uintValue6;
  uint8_t * bytePtr7;

  bytePtr2 = (uint8_t *)*param1;
  bytePtr1 = (uint8_t *)(param1 + 0x3e);
  byteValue4 = (uint8_t)param3;
  if ((uint32_t)param1[1] < param3) {
    bytePtr7 = bytePtr2;
    if (bytePtr2[param1[1]] != 0) {
      bytePtr7 = bytePtr2 + param1[1];
    }
    do {
      while( true ) {
        while( true ) {
          if (bytePtr1 <= bytePtr7 + param3) {
            bytePtr7 = (uint8_t *)(param1 + 2);
            goto label_004abb34;
          }
          if (*bytePtr7 == 0) break;
          bytePtr7 = bytePtr7 + *bytePtr7;
        }
        uintValue6 = 1;
        bytePtr5 = bytePtr7;
        while (bytePtr5 = bytePtr5 + 1, *bytePtr5 == 0) {
          uintValue6 = uintValue6 + 1;
        }
        if (param3 <= uintValue6) {
          if (bytePtr7 + param3 < bytePtr1) {
            *param1 = (int32_t)(bytePtr7 + param3);
            param1[1] = uintValue6 - param3;
          }
          else {
            param1[1] = 0;
            *param1 = (int32_t)(param1 + 2);
          }
          *bytePtr7 = byteValue4;
          bytePtr2 = bytePtr7 + 8;
          goto label_004abbac;
        }
        if (bytePtr7 != bytePtr2) break;
        param1[1] = uintValue6;
        bytePtr7 = bytePtr5;
      }
      param2 = param2 - uintValue6;
      bytePtr7 = bytePtr5;
    } while (param3 <= param2);
label_004abbb6:
    intValue3 = 0;
  }
  else {
    *bytePtr2 = byteValue4;
    if (bytePtr2 + param3 < bytePtr1) {
      *param1 = *param1 + param3;
      param1[1] = param1[1] - param3;
    }
    else {
      param1[1] = 0;
      *param1 = (int32_t)(param1 + 2);
    }
    bytePtr2 = bytePtr2 + 8;
label_004abbac:
    intValue3 = (int32_t)bytePtr2 * 0x10 + (int32_t)param1 * -0xf;
  }
  return intValue3;
label_004abb34:
  if ((bytePtr2 <= bytePtr7) || (bytePtr1 <= bytePtr7 + param3)) goto label_004abbb6;
  if (*bytePtr7 == 0) {
    uintValue6 = 1;
    bytePtr5 = bytePtr7;
    while (bytePtr5 = bytePtr5 + 1, *bytePtr5 == 0) {
      uintValue6 = uintValue6 + 1;
    }
    if (param3 <= uintValue6) {
      if (bytePtr7 + param3 < bytePtr1) {
        *param1 = (int32_t)(bytePtr7 + param3);
        param1[1] = uintValue6 - param3;
      }
      else {
        param1[1] = 0;
        *param1 = (int32_t)(param1 + 2);
      }
      *bytePtr7 = byteValue4;
      bytePtr2 = bytePtr7 + 8;
      goto label_004abbac;
    }
    param2 = param2 - uintValue6;
    if (param2 < param3) goto label_004abbb6;
    bytePtr7 = bytePtr5;
  }
  else {
    bytePtr7 = bytePtr7 + *bytePtr7;
  }
  goto label_004abb34;
}
