/*
 * Project I.G.I. (2000) - decompiled function 004EE200
 *
 * Name      : PhysicsObjType_CalcSize
 * Module    : physics
 * Signature : void PhysicsObjType_CalcSize(PhysicsObjType * physicsObjType)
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

void PhysicsObjType_CalcSize(PhysicsObjType * physicsObjType)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(physicsObjType));
  uint32_t * uintPtr1;
  int32_t intValue2;
  long double floatValue3;
  float localVar_134;
  float localVar_130;
  float localVar_12c;
  double localVar_128;
  double localVar_120;
  double localVar_118;
  double localVar_110;
  double localVar_108;
  double localVar_100;
  uint8_t localVar_f8 [108];
  uint32_t find;

  localVar_110 = 1.7976931348623157e+308;
  localVar_108 = 1.7976931348623157e+308;
  localVar_100 = 1.7976931348623157e+308;
  localVar_128 = -1.7976931348623157e+308;
  localVar_120 = -1.7976931348623157e+308;
  localVar_118 = -1.7976931348623157e+308;
  find = VirModel_Find((const char *)(uintptr_t)(task + 0x138));
  intValue2 = 0;
  if (0 < *(int32_t *)(task + 0x148)) {
    uintPtr1 = (uint32_t *)(task + 0x14c);
    do {
      Mesh3D_GetVertex((float *)(uintptr_t)(&localVar_134), (RigidMeshObj *)(uintptr_t)(localVar_f8), (int)(*uintPtr1));
      if (localVar_134 < (float)localVar_110) {
        localVar_110 = (double)localVar_134;
      }
      if (localVar_130 < (float)localVar_108) {
        localVar_108 = (double)localVar_130;
      }
      if (localVar_12c < (float)localVar_100) {
        localVar_100 = (double)localVar_12c;
      }
      if ((float)localVar_128 < localVar_134) {
        localVar_128 = (double)localVar_134;
      }
      if ((float)localVar_120 < localVar_130) {
        localVar_120 = (double)localVar_130;
      }
      if ((float)localVar_118 < localVar_12c) {
        localVar_118 = (double)localVar_12c;
      }
      intValue2 = intValue2 + 1;
      uintPtr1 = uintPtr1 + 6;
    } while (intValue2 < *(int32_t *)(task + 0x148));
  }
  floatValue3 = (long double)localVar_128 - (long double)localVar_110;
  if (floatValue3 < (long double)0.0) {
    floatValue3 = -floatValue3;
  }
  *(float *)(task + 0xc) = (float)floatValue3;
  floatValue3 = (long double)localVar_120 - (long double)localVar_108;
  if (floatValue3 < (long double)0.0) {
    floatValue3 = -floatValue3;
  }
  *(float *)(task + 0x10) = (float)floatValue3;
  floatValue3 = (long double)localVar_118 - (long double)localVar_100;
  if (floatValue3 < (long double)0.0) {
    floatValue3 = -floatValue3;
  }
  *(float *)(task + 0x14) = (float)floatValue3;
  return;

}
