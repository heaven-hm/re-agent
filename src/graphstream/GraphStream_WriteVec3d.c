/*
 * Project I.G.I. (2000) - decompiled function 004FA6E0
 *
 * Name      : GraphStream_WriteVec3d
 * Module    : graphstream
 * Signature : char GraphStream_WriteVec3d(GraphStream * graphStream, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

char GraphStream_WriteVec3d(GraphStream * graphStream, const Vec3d * vec3D)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(graphStream));
  uint32_t * param2 = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint8_t localVar_1c;
  uint32_t localVar_1b [6];

  localVar_1c = 8;
  uintPtr2 = localVar_1b;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *param2;
    param2 = param2 + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  File_Flush(*(uint32_t *)(param1 + 4));
  File_Write(*(uint32_t *)(param1 + 4),&localVar_1c,0x19);
  return (char)(1);

}
