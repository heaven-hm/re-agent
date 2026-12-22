/*
 * Project I.G.I. (2000) - decompiled function 004E1440
 *
 * Name      : SplineObj_BendVerts
 * Module    : anim
 * Signature : void SplineObj_BendVerts(SplineObjSegment * splineObjSegment, VertList * vertList)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_BendVerts(SplineObjSegment * splineObjSegment, VertList * vertList)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(splineObjSegment));
  uint32_t * list = (uint32_t *)igi_ptr((uintptr_t)(vertList));
  int32_t entryOffset;
  int32_t entryOffset2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  int32_t intValue16;
  float * floatPtr17;
  int32_t intValue18;
  int32_t localVar_20;

  intValue16 = text;
  floatPtr17 = (float *)*list;
  if (*(char *)(text + 0x5b4) == '\0') {
    if (*(char *)(text + 0x5b5) == '\0') {
      floatValue3 = *(float *)(text + 0xfc);
    }
    else {
      floatValue3 = *(float *)(text + 0x100);
    }
    floatValue4 = (float)*(int32_t *)(text + 0x59c) *
            (1.0 / (*(float *)(text + 0x100) - *(float *)(text + 0xfc)));
    if (*(char *)(text + 0x5b5) != '\0') {
      floatValue4 = -floatValue4;
    }
    intValue18 = 0;
    if (0 < (int32_t)list[1]) {
      do {
        floatValue5 = (-floatValue3 + *floatPtr17) * floatValue4;
        localVar_20 = (int32_t)(int64_t)ROUND(floatValue5);
        text = localVar_20;
        if (localVar_20 == *(int32_t *)(intValue16 + 0x59c)) {
          text = localVar_20 + -1;
        }
        floatValue5 = floatValue5 - (float)text;
        if (0.0 <= floatValue5) {
          if (1.0 < floatValue5) {
            floatValue5 = 1.0;
          }
        }
        else {
          floatValue5 = 0.0;
        }
        intValue18 = intValue18 + 1;
        entryOffset = intValue16 + text * 0x28;
        entryOffset2 = intValue16 + text * 0xc;
        floatValue13 = *(float *)(intValue16 + 0x204 + text * 0x28) * floatPtr17[1] +
                 *(float *)(intValue16 + 0x208 + text * 0x28) * floatPtr17[2] +
                 *(float *)(entryOffset2 + 0x104);
        floatValue14 = *(float *)(entryOffset + 0x210) * floatPtr17[1] + *(float *)(entryOffset + 0x214) * floatPtr17[2] +
                 *(float *)(intValue16 + (text * 3 + 0x42) * 4);
        floatValue15 = *(float *)(entryOffset + 0x21c) * floatPtr17[1] + *(float *)(entryOffset + 0x220) * floatPtr17[2] +
                 *(float *)(entryOffset2 + 0x10c);
        floatValue6 = *(float *)(entryOffset + 0x23c);
        floatValue7 = *(float *)(entryOffset + 0x238);
        floatValue8 = *(float *)(entryOffset + 0x248);
        floatValue9 = *(float *)(entryOffset + 0x244);
        floatValue10 = floatPtr17[1];
        floatValue11 = *(float *)(intValue16 + (text * 3 + 0x45) * 4);
        floatValue12 = *(float *)(entryOffset2 + 0x118);
        *floatPtr17 = ((*(float *)(entryOffset + 0x22c) * floatPtr17[1] + *(float *)(entryOffset + 0x230) * floatPtr17[2]
                    + *(float *)(entryOffset2 + 0x110)) - floatValue13) * floatValue5 + floatValue13;
        floatPtr17[1] = ((floatValue7 * floatPtr17[1] + floatValue6 * floatPtr17[2] + floatValue11) - floatValue14) * floatValue5 + floatValue14;
        floatPtr17[2] = ((floatValue9 * floatValue10 + floatValue8 * floatPtr17[2] + floatValue12) - floatValue15) * floatValue5 + floatValue15;
        floatPtr17 = floatPtr17 + 6;
      } while (intValue18 < (int32_t)list[1]);
    }
  }
  else {
    floatValue3 = *(float *)(text + 0xfc);
    floatValue4 = *(float *)(text + 0x100);
    intValue16 = 0;
    if (0 < (int32_t)list[1]) {
      do {
        floatValue13 = *floatPtr17 - (floatValue3 + floatValue4) * 0.5;
        floatValue5 = floatPtr17[1];
        floatValue6 = floatPtr17[2];
        intValue16 = intValue16 + 1;
        floatValue7 = *(float *)(text + 0x84);
        floatValue8 = *(float *)(text + 0x80);
        floatValue9 = *(float *)(text + 0x7c);
        floatValue10 = *(float *)(text + 0x88);
        floatValue11 = *(float *)(text + 0x90);
        floatValue12 = *(float *)(text + 0x8c);
        *floatPtr17 = floatValue5 * *(float *)(text + 0x74) +
                   floatValue6 * *(float *)(text + 0x78) + floatValue13 * *(float *)(text + 0x70);
        floatPtr17[1] = floatValue13 * floatValue9 + floatValue5 * floatValue8 + floatValue6 * floatValue7;
        floatPtr17[2] = floatValue5 * floatValue12 + floatValue6 * floatValue11 + floatValue13 * floatValue10;
        floatPtr17 = floatPtr17 + 6;
      } while (intValue16 < (int32_t)list[1]);
      return;
    }
  }
  return;

}
