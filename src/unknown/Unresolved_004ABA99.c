/*
 * Project I.G.I. (2000) - decompiled function 004ABA99
 *
 * Name      : Unresolved_004ABA99
 * Module    : unknown
 * Signature : int32_t Unresolved_004ABA99(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004ABA99(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint8_t *bytePointer1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint8_t byteValue4;
  uint8_t *bytePointer5;
  uint32_t unsignedValue6;
  uint8_t *bytePointer7;

  bytePointer2 = (uint8_t *)*parameter1;
  bytePointer1 = (uint8_t *)(parameter1 + 0x3e);
  byteValue4 = (uint8_t)parameter3;
  if ((uint32_t)parameter1[1] < parameter3) {
    bytePointer7 = bytePointer2;
    if (bytePointer2[parameter1[1]] != 0) {
      bytePointer7 = bytePointer2 + parameter1[1];
    }
    do {
      while( true ) {
        while( true ) {
          if (bytePointer1 <= bytePointer7 + parameter3) {
            bytePointer7 = (uint8_t *)(parameter1 + 2);
            goto label_004abb34;
          }
          if (*bytePointer7 == 0) break;
          bytePointer7 = bytePointer7 + *bytePointer7;
        }
        unsignedValue6 = 1;
        bytePointer5 = bytePointer7;
        while (bytePointer5 = bytePointer5 + 1, *bytePointer5 == 0) {
          unsignedValue6 = unsignedValue6 + 1;
        }
        if (parameter3 <= unsignedValue6) {
          if (bytePointer7 + parameter3 < bytePointer1) {
            *parameter1 = (int32_t)(bytePointer7 + parameter3);
            parameter1[1] = unsignedValue6 - parameter3;
          }
          else {
            parameter1[1] = 0;
            *parameter1 = (int32_t)(parameter1 + 2);
          }
          *bytePointer7 = byteValue4;
          bytePointer2 = bytePointer7 + 8;
          goto label_004abbac;
        }
        if (bytePointer7 != bytePointer2) break;
        parameter1[1] = unsignedValue6;
        bytePointer7 = bytePointer5;
      }
      parameter2 = parameter2 - unsignedValue6;
      bytePointer7 = bytePointer5;
    } while (parameter3 <= parameter2);
label_004abbb6:
    integerValue3 = 0;
  }
  else {
    *bytePointer2 = byteValue4;
    if (bytePointer2 + parameter3 < bytePointer1) {
      *parameter1 = *parameter1 + parameter3;
      parameter1[1] = parameter1[1] - parameter3;
    }
    else {
      parameter1[1] = 0;
      *parameter1 = (int32_t)(parameter1 + 2);
    }
    bytePointer2 = bytePointer2 + 8;
label_004abbac:
    integerValue3 = (int32_t)bytePointer2 * 0x10 + (int32_t)parameter1 * -0xf;
  }
  return integerValue3;
label_004abb34:
  if ((bytePointer2 <= bytePointer7) || (bytePointer1 <= bytePointer7 + parameter3)) goto label_004abbb6;
  if (*bytePointer7 == 0) {
    unsignedValue6 = 1;
    bytePointer5 = bytePointer7;
    while (bytePointer5 = bytePointer5 + 1, *bytePointer5 == 0) {
      unsignedValue6 = unsignedValue6 + 1;
    }
    if (parameter3 <= unsignedValue6) {
      if (bytePointer7 + parameter3 < bytePointer1) {
        *parameter1 = (int32_t)(bytePointer7 + parameter3);
        parameter1[1] = unsignedValue6 - parameter3;
      }
      else {
        parameter1[1] = 0;
        *parameter1 = (int32_t)(parameter1 + 2);
      }
      *bytePointer7 = byteValue4;
      bytePointer2 = bytePointer7 + 8;
      goto label_004abbac;
    }
    parameter2 = parameter2 - unsignedValue6;
    if (parameter2 < parameter3) goto label_004abbb6;
    bytePointer7 = bytePointer5;
  }
  else {
    bytePointer7 = bytePointer7 + *bytePointer7;
  }
  goto label_004abb34;
}
