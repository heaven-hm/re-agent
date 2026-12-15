/*
 * Project I.G.I. (2000) - decompiled function 0052FBA0
 *
 * Name      : WaterMesh_SetEdgeFlags
 * Module    : fx
 * Signature : void WaterMesh_SetEdgeFlags(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_SetEdgeFlags(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  double *doublePointer4;
  double *doublePointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  bool byteValue8;

  unsignedValue6 = 0;
  if (*(uint32_t *)(parameter1 + 0x4abc) <= parameter2 + 1U) {
    *(uint32_t *)((parameter4 + (parameter3 + parameter2 * 4) * 4) * 0x30 + 0xc58 + parameter1) = 0;
    return;
  }
  if ((0 < parameter3) &&
     (integerValue1 = (parameter4 + (parameter3 + parameter2 * 4) * 4) * 0x30, integerValue3 = integerValue1 + 0xb80 + parameter1,
     *(int32_t *)(integerValue1 + 0xba8 + parameter1) != 0)) {
    unsignedValue7 = 0;
    unsignedValue6 = 0x10;
    doublePointer4 = (double *)(parameter2 * 0x300 + 0x1188 + parameter1);
    do {
      if (((*(int32_t *)(doublePointer4 + 4) != 0) && (*(double *)(integerValue3 + 8) <= *doublePointer4)) &&
         (*doublePointer4 < (double)*(uint32_t *)(integerValue3 + 0x20) + *(double *)(integerValue3 + 8))) {
        unsignedValue2 = unsignedValue7 & 0x80000001;
        byteValue8 = unsignedValue2 == 0;
        if ((int32_t)unsignedValue2 < 0) {
          byteValue8 = (unsignedValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          unsignedValue6 = unsignedValue6 | 0x20;
        }
        else {
          unsignedValue6 = (uint32_t)((uint16_t)(((uint64_t)(1) << 8) | ((uint64_t)((char)unsignedValue6) & 0xFFULL)));
        }
      }
      unsignedValue7 = unsignedValue7 + 1;
      doublePointer4 = doublePointer4 + 6;
    } while ((int32_t)unsignedValue7 < 4);
  }
  if ((0 < parameter4) &&
     (integerValue3 = (parameter4 + (parameter3 + parameter2 * 4) * 4) * 0x30,
     doublePointer4 = (double *)(integerValue3 + 0xc10 + parameter1), *(int32_t *)(integerValue3 + 0xc38 + parameter1) != 0)) {
    unsignedValue6 = unsignedValue6 | 4;
    unsignedValue7 = 0;
    doublePointer5 = (double *)(parameter2 * 0x300 + 0xfd0 + parameter1);
    do {
      if (((*(int32_t *)(doublePointer5 + 5) != 0) && (*doublePointer4 <= *doublePointer5)) &&
         (*doublePointer5 < (double)*(uint32_t *)(doublePointer4 + 4) + *doublePointer4)) {
        unsignedValue2 = unsignedValue7 & 0x80000001;
        byteValue8 = unsignedValue2 == 0;
        if ((int32_t)unsignedValue2 < 0) {
          byteValue8 = (unsignedValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          unsignedValue6 = unsignedValue6 | 0x80;
        }
        else {
          unsignedValue6 = unsignedValue6 | 0x100;
        }
      }
      unsignedValue7 = unsignedValue7 + 1;
      doublePointer5 = doublePointer5 + 0x18;
    } while ((int32_t)unsignedValue7 < 4);
  }
  if ((parameter3 < 3) &&
     (integerValue1 = (parameter4 + (parameter3 + parameter2 * 4) * 4) * 0x30, integerValue3 = integerValue1 + 0xd00 + parameter1,
     *(int32_t *)(integerValue1 + 0xd28 + parameter1) != 0)) {
    unsignedValue6 = unsignedValue6 | 8;
    unsignedValue7 = 0;
    doublePointer4 = (double *)(parameter2 * 0x300 + 0xf48 + parameter1);
    do {
      if (((*(int32_t *)(doublePointer4 + 4) != 0) && (*(double *)(integerValue3 + 8) <= *doublePointer4)) &&
         (*doublePointer4 < (double)*(uint32_t *)(integerValue3 + 0x20) + *(double *)(integerValue3 + 8))) {
        unsignedValue2 = unsignedValue7 & 0x80000001;
        byteValue8 = unsignedValue2 == 0;
        if ((int32_t)unsignedValue2 < 0) {
          byteValue8 = (unsignedValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          unsignedValue6 = unsignedValue6 | 0x40;
        }
        else {
          unsignedValue6 = unsignedValue6 | 0x80;
        }
      }
      unsignedValue7 = unsignedValue7 + 1;
      doublePointer4 = doublePointer4 + 6;
    } while ((int32_t)unsignedValue7 < 4);
  }
  if ((parameter4 < 3) &&
     (integerValue3 = (parameter4 + (parameter3 + parameter2 * 4) * 4) * 0x30,
     doublePointer4 = (double *)(integerValue3 + 0xc70 + parameter1), *(int32_t *)(integerValue3 + 0xc98 + parameter1) != 0)) {
    unsignedValue6 = unsignedValue6 | 2;
    unsignedValue7 = 0;
    doublePointer5 = (double *)(parameter2 * 0x300 + 0xf40 + parameter1);
    do {
      if (((*(int32_t *)(doublePointer5 + 5) != 0) && (*doublePointer4 <= *doublePointer5)) &&
         (*doublePointer5 < (double)*(uint32_t *)(doublePointer4 + 4) + *doublePointer4)) {
        unsignedValue2 = unsignedValue7 & 0x80000001;
        byteValue8 = unsignedValue2 == 0;
        if ((int32_t)unsignedValue2 < 0) {
          byteValue8 = (unsignedValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          unsignedValue6 = unsignedValue6 | 0x40;
        }
        else {
          unsignedValue6 = unsignedValue6 | 0x20;
        }
      }
      unsignedValue7 = unsignedValue7 + 1;
      doublePointer5 = doublePointer5 + 0x18;
    } while ((int32_t)unsignedValue7 < 4);
  }
  *(uint32_t *)((parameter4 + (parameter3 + parameter2 * 4) * 4) * 0x30 + 0xc58 + parameter1) = unsignedValue6;
  return;
}
