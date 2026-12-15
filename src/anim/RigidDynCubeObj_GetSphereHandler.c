/*
 * Project I.G.I. (2000) - decompiled function 004A14B0
 *
 * Name      : RigidDynCubeObj_GetSphereHandler
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_GetSphereHandler(int32_t arg1, double *arg2)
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

uint32_t RigidDynCubeObj_GetSphereHandler(int32_t arg1, double *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  int32_t * ptrVal13;
  int32_t iVal14;

  ptrVal13 = *(int32_t **)(arg1 + 0x6c);
  if (ptrVal13 != (int32_t *)0x0) {
    if ((int16_t)ptrVal13[0xf] == 0) {
      Error_Show(string_model_s_not_converted_00543d34,ptrVal13 + 5);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    iVal14 = *(int32_t *)(*(int32_t *)(*ptrVal13 + 0xc) + 0xc);
    fVal1 = *(float *)(arg1 + 0x80);
    fVal2 = *(float *)(iVal14 + 0x34);
    fVal3 = *(float *)(arg1 + 0x7c);
    fVal4 = *(float *)(iVal14 + 0x30);
    fVal5 = *(float *)(arg1 + 0x84);
    fVal6 = *(float *)(iVal14 + 0x38);
    fVal7 = *(float *)(arg1 + 0x8c);
    fVal8 = *(float *)(iVal14 + 0x34);
    fVal9 = *(float *)(arg1 + 0x88);
    fVal10 = *(float *)(iVal14 + 0x30);
    fVal11 = *(float *)(arg1 + 0x90);
    fVal12 = *(float *)(iVal14 + 0x38);
    *arg2 = (double)(*(float *)(arg1 + 0x78) * *(float *)(iVal14 + 0x38) +
                        *(float *)(arg1 + 0x70) * *(float *)(iVal14 + 0x30) +
                        *(float *)(arg1 + 0x74) * *(float *)(iVal14 + 0x34) +
                       (float)*(double *)(arg1 + 0x20));
    arg2[1] = (double)(fVal5 * fVal6 + fVal3 * fVal4 + fVal1 * fVal2 +
                         (float)*(double *)(arg1 + 0x28));
    arg2[2] = (double)(fVal11 * fVal12 + fVal9 * fVal10 + fVal7 * fVal8 +
                         (float)*(double *)(arg1 + 0x30));
    *(uint32_t *)(arg2 + 3) = *(uint32_t *)(iVal14 + 0x3c);
  }
  return;
}
