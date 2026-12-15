/*
 * Project I.G.I. (2000) - decompiled function 004D4DC0
 *
 * Name      : BoneObj_AnimCollectEvents
 * Module    : anim
 * Signature : int32_t BoneObj_AnimCollectEvents(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4, double arg5, double arg6)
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

int32_t BoneObj_AnimCollectEvents(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4, double arg5, double arg6)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  bool bVal3;
  uint32_t * uPtr4;
  float * fPtr5;
  int32_t iVal6;
  float local_c;

  iVal6 = 0;
  if (arg4 != 0) {
    bVal3 = arg5 <= arg6;
    ptrVal1 = *(int32_t **)(*(int32_t *)(arg4 + 0xc) + 0x10);
    iVal2 = *ptrVal1;
    if (arg6 <= arg5) {
      local_c = arg6;
    }
    else {
      local_c = arg5;
    }
    if (arg5 <= arg6) {
      arg5 = arg6;
    }
    if (0 < iVal2) {
      fPtr5 = (float *)(ptrVal1[1] + 8);
      uPtr4 = (uint32_t *)(arg1 + 8 + arg2 * 0x1c);
      do {
        if (arg5 < *fPtr5) {
          return arg2;
        }
        if ((local_c == arg5) && (*fPtr5 == local_c)) {
label_004d4eb7:
          arg2 = arg2 + 1;
          uPtr4[-2] = *arg3;
          uPtr4[-1] = fPtr5[-2];
          *uPtr4 = *(uint32_t *)(arg4 + 4);
          uPtr4[1] = *fPtr5;
          uPtr4[2] = fPtr5[1];
          uPtr4[3] = fPtr5[2];
          uPtr4[4] = fPtr5[3];
          uPtr4 = uPtr4 + 7;
        }
        else if (bVal3) {
          if (local_c < *fPtr5) goto label_004d4eb7;
        }
        else if ((local_c <= *fPtr5) && (*fPtr5 < arg5)) goto label_004d4eb7;
        iVal6 = iVal6 + 1;
        fPtr5 = fPtr5 + 6;
        if (iVal2 <= iVal6) {
          return arg2;
        }
      } while( true );
    }
  }
  return arg2;
}
