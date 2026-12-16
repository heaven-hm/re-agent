/*
 * Project I.G.I. (2000) - decompiled function 004E43D0
 *
 * Name      : SplineObjSegment_New
 * Module    : anim
 * Signature : int32_t SplineObjSegment_New(uint32_t parent, uint32_t tree, double * from, double * targetOffset, uint32_t rotFrom, uint32_t rotTo, uint32_t rigid, uint32_t reversed, uint32_t segments, uint32_t unknownValue, uint32_t model)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t SplineObjSegment_New(uint32_t parent, uint32_t tree, double * from, double * targetOffset, uint32_t rotFrom, uint32_t rotTo, uint32_t rigid, uint32_t reversed, uint32_t segments, uint32_t unknownValue, uint32_t model)
{
  int32_t intValue1;
  uint32_t find;
  uint32_t * uintPtr3;
  int32_t intValue4;
  long double floatValue5;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  intValue1 = Task_New(parent,globalData_00a5e3f4,0);
  find = VirModel_Find((const char *)(uintptr_t)(model));
  RigidDynCubeObj_Init(tree,intValue1,find);
  *(uint32_t *)(intValue1 + 0x70) = 0x3f800000;
  *(uint32_t *)(intValue1 + 0x80) = 0x3f800000;
  *(uint32_t *)(intValue1 + 0x90) = 0x3f800000;
  *(uint32_t *)(intValue1 + 0x74) = 0;
  *(uint32_t *)(intValue1 + 0x78) = 0;
  *(uint32_t *)(intValue1 + 0x7c) = 0;
  *(uint32_t *)(intValue1 + 0x84) = 0;
  *(uint32_t *)(intValue1 + 0x88) = 0;
  *(uint32_t *)(intValue1 + 0x8c) = 0;
  *(uint32_t *)(intValue1 + 0x94) = 0;
  uintPtr3 = (uint32_t *)(intValue1 + 0x5a4);
  intValue4 = 2;
  do {
    uintPtr3[-1] = 0;
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 2;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  *(uint32_t *)(intValue1 + 0xf0) = tree;
  *(uint32_t *)(intValue1 + 0x59c) = segments;
  *(uint32_t *)(intValue1 + 0x5b0) = 0;
  if ((char)rigid != '\0') {
    *(uint32_t *)(intValue1 + 0x59c) = 1;
  }
  *(uint8_t *)(intValue1 + 0x5b5) = 0;
  *(uint8_t *)(intValue1 + 0x5b4) = 0;
  localVar_18 = (*from + *targetOffset) * 0.5;
  localVar_10 = (from[1] + targetOffset[1]) * 0.5;
  localVar_8 = (from[2] + targetOffset[2]) * 0.5;
  floatValue5 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(from), (const Vec3d *)(uintptr_t)(targetOffset));
  DynCube_Add(tree,intValue1,&localVar_18,(float)floatValue5,1);
  if ((*(int32_t *)from == 0) && (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)from + 4)) == -0x3eec0d22)) {
    *(uint32_t *)from = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)from + 4)) = 0xc113f2de;
  }
  SplineObjSegment_Setup
            (intValue1,from,targetOffset,rotFrom,rotTo,rigid,reversed,segments,unknownValue,model);
  return intValue1;
}
