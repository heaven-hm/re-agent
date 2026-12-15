/*
 * Project I.G.I. (2000) - decompiled function 004E43D0
 *
 * Name      : SplineObjSegment_New
 * Module    : anim
 * Signature : int32_t SplineObjSegment_New(uint32_t arg1, uint32_t arg2, double *arg3, double *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t SplineObjSegment_New(uint32_t arg1, uint32_t arg2, double *arg3, double *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;
  int32_t iVal4;
  long double fVal5;
  double local_18;
  double local_10;
  double local_8;

  iVal1 = Task_New(arg1,globalData_00a5e3f4,0);
  uVal2 = VirModel_Find(arg11);
  RigidDynCubeObj_Init(arg2,iVal1,uVal2);
  *(uint32_t *)(iVal1 + 0x70) = 0x3f800000;
  *(uint32_t *)(iVal1 + 0x80) = 0x3f800000;
  *(uint32_t *)(iVal1 + 0x90) = 0x3f800000;
  *(uint32_t *)(iVal1 + 0x74) = 0;
  *(uint32_t *)(iVal1 + 0x78) = 0;
  *(uint32_t *)(iVal1 + 0x7c) = 0;
  *(uint32_t *)(iVal1 + 0x84) = 0;
  *(uint32_t *)(iVal1 + 0x88) = 0;
  *(uint32_t *)(iVal1 + 0x8c) = 0;
  *(uint32_t *)(iVal1 + 0x94) = 0;
  uPtr3 = (uint32_t *)(iVal1 + 0x5a4);
  iVal4 = 2;
  do {
    uPtr3[-1] = 0;
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 2;
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  *(uint32_t *)(iVal1 + 0xf0) = arg2;
  *(uint32_t *)(iVal1 + 0x59c) = arg9;
  *(uint32_t *)(iVal1 + 0x5b0) = 0;
  if ((char)arg7 != '\0') {
    *(uint32_t *)(iVal1 + 0x59c) = 1;
  }
  *(uint8_t *)(iVal1 + 0x5b5) = 0;
  *(uint8_t *)(iVal1 + 0x5b4) = 0;
  local_18 = (*arg3 + *arg4) * 0.5;
  local_10 = (arg3[1] + arg4[1]) * 0.5;
  local_8 = (arg3[2] + arg4[2]) * 0.5;
  fVal5 = (long double)Vec3d_Distance(arg3,arg4);
  DynCube_Add(arg2,iVal1,&local_18,(float)fVal5,1);
  if ((*(int32_t *)arg3 == 0) && (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4)) == -0x3eec0d22)) {
    *(uint32_t *)arg3 = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4)) = 0xc113f2de;
  }
  SplineObjSegment_Setup
            (iVal1,arg3,arg4,arg5,arg6,arg7,arg8,arg9,arg10,arg11);
  return iVal1;
}
