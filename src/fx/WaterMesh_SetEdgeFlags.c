/*
 * Project I.G.I. (2000) - decompiled function 0052FBA0
 *
 * Name      : WaterMesh_SetEdgeFlags
 * Module    : fx
 * Signature : void WaterMesh_SetEdgeFlags(WaterMesh * waterMesh, int intValue, int intValue2, int intValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_SetEdgeFlags(WaterMesh * waterMesh, int intValue, int intValue2, int intValue4)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  int32_t level = (int32_t)(intValue);
  int32_t coordX = (int32_t)(intValue2);
  int32_t coordY = (int32_t)(intValue4);
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  double * doublePtr4;
  double * doublePtr5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  bool byteValue8;

  uintValue6 = 0;
  if (*(uint32_t *)(weight + 0x4abc) <= level + 1U) {
    *(uint32_t *)((coordY + (coordX + level * 4) * 4) * 0x30 + 0xc58 + weight) = 0;
    return;
  }
  if ((0 < coordX) &&
     (intValue1 = (coordY + (coordX + level * 4) * 4) * 0x30, intValue3 = intValue1 + 0xb80 + weight,
     *(int32_t *)(intValue1 + 0xba8 + weight) != 0)) {
    uintValue7 = 0;
    uintValue6 = 0x10;
    doublePtr4 = (double *)(level * 0x300 + 0x1188 + weight);
    do {
      if (((*(int32_t *)(doublePtr4 + 4) != 0) && (*(double *)(intValue3 + 8) <= *doublePtr4)) &&
         (*doublePtr4 < (double)*(uint32_t *)(intValue3 + 0x20) + *(double *)(intValue3 + 8))) {
        uintValue2 = uintValue7 & 0x80000001;
        byteValue8 = uintValue2 == 0;
        if ((int32_t)uintValue2 < 0) {
          byteValue8 = (uintValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          uintValue6 = uintValue6 | 0x20;
        }
        else {
          uintValue6 = (uint32_t)((uint16_t)(((uint64_t)(1) << 8) | ((uint64_t)((char)uintValue6) & 0xFFULL)));
        }
      }
      uintValue7 = uintValue7 + 1;
      doublePtr4 = doublePtr4 + 6;
    } while ((int32_t)uintValue7 < 4);
  }
  if ((0 < coordY) &&
     (intValue3 = (coordY + (coordX + level * 4) * 4) * 0x30,
     doublePtr4 = (double *)(intValue3 + 0xc10 + weight), *(int32_t *)(intValue3 + 0xc38 + weight) != 0)) {
    uintValue6 = uintValue6 | 4;
    uintValue7 = 0;
    doublePtr5 = (double *)(level * 0x300 + 0xfd0 + weight);
    do {
      if (((*(int32_t *)(doublePtr5 + 5) != 0) && (*doublePtr4 <= *doublePtr5)) &&
         (*doublePtr5 < (double)*(uint32_t *)(doublePtr4 + 4) + *doublePtr4)) {
        uintValue2 = uintValue7 & 0x80000001;
        byteValue8 = uintValue2 == 0;
        if ((int32_t)uintValue2 < 0) {
          byteValue8 = (uintValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          uintValue6 = uintValue6 | 0x80;
        }
        else {
          uintValue6 = uintValue6 | 0x100;
        }
      }
      uintValue7 = uintValue7 + 1;
      doublePtr5 = doublePtr5 + 0x18;
    } while ((int32_t)uintValue7 < 4);
  }
  if ((coordX < 3) &&
     (intValue1 = (coordY + (coordX + level * 4) * 4) * 0x30, intValue3 = intValue1 + 0xd00 + weight,
     *(int32_t *)(intValue1 + 0xd28 + weight) != 0)) {
    uintValue6 = uintValue6 | 8;
    uintValue7 = 0;
    doublePtr4 = (double *)(level * 0x300 + 0xf48 + weight);
    do {
      if (((*(int32_t *)(doublePtr4 + 4) != 0) && (*(double *)(intValue3 + 8) <= *doublePtr4)) &&
         (*doublePtr4 < (double)*(uint32_t *)(intValue3 + 0x20) + *(double *)(intValue3 + 8))) {
        uintValue2 = uintValue7 & 0x80000001;
        byteValue8 = uintValue2 == 0;
        if ((int32_t)uintValue2 < 0) {
          byteValue8 = (uintValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          uintValue6 = uintValue6 | 0x40;
        }
        else {
          uintValue6 = uintValue6 | 0x80;
        }
      }
      uintValue7 = uintValue7 + 1;
      doublePtr4 = doublePtr4 + 6;
    } while ((int32_t)uintValue7 < 4);
  }
  if ((coordY < 3) &&
     (intValue3 = (coordY + (coordX + level * 4) * 4) * 0x30,
     doublePtr4 = (double *)(intValue3 + 0xc70 + weight), *(int32_t *)(intValue3 + 0xc98 + weight) != 0)) {
    uintValue6 = uintValue6 | 2;
    uintValue7 = 0;
    doublePtr5 = (double *)(level * 0x300 + 0xf40 + weight);
    do {
      if (((*(int32_t *)(doublePtr5 + 5) != 0) && (*doublePtr4 <= *doublePtr5)) &&
         (*doublePtr5 < (double)*(uint32_t *)(doublePtr4 + 4) + *doublePtr4)) {
        uintValue2 = uintValue7 & 0x80000001;
        byteValue8 = uintValue2 == 0;
        if ((int32_t)uintValue2 < 0) {
          byteValue8 = (uintValue2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue8) {
          uintValue6 = uintValue6 | 0x40;
        }
        else {
          uintValue6 = uintValue6 | 0x20;
        }
      }
      uintValue7 = uintValue7 + 1;
      doublePtr5 = doublePtr5 + 0x18;
    } while ((int32_t)uintValue7 < 4);
  }
  *(uint32_t *)((coordY + (coordX + level * 4) * 4) * 0x30 + 0xc58 + weight) = uintValue6;
  return;

}
