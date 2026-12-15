/*
 * Project I.G.I. (2000) - decompiled function 004B3640
 *
 * Name      : Matrix_RotateY
 * Module    : core
 * Signature : void Matrix_RotateY(float *parameter1,float *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_RotateY(float *parameter1,float *parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  float *floatPointer2;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  int32_t localValue_2c;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  Matrix_SetRotY(&localValue_50,parameter3);
  localValue_28[0] = localValue_44 * parameter2[1] + localValue_38 * parameter2[2] + localValue_50 * *parameter2;
  localValue_28[1] = localValue_40 * parameter2[1] + localValue_34 * parameter2[2] + localValue_4c * *parameter2;
  localValue_28[2] = localValue_3c * parameter2[1] + localValue_30 * parameter2[2] + localValue_48 * *parameter2;
  localValue_28[3] = localValue_44 * parameter2[4] + localValue_38 * parameter2[5] + localValue_50 * parameter2[3];
  localValue_18 = localValue_40 * parameter2[4] + localValue_34 * parameter2[5] + localValue_4c * parameter2[3];
  localValue_14 = localValue_3c * parameter2[4] + localValue_30 * parameter2[5] + localValue_48 * parameter2[3];
  localValue_10 = localValue_44 * parameter2[7] + localValue_38 * parameter2[8] + localValue_50 * parameter2[6];
  localValue_c = localValue_40 * parameter2[7] + localValue_34 * parameter2[8] + localValue_4c * parameter2[6];
  localValue_4 = (int32_t)parameter2[9] + 1 + localValue_2c;
  localValue_8 = localValue_3c * parameter2[7] + localValue_30 * parameter2[8] + localValue_48 * parameter2[6];
  floatPointer2 = localValue_28;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *floatPointer2;
    floatPointer2 = floatPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
