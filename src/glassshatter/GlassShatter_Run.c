/*
 * Project I.G.I. (2000) - decompiled function 00449E50
 *
 * Name      : GlassShatter_Run
 * Module    : glassshatter
 * Signature : uint32_t GlassShatter_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

uint32_t GlassShatter_Run(int32_t arg1)
{
  float * fPtr1;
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
  float fVal13;
  float fVal14;
  float fVal15;
  float fVal16;
  float fVal17;
  float fVal18;
  float fVal19;
  float fVal20;
  float fVal21;
  float fVal22;
  float fVal23;
  float fVal24;
  float fVal25;
  float fVal26;
  float fVal27;
  float fVal28;
  float fVal29;
  float fVal30;
  float fVal31;
  float fVal32;
  float fVal33;
  float fVal34;
  float fVal35;
  float fVal36;
  float fVal37;
  float fVal38;
  float fVal39;
  float fVal40;
  float fVal41;
  float fVal42;
  float fVal43;
  float fVal44;
  float fVal45;
  float fVal46;
  float fVal47;
  float fVal48;
  float fVal49;
  int32_t iVal50;
  float * fPtr51;
  int32_t iVal52;
  int32_t iVal53;
  float * fPtr54;

  iVal52 = 0;
  fVal2 = *(float *)(arg1 + 0xa8);
  fVal3 = *(float *)(arg1 + 0xac);
  fVal4 = *(float *)(arg1 + 0xb0);
  globalData_0057c248 = (float)*(int32_t *)(arg1 + 0xbc) * 0.033333335;
  iVal50 = *(int32_t *)(arg1 + 0x2b040);
  if (0 < *(int32_t *)(iVal50 + 0x9c)) {
    iVal53 = 0;
    do {
      iVal50 = *(int32_t *)(iVal50 + 0x6c) + iVal53;
      iVal52 = iVal52 + 1;
      iVal53 = iVal53 + 0x50;
      *(float *)(iVal50 + 0x30) = globalData_0057c248;
      *(float *)(iVal50 + 0x34) = globalData_0057c248;
      *(float *)(iVal50 + 0x38) = globalData_0057c248;
      iVal50 = *(int32_t *)(arg1 + 0x2b040);
    } while (iVal52 < *(int32_t *)(iVal50 + 0x9c));
  }
  iVal50 = 0;
  if (0 < *(int32_t *)(arg1 + 0xb8)) {
    fPtr51 = (float *)(arg1 + 0xd8);
    fPtr54 = (float *)(arg1 + 0x17800);
    do {
      if (fPtr51[0x11] != 0.0) {
        fVal41 = fPtr51[3] - *fPtr51;
        fVal42 = fPtr51[4] - fPtr51[1];
        fVal43 = fPtr51[5] - fPtr51[2];
        fVal44 = fPtr51[6] - *fPtr51;
        fVal45 = fPtr51[7] - fPtr51[1];
        iVal52 = (int32_t)fPtr51[0xc] * 0x28;
        fPtr1 = (float *)(&globalData_0057c280 + iVal52);
        fVal46 = fPtr51[8] - fPtr51[2];
        fVal47 = fPtr51[9] - *fPtr51;
        fVal48 = fPtr51[10] - fPtr51[1];
        fVal49 = fPtr51[0xb] - fPtr51[2];
        fVal5 = *(float *)(&globalData_0057c288 + iVal52);
        fVal6 = *(float *)(&globalData_0057c284 + iVal52);
        fVal7 = *fPtr1;
        fVal8 = *(float *)(&globalData_0057c28c + iVal52);
        fVal9 = *(float *)(&globalData_0057c294 + iVal52);
        fVal10 = *(float *)(&globalData_0057c290 + iVal52);
        fVal11 = *(float *)(&globalData_0057c298 + iVal52);
        fVal12 = *(float *)(&globalData_0057c2a0 + iVal52);
        fVal13 = *(float *)(&globalData_0057c29c + iVal52);
        fVal14 = *(float *)(&globalData_0057c288 + iVal52);
        fVal15 = *(float *)(&globalData_0057c284 + iVal52);
        fVal16 = *fPtr1;
        fVal17 = *(float *)(&globalData_0057c28c + iVal52);
        fVal18 = *(float *)(&globalData_0057c294 + iVal52);
        fVal19 = *(float *)(&globalData_0057c290 + iVal52);
        fVal20 = *(float *)(&globalData_0057c298 + iVal52);
        fVal21 = *(float *)(&globalData_0057c2a0 + iVal52);
        fVal22 = *(float *)(&globalData_0057c29c + iVal52);
        fVal23 = *(float *)(&globalData_0057c288 + iVal52);
        fVal24 = *(float *)(&globalData_0057c284 + iVal52);
        fVal25 = *fPtr1;
        fVal26 = *(float *)(&globalData_0057c28c + iVal52);
        fVal27 = *(float *)(&globalData_0057c294 + iVal52);
        fVal28 = *(float *)(&globalData_0057c290 + iVal52);
        fVal29 = *(float *)(&globalData_0057c298 + iVal52);
        fVal30 = *(float *)(&globalData_0057c2a0 + iVal52);
        fVal31 = *(float *)(&globalData_0057c29c + iVal52);
        fVal32 = *(float *)(&globalData_0057c290 + iVal52);
        fVal33 = *(float *)(&globalData_0057c294 + iVal52);
        fVal34 = fPtr54[-1];
        fVal35 = *(float *)(&globalData_0057c28c + iVal52);
        fVal36 = *fPtr54;
        fVal37 = *(float *)(&globalData_0057c29c + iVal52);
        fVal38 = *(float *)(&globalData_0057c298 + iVal52);
        fVal39 = fPtr54[-1];
        fVal40 = *(float *)(&globalData_0057c2a0 + iVal52);
        fPtr54[-1] = *fPtr54 * *(float *)(&globalData_0057c284 + iVal52) +
                      fPtr54[-1] * *fPtr1 + *(float *)(&globalData_0057c288 + iVal52) * fPtr54[1];
        *fPtr54 = fVal34 * fVal35 + fPtr54[1] * fVal33 + *fPtr54 * fVal32;
        fPtr54[1] = fPtr54[1] * fVal40 + fVal38 * fVal39 + fVal36 * fVal37;
        fVal32 = fPtr51[0xd] + *fPtr51;
        fPtr51[-3] = fPtr51[-6];
        *fPtr51 = fVal32;
        fVal33 = fPtr51[0xe] + fPtr51[1];
        fPtr51[-2] = fPtr51[-5];
        fPtr51[-1] = fPtr51[-4];
        fPtr51[1] = fVal33;
        fVal34 = fPtr51[0xf] + fPtr51[2];
        fPtr51[2] = fVal34;
        fPtr51[3] = fVal32 + fVal41 * fVal7 + fVal42 * fVal6 + fVal43 * fVal5;
        fPtr51[4] = fVal33 + fVal42 * fVal10 + fVal43 * fVal9 + fVal41 * fVal8;
        fPtr51[5] = fVal34 + fVal42 * fVal13 + fVal43 * fVal12 + fVal41 * fVal11;
        fPtr51[6] = fVal32 + fVal44 * fVal16 + fVal45 * fVal15 + fVal46 * fVal14;
        fPtr51[7] = fVal33 + fVal45 * fVal19 + fVal46 * fVal18 + fVal44 * fVal17;
        fPtr51[8] = fVal34 + fVal45 * fVal22 + fVal46 * fVal21 + fVal44 * fVal20;
        fPtr51[9] = fVal32 + fVal47 * fVal25 + fVal48 * fVal24 + fVal49 * fVal23;
        fPtr51[10] = fVal33 + fVal48 * fVal28 + fVal49 * fVal27 + fVal47 * fVal26;
        fPtr51[0xb] = fVal34 + fVal48 * fVal31 + fVal49 * fVal30 + fVal47 * fVal29;
        fPtr51[0xd] = fVal2 * -44.600887 + fPtr51[0xd];
        fPtr51[0xe] = fVal3 * -44.600887 + fPtr51[0xe];
        fPtr51[0xf] = fVal4 * -44.600887 + fPtr51[0xf];
      }
      iVal50 = iVal50 + 1;
      fPtr51 = fPtr51 + 0x18;
      fPtr54 = fPtr54 + 0x14;
    } while (iVal50 < *(int32_t *)(arg1 + 0xb8));
  }
  iVal50 = *(int32_t *)(arg1 + 0xbc) + -1;
  *(int32_t *)(arg1 + 0xbc) = iVal50;
  if (iVal50 == 0) {
    QTask_FindType(arg1);
  }
  return;
}
