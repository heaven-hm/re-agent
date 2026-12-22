/*
 * Project I.G.I. (2000) - decompiled function 00449E50
 *
 * Name      : GlassShatter_Run
 * Module    : glassshatter
 * Signature : void GlassShatter_Run(GlassShatter * glassShatter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_Run(GlassShatter * glassShatter)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(glassShatter));
  float * floatPtr1;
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
  int32_t intValue50;
  float * floatPtr51;
  int32_t entryOffset;
  int32_t intValue53;
  float * floatPtr54;

  entryOffset = 0;
  floatValue2 = *(float *)(group + 0xa8);
  floatValue3 = *(float *)(group + 0xac);
  floatValue4 = *(float *)(group + 0xb0);
  globalData_0057c248 = (float)*(int32_t *)(group + 0xbc) * 0.033333335;
  intValue50 = *(int32_t *)(group + 0x2b040);
  if (0 < *(int32_t *)(intValue50 + 0x9c)) {
    intValue53 = 0;
    do {
      intValue50 = *(int32_t *)(intValue50 + 0x6c) + intValue53;
      entryOffset = entryOffset + 1;
      intValue53 = intValue53 + 0x50;
      *(float *)(intValue50 + 0x30) = globalData_0057c248;
      *(float *)(intValue50 + 0x34) = globalData_0057c248;
      *(float *)(intValue50 + 0x38) = globalData_0057c248;
      intValue50 = *(int32_t *)(group + 0x2b040);
    } while (entryOffset < *(int32_t *)(intValue50 + 0x9c));
  }
  intValue50 = 0;
  if (0 < *(int32_t *)(group + 0xb8)) {
    floatPtr51 = (float *)(group + 0xd8);
    floatPtr54 = (float *)(group + 0x17800);
    do {
      if (floatPtr51[0x11] != 0.0) {
        floatValue41 = floatPtr51[3] - *floatPtr51;
        floatValue42 = floatPtr51[4] - floatPtr51[1];
        floatValue43 = floatPtr51[5] - floatPtr51[2];
        floatValue44 = floatPtr51[6] - *floatPtr51;
        floatValue45 = floatPtr51[7] - floatPtr51[1];
        entryOffset = (int32_t)floatPtr51[0xc] * 0x28;
        floatPtr1 = (float *)(&globalData_0057c280 + entryOffset);
        floatValue46 = floatPtr51[8] - floatPtr51[2];
        floatValue47 = floatPtr51[9] - *floatPtr51;
        floatValue48 = floatPtr51[10] - floatPtr51[1];
        floatValue49 = floatPtr51[0xb] - floatPtr51[2];
        floatValue5 = *(float *)(&globalData_0057c288 + entryOffset);
        floatValue6 = *(float *)(&globalData_0057c284 + entryOffset);
        floatValue7 = *floatPtr1;
        floatValue8 = *(float *)(&globalData_0057c28c + entryOffset);
        floatValue9 = *(float *)(&globalData_0057c294 + entryOffset);
        floatValue10 = *(float *)(&globalData_0057c290 + entryOffset);
        floatValue11 = *(float *)(&globalData_0057c298 + entryOffset);
        floatValue12 = *(float *)(&globalData_0057c2a0 + entryOffset);
        floatValue13 = *(float *)(&globalData_0057c29c + entryOffset);
        floatValue14 = *(float *)(&globalData_0057c288 + entryOffset);
        floatValue15 = *(float *)(&globalData_0057c284 + entryOffset);
        floatValue16 = *floatPtr1;
        floatValue17 = *(float *)(&globalData_0057c28c + entryOffset);
        floatValue18 = *(float *)(&globalData_0057c294 + entryOffset);
        floatValue19 = *(float *)(&globalData_0057c290 + entryOffset);
        floatValue20 = *(float *)(&globalData_0057c298 + entryOffset);
        floatValue21 = *(float *)(&globalData_0057c2a0 + entryOffset);
        floatValue22 = *(float *)(&globalData_0057c29c + entryOffset);
        floatValue23 = *(float *)(&globalData_0057c288 + entryOffset);
        floatValue24 = *(float *)(&globalData_0057c284 + entryOffset);
        floatValue25 = *floatPtr1;
        floatValue26 = *(float *)(&globalData_0057c28c + entryOffset);
        floatValue27 = *(float *)(&globalData_0057c294 + entryOffset);
        floatValue28 = *(float *)(&globalData_0057c290 + entryOffset);
        floatValue29 = *(float *)(&globalData_0057c298 + entryOffset);
        floatValue30 = *(float *)(&globalData_0057c2a0 + entryOffset);
        floatValue31 = *(float *)(&globalData_0057c29c + entryOffset);
        floatValue32 = *(float *)(&globalData_0057c290 + entryOffset);
        floatValue33 = *(float *)(&globalData_0057c294 + entryOffset);
        floatValue34 = floatPtr54[-1];
        floatValue35 = *(float *)(&globalData_0057c28c + entryOffset);
        floatValue36 = *floatPtr54;
        floatValue37 = *(float *)(&globalData_0057c29c + entryOffset);
        floatValue38 = *(float *)(&globalData_0057c298 + entryOffset);
        floatValue39 = floatPtr54[-1];
        floatValue40 = *(float *)(&globalData_0057c2a0 + entryOffset);
        floatPtr54[-1] = *floatPtr54 * *(float *)(&globalData_0057c284 + entryOffset) +
                      floatPtr54[-1] * *floatPtr1 + *(float *)(&globalData_0057c288 + entryOffset) * floatPtr54[1];
        *floatPtr54 = floatValue34 * floatValue35 + floatPtr54[1] * floatValue33 + *floatPtr54 * floatValue32;
        floatPtr54[1] = floatPtr54[1] * floatValue40 + floatValue38 * floatValue39 + floatValue36 * floatValue37;
        floatValue32 = floatPtr51[0xd] + *floatPtr51;
        floatPtr51[-3] = floatPtr51[-6];
        *floatPtr51 = floatValue32;
        floatValue33 = floatPtr51[0xe] + floatPtr51[1];
        floatPtr51[-2] = floatPtr51[-5];
        floatPtr51[-1] = floatPtr51[-4];
        floatPtr51[1] = floatValue33;
        floatValue34 = floatPtr51[0xf] + floatPtr51[2];
        floatPtr51[2] = floatValue34;
        floatPtr51[3] = floatValue32 + floatValue41 * floatValue7 + floatValue42 * floatValue6 + floatValue43 * floatValue5;
        floatPtr51[4] = floatValue33 + floatValue42 * floatValue10 + floatValue43 * floatValue9 + floatValue41 * floatValue8;
        floatPtr51[5] = floatValue34 + floatValue42 * floatValue13 + floatValue43 * floatValue12 + floatValue41 * floatValue11;
        floatPtr51[6] = floatValue32 + floatValue44 * floatValue16 + floatValue45 * floatValue15 + floatValue46 * floatValue14;
        floatPtr51[7] = floatValue33 + floatValue45 * floatValue19 + floatValue46 * floatValue18 + floatValue44 * floatValue17;
        floatPtr51[8] = floatValue34 + floatValue45 * floatValue22 + floatValue46 * floatValue21 + floatValue44 * floatValue20;
        floatPtr51[9] = floatValue32 + floatValue47 * floatValue25 + floatValue48 * floatValue24 + floatValue49 * floatValue23;
        floatPtr51[10] = floatValue33 + floatValue48 * floatValue28 + floatValue49 * floatValue27 + floatValue47 * floatValue26;
        floatPtr51[0xb] = floatValue34 + floatValue48 * floatValue31 + floatValue49 * floatValue30 + floatValue47 * floatValue29;
        floatPtr51[0xd] = floatValue2 * -44.600887 + floatPtr51[0xd];
        floatPtr51[0xe] = floatValue3 * -44.600887 + floatPtr51[0xe];
        floatPtr51[0xf] = floatValue4 * -44.600887 + floatPtr51[0xf];
      }
      intValue50 = intValue50 + 1;
      floatPtr51 = floatPtr51 + 0x18;
      floatPtr54 = floatPtr54 + 0x14;
    } while (intValue50 < *(int32_t *)(group + 0xb8));
  }
  intValue50 = *(int32_t *)(group + 0xbc) + -1;
  *(int32_t *)(group + 0xbc) = intValue50;
  if (intValue50 == 0) {
    Task_Delete((Task *)(uintptr_t)(group));
  }
  return;

}
