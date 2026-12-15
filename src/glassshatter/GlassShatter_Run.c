/*
 * Project I.G.I. (2000) - decompiled function 00449E50
 *
 * Name      : GlassShatter_Run
 * Module    : glassshatter
 * Signature : void GlassShatter_Run(int32_t parameter1)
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

void GlassShatter_Run(int32_t parameter1)
{
  float *floatPointer1;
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
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  float floatValue19;
  float floatValue20;
  float floatValue21;
  float floatValue22;
  float floatValue23;
  float floatValue24;
  float floatValue25;
  float floatValue26;
  float floatValue27;
  float floatValue28;
  float floatValue29;
  float floatValue30;
  float floatValue31;
  float floatValue32;
  float floatValue33;
  float floatValue34;
  float floatValue35;
  float floatValue36;
  float floatValue37;
  float floatValue38;
  float floatValue39;
  float floatValue40;
  float floatValue41;
  float floatValue42;
  float floatValue43;
  float floatValue44;
  float floatValue45;
  float floatValue46;
  float floatValue47;
  float floatValue48;
  float floatValue49;
  int32_t integerValue50;
  float *floatPointer51;
  int32_t integerValue52;
  int32_t integerValue53;
  float *floatPointer54;

  integerValue52 = 0;
  floatValue2 = *(float *)(parameter1 + 0xa8);
  floatValue3 = *(float *)(parameter1 + 0xac);
  floatValue4 = *(float *)(parameter1 + 0xb0);
  globalData_0057c248 = (float)*(int32_t *)(parameter1 + 0xbc) * 0.033333335;
  integerValue50 = *(int32_t *)(parameter1 + 0x2b040);
  if (0 < *(int32_t *)(integerValue50 + 0x9c)) {
    integerValue53 = 0;
    do {
      integerValue50 = *(int32_t *)(integerValue50 + 0x6c) + integerValue53;
      integerValue52 = integerValue52 + 1;
      integerValue53 = integerValue53 + 0x50;
      *(float *)(integerValue50 + 0x30) = globalData_0057c248;
      *(float *)(integerValue50 + 0x34) = globalData_0057c248;
      *(float *)(integerValue50 + 0x38) = globalData_0057c248;
      integerValue50 = *(int32_t *)(parameter1 + 0x2b040);
    } while (integerValue52 < *(int32_t *)(integerValue50 + 0x9c));
  }
  integerValue50 = 0;
  if (0 < *(int32_t *)(parameter1 + 0xb8)) {
    floatPointer51 = (float *)(parameter1 + 0xd8);
    floatPointer54 = (float *)(parameter1 + 0x17800);
    do {
      if (floatPointer51[0x11] != 0.0) {
        floatValue41 = floatPointer51[3] - *floatPointer51;
        floatValue42 = floatPointer51[4] - floatPointer51[1];
        floatValue43 = floatPointer51[5] - floatPointer51[2];
        floatValue44 = floatPointer51[6] - *floatPointer51;
        floatValue45 = floatPointer51[7] - floatPointer51[1];
        integerValue52 = (int32_t)floatPointer51[0xc] * 0x28;
        floatPointer1 = (float *)(&globalData_0057c280 + integerValue52);
        floatValue46 = floatPointer51[8] - floatPointer51[2];
        floatValue47 = floatPointer51[9] - *floatPointer51;
        floatValue48 = floatPointer51[10] - floatPointer51[1];
        floatValue49 = floatPointer51[0xb] - floatPointer51[2];
        floatValue5 = *(float *)(&globalData_0057c288 + integerValue52);
        floatValue6 = *(float *)(&globalData_0057c284 + integerValue52);
        floatValue7 = *floatPointer1;
        floatValue8 = *(float *)(&globalData_0057c28c + integerValue52);
        floatValue9 = *(float *)(&globalData_0057c294 + integerValue52);
        floatValue10 = *(float *)(&globalData_0057c290 + integerValue52);
        floatValue11 = *(float *)(&globalData_0057c298 + integerValue52);
        floatValue12 = *(float *)(&globalData_0057c2a0 + integerValue52);
        floatValue13 = *(float *)(&globalData_0057c29c + integerValue52);
        floatValue14 = *(float *)(&globalData_0057c288 + integerValue52);
        floatValue15 = *(float *)(&globalData_0057c284 + integerValue52);
        floatValue16 = *floatPointer1;
        floatValue17 = *(float *)(&globalData_0057c28c + integerValue52);
        floatValue18 = *(float *)(&globalData_0057c294 + integerValue52);
        floatValue19 = *(float *)(&globalData_0057c290 + integerValue52);
        floatValue20 = *(float *)(&globalData_0057c298 + integerValue52);
        floatValue21 = *(float *)(&globalData_0057c2a0 + integerValue52);
        floatValue22 = *(float *)(&globalData_0057c29c + integerValue52);
        floatValue23 = *(float *)(&globalData_0057c288 + integerValue52);
        floatValue24 = *(float *)(&globalData_0057c284 + integerValue52);
        floatValue25 = *floatPointer1;
        floatValue26 = *(float *)(&globalData_0057c28c + integerValue52);
        floatValue27 = *(float *)(&globalData_0057c294 + integerValue52);
        floatValue28 = *(float *)(&globalData_0057c290 + integerValue52);
        floatValue29 = *(float *)(&globalData_0057c298 + integerValue52);
        floatValue30 = *(float *)(&globalData_0057c2a0 + integerValue52);
        floatValue31 = *(float *)(&globalData_0057c29c + integerValue52);
        floatValue32 = *(float *)(&globalData_0057c290 + integerValue52);
        floatValue33 = *(float *)(&globalData_0057c294 + integerValue52);
        floatValue34 = floatPointer54[-1];
        floatValue35 = *(float *)(&globalData_0057c28c + integerValue52);
        floatValue36 = *floatPointer54;
        floatValue37 = *(float *)(&globalData_0057c29c + integerValue52);
        floatValue38 = *(float *)(&globalData_0057c298 + integerValue52);
        floatValue39 = floatPointer54[-1];
        floatValue40 = *(float *)(&globalData_0057c2a0 + integerValue52);
        floatPointer54[-1] = *floatPointer54 * *(float *)(&globalData_0057c284 + integerValue52) +
                      floatPointer54[-1] * *floatPointer1 + *(float *)(&globalData_0057c288 + integerValue52) * floatPointer54[1];
        *floatPointer54 = floatValue34 * floatValue35 + floatPointer54[1] * floatValue33 + *floatPointer54 * floatValue32;
        floatPointer54[1] = floatPointer54[1] * floatValue40 + floatValue38 * floatValue39 + floatValue36 * floatValue37;
        floatValue32 = floatPointer51[0xd] + *floatPointer51;
        floatPointer51[-3] = floatPointer51[-6];
        *floatPointer51 = floatValue32;
        floatValue33 = floatPointer51[0xe] + floatPointer51[1];
        floatPointer51[-2] = floatPointer51[-5];
        floatPointer51[-1] = floatPointer51[-4];
        floatPointer51[1] = floatValue33;
        floatValue34 = floatPointer51[0xf] + floatPointer51[2];
        floatPointer51[2] = floatValue34;
        floatPointer51[3] = floatValue32 + floatValue41 * floatValue7 + floatValue42 * floatValue6 + floatValue43 * floatValue5;
        floatPointer51[4] = floatValue33 + floatValue42 * floatValue10 + floatValue43 * floatValue9 + floatValue41 * floatValue8;
        floatPointer51[5] = floatValue34 + floatValue42 * floatValue13 + floatValue43 * floatValue12 + floatValue41 * floatValue11;
        floatPointer51[6] = floatValue32 + floatValue44 * floatValue16 + floatValue45 * floatValue15 + floatValue46 * floatValue14;
        floatPointer51[7] = floatValue33 + floatValue45 * floatValue19 + floatValue46 * floatValue18 + floatValue44 * floatValue17;
        floatPointer51[8] = floatValue34 + floatValue45 * floatValue22 + floatValue46 * floatValue21 + floatValue44 * floatValue20;
        floatPointer51[9] = floatValue32 + floatValue47 * floatValue25 + floatValue48 * floatValue24 + floatValue49 * floatValue23;
        floatPointer51[10] = floatValue33 + floatValue48 * floatValue28 + floatValue49 * floatValue27 + floatValue47 * floatValue26;
        floatPointer51[0xb] = floatValue34 + floatValue48 * floatValue31 + floatValue49 * floatValue30 + floatValue47 * floatValue29;
        floatPointer51[0xd] = floatValue2 * -44.600887 + floatPointer51[0xd];
        floatPointer51[0xe] = floatValue3 * -44.600887 + floatPointer51[0xe];
        floatPointer51[0xf] = floatValue4 * -44.600887 + floatPointer51[0xf];
      }
      integerValue50 = integerValue50 + 1;
      floatPointer51 = floatPointer51 + 0x18;
      floatPointer54 = floatPointer54 + 0x14;
    } while (integerValue50 < *(int32_t *)(parameter1 + 0xb8));
  }
  integerValue50 = *(int32_t *)(parameter1 + 0xbc) + -1;
  *(int32_t *)(parameter1 + 0xbc) = integerValue50;
  if (integerValue50 == 0) {
    QTask_FindType(parameter1);
  }
  return;
}
