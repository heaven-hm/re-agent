/*
 * Project I.G.I. (2000) - decompiled function 004A6181
 *
 * Name      : Unresolved_004A6181
 * Module    : unknown
 * Signature : void Unresolved_004A6181(uint8_t *parameter1,uint32_t *parameter2,uint8_t *parameter3,int32_t *parameter4,int32_t *parameter5)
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

void Unresolved_004A6181(uint8_t *parameter1,uint32_t *parameter2,uint8_t *parameter3,int32_t *parameter4,int32_t *parameter5)
{
  uint8_t byteValue1;
  bool byteValue2;
  bool byteValue3;
  uint8_t *bytePointer4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;

  *parameter5 = 0;
  *parameter4 = 1;
  if (parameter2 != (uint32_t *)0x0) {
    *parameter2 = parameter3;
    parameter2 = parameter2 + 1;
  }
  if (*parameter1 == 0x22) {
    while( true ) {
      byteValue1 = parameter1[1];
      bytePointer4 = parameter1 + 1;
      if ((byteValue1 == 0x22) || (byteValue1 == 0)) break;
      if (((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) &&
         (*parameter5 = *parameter5 + 1, parameter3 != (uint8_t *)0x0)) {
        *parameter3 = *bytePointer4;
        parameter3 = parameter3 + 1;
        bytePointer4 = parameter1 + 2;
      }
      *parameter5 = *parameter5 + 1;
      parameter1 = bytePointer4;
      if (parameter3 != (uint8_t *)0x0) {
        *parameter3 = *bytePointer4;
        parameter3 = parameter3 + 1;
      }
    }
    *parameter5 = *parameter5 + 1;
    if (parameter3 != (uint8_t *)0x0) {
      *parameter3 = 0;
      parameter3 = parameter3 + 1;
    }
    if (*bytePointer4 == 0x22) {
      bytePointer4 = parameter1 + 2;
    }
  }
  else {
    do {
      *parameter5 = *parameter5 + 1;
      if (parameter3 != (uint8_t *)0x0) {
        *parameter3 = *parameter1;
        parameter3 = parameter3 + 1;
      }
      byteValue1 = *parameter1;
      bytePointer4 = parameter1 + 1;
      if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) {
        *parameter5 = *parameter5 + 1;
        if (parameter3 != (uint8_t *)0x0) {
          *parameter3 = *bytePointer4;
          parameter3 = parameter3 + 1;
        }
        bytePointer4 = parameter1 + 2;
      }
      if (byteValue1 == 0x20) break;
      if (byteValue1 == 0) goto label_004a622c;
      parameter1 = bytePointer4;
    } while (byteValue1 != 9);
    if (byteValue1 == 0) {
label_004a622c:
      bytePointer4 = bytePointer4 + -1;
    }
    else if (parameter3 != (uint8_t *)0x0) {
      parameter3[-1] = 0;
    }
  }
  byteValue2 = false;
  unsignedPointer6 = parameter2;
  while (*bytePointer4 != 0) {
    for (; (*bytePointer4 == 0x20 || (*bytePointer4 == 9)); bytePointer4 = bytePointer4 + 1) {
    }
    if (*bytePointer4 == 0) break;
    if (unsignedPointer6 != (uint32_t *)0x0) {
      *unsignedPointer6 = parameter3;
      unsignedPointer6 = unsignedPointer6 + 1;
      parameter2 = unsignedPointer6;
    }
    *parameter4 = *parameter4 + 1;
    while( true ) {
      byteValue3 = true;
      unsignedValue5 = 0;
      for (; *bytePointer4 == 0x5c; bytePointer4 = bytePointer4 + 1) {
        unsignedValue5 = unsignedValue5 + 1;
      }
      if (*bytePointer4 == 0x22) {
        if ((unsignedValue5 & 1) == 0) {
          if ((!byteValue2) || (bytePointer4[1] != 0x22)) {
            byteValue3 = false;
          }
          else {
            bytePointer4 = bytePointer4 + 1;
          }
          byteValue2 = !byteValue2;
          unsignedPointer6 = parameter2;
        }
        unsignedValue5 = unsignedValue5 >> 1;
      }
      if (unsignedValue5 != 0) {
        do {
          if (parameter3 != (uint8_t *)0x0) {
            *parameter3 = 0x5c;
            parameter3 = parameter3 + 1;
          }
          *parameter5 = *parameter5 + 1;
          unsignedValue5 = unsignedValue5 - 1;
        } while (unsignedValue5 != 0);
      }
      byteValue1 = *bytePointer4;
      if ((byteValue1 == 0) || ((!byteValue2 && ((byteValue1 == 0x20 || (byteValue1 == 9)))))) break;
      if (byteValue3) {
        if (parameter3 == (uint8_t *)0x0) {
          if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) {
            bytePointer4 = bytePointer4 + 1;
            *parameter5 = *parameter5 + 1;
          }
        }
        else {
          if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) != 0) {
            *parameter3 = byteValue1;
            parameter3 = parameter3 + 1;
            bytePointer4 = bytePointer4 + 1;
            *parameter5 = *parameter5 + 1;
          }
          *parameter3 = *bytePointer4;
          parameter3 = parameter3 + 1;
        }
        *parameter5 = *parameter5 + 1;
      }
      bytePointer4 = bytePointer4 + 1;
    }
    if (parameter3 != (uint8_t *)0x0) {
      *parameter3 = 0;
      parameter3 = parameter3 + 1;
    }
    *parameter5 = *parameter5 + 1;
  }
  if (unsignedPointer6 != (uint32_t *)0x0) {
    *unsignedPointer6 = 0;
  }
  *parameter4 = *parameter4 + 1;
  return;
}
