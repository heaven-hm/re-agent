/*
 * Project I.G.I. (2000) - decompiled function 004CE410
 *
 * Name      : Coll_LineOfSight
 * Module    : physics
 * Signature : bool Coll_LineOfSight(uint32_t task, uint32_t from, uint32_t targetOffset, uint32_t unknownValue, uint32_t unk2, uint32_t flags, uint32_t trees, float * visibility)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

bool Coll_LineOfSight(uint32_t task, uint32_t from, uint32_t targetOffset, uint32_t unknownValue, uint32_t unk2, uint32_t flags, uint32_t trees, float * visibility)
{
  uint32_t childCount;
  int32_t intValue2;
  uint32_t localVar_8c;
  uint32_t localVar_88;
  uint8_t localVar_84;
  uint32_t localVar_80;
  uint32_t localVar_7c;
  char localVar_78;
  float localVar_74;
  uint8_t localVar_70 [88];
  int32_t localVar_18;

  globalData_00a44394 = globalData_00a44394 + 1;
  localVar_8c = from;
  localVar_88 = targetOffset;
  localVar_84 = unknownValue;
  localVar_80 = unk2;
  localVar_7c = task;
  localVar_78 = '\0';
  localVar_74 = 1.0;
  intValue2 = 0;
  do {
    if ((((intValue2 == 1) || (intValue2 == 0)) || (intValue2 == 4)) || (intValue2 == 5)) {
      childCount = DynCubeTree_GetChildCount((int)(intValue2));
      if ((trees & childCount) != 0) {
        DynCube_SendEventLines(task,8,&localVar_8c,from,targetOffset,1,flags,intValue2);
      }
    }
    intValue2 = intValue2 + 1;
  } while (intValue2 < 6);
  if ((localVar_74 != 0.0) && ((flags & 0x80000000) != 0)) {
    Coll_Lines(task,localVar_70,from,targetOffset,1,0xff,0,0x80000000);
    if (localVar_18 != 0) {
      localVar_74 = 0.0;
      localVar_78 = '\x01';
    }
  }
  if (visibility != (float *)0x0) {
    *visibility = localVar_74;
  }
  return localVar_78 == '\0';
}
