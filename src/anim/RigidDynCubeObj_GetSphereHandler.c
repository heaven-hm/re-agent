/*
 * Project I.G.I. (2000) - decompiled function 004A14B0
 *
 * Name      : RigidDynCubeObj_GetSphereHandler
 * Module    : anim
 * Signature : void RigidDynCubeObj_GetSphereHandler(int32_t parameter1,double *parameter2)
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

void RigidDynCubeObj_GetSphereHandler(int32_t parameter1,double *parameter2)
{
  float floatValue1;
  float floatValue2;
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
  int32_t *pointerValue13;
  int32_t integerValue14;

  pointerValue13 = *(int32_t **)(parameter1 + 0x6c);
  if (pointerValue13 != (int32_t *)0x0) {
    if ((int16_t)pointerValue13[0xf] == 0) {
      Error_Show(string_model_s_not_converted_00543d34,pointerValue13 + 5);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    integerValue14 = *(int32_t *)(*(int32_t *)(*pointerValue13 + 0xc) + 0xc);
    floatValue1 = *(float *)(parameter1 + 0x80);
    floatValue2 = *(float *)(integerValue14 + 0x34);
    floatValue3 = *(float *)(parameter1 + 0x7c);
    floatValue4 = *(float *)(integerValue14 + 0x30);
    floatValue5 = *(float *)(parameter1 + 0x84);
    floatValue6 = *(float *)(integerValue14 + 0x38);
    floatValue7 = *(float *)(parameter1 + 0x8c);
    floatValue8 = *(float *)(integerValue14 + 0x34);
    floatValue9 = *(float *)(parameter1 + 0x88);
    floatValue10 = *(float *)(integerValue14 + 0x30);
    floatValue11 = *(float *)(parameter1 + 0x90);
    floatValue12 = *(float *)(integerValue14 + 0x38);
    *parameter2 = (double)(*(float *)(parameter1 + 0x78) * *(float *)(integerValue14 + 0x38) +
                        *(float *)(parameter1 + 0x70) * *(float *)(integerValue14 + 0x30) +
                        *(float *)(parameter1 + 0x74) * *(float *)(integerValue14 + 0x34) +
                       (float)*(double *)(parameter1 + 0x20));
    parameter2[1] = (double)(floatValue5 * floatValue6 + floatValue3 * floatValue4 + floatValue1 * floatValue2 +
                         (float)*(double *)(parameter1 + 0x28));
    parameter2[2] = (double)(floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue7 * floatValue8 +
                         (float)*(double *)(parameter1 + 0x30));
    *(uint32_t *)(parameter2 + 3) = *(uint32_t *)(integerValue14 + 0x3c);
  }
  return;
}
