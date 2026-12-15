/*
 * Project I.G.I. (2000) - decompiled function 00436DA0
 *
 * Name      : EnvironmentSound_UpdateEcho
 * Module    : sound
 * Signature : void EnvironmentSound_UpdateEcho(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_UpdateEcho(int32_t parameter1)
{
  float floatValue1;
  int64_t longValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  float *floatPointer5;
  int32_t integerValue6;
  bool byteValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  uint8_t *unsignedPointer11;
  uint64_t unsignedValue12;
  uint64_t unsignedValue13;
  uint64_t localValue_178;
  uint32_t localValue_170;
  uint32_t *localValue_16c;
  uint32_t localValue_168;
  float localValue_164;
  float localValue_160;
  uint32_t localValue_15c;
  float localValue_158;
  float localValue_154;
  uint32_t localValue_150;
  float *localValue_14c;
  double localValue_148 [6];
  double localValue_118 [6];
  uint8_t localValue_e8 [96];
  double localValue_88 [16];

  floatPointer5 = (float *)(parameter1 + 0x4c);
  integerValue6 = 4;
  localValue_14c = floatPointer5;
  do {
    floatValue1 = floatPointer5[-4] - 0.011111111;
    if (floatValue1 <= 0.0) {
      floatValue1 = 0.0;
    }
    floatPointer5[-4] = floatValue1;
    floatValue1 = *floatPointer5 - 0.011111111;
    if (floatValue1 <= 0.0) {
      floatValue1 = 0.0;
    }
    *floatPointer5 = floatValue1;
    floatPointer5 = floatPointer5 + 1;
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  localValue_15c = 0;
  byteValue7 = false;
  localValue_164 = 0.0 - *(float *)(globalData_0057bdac + 0x14);
  localValue_150 = 0;
  localValue_16c = (uint32_t *)(globalData_0057bdac + 0x28);
  localValue_158 = localValue_164;
  localValue_160 = -(0.0 - *(float *)(globalData_0057bdac + 8));
  localValue_154 = localValue_160;
  localValue_178 = ((uint64_t)(((uint64_t)(-localValue_160) << 32) | ((uint64_t)(-localValue_164) & 0xFFFFFFFFULL)));
  localValue_170 = 0x80000000;
  integerValue6 = 0;
  do {
    unsignedPointer9 = localValue_16c;
    doublePointer10 = (double *)((int32_t)localValue_118 + integerValue6);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *(uint32_t *)doublePointer10 = *unsignedPointer9;
      unsignedPointer9 = unsignedPointer9 + 1;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    }
    floatPointer5 = &localValue_158;
    if (!byteValue7) {
      floatPointer5 = (float *)&localValue_178;
    }
    *(double *)((int32_t)localValue_148 + integerValue6) = (double)*floatPointer5;
    floatPointer5 = &localValue_158;
    if (!byteValue7) {
      floatPointer5 = (float *)&localValue_178;
    }
    *(double *)((int32_t)localValue_148 + integerValue6 + 8) = (double)floatPointer5[1];
    floatPointer5 = &localValue_158;
    if (!byteValue7) {
      floatPointer5 = (float *)&localValue_178;
    }
    byteValue7 = (bool)(byteValue7 ^ 1);
    *(double *)((int32_t)localValue_148 + integerValue6 + 0x10) = (double)floatPointer5[2];
    integerValue4 = integerValue6 + 0x18;
    *(double *)((int32_t)localValue_148 + integerValue6) = *(double *)((int32_t)localValue_148 + integerValue6) * 40960.0;
    *(double *)((int32_t)localValue_148 + integerValue6 + 8) = *(double *)((int32_t)localValue_148 + integerValue6 + 8) * 40960.0;
    *(double *)((int32_t)localValue_148 + integerValue6 + 0x10) =
         *(double *)((int32_t)localValue_148 + integerValue6 + 0x10) * 40960.0;
    *(double *)((int32_t)localValue_148 + integerValue6) =
         *(double *)((int32_t)localValue_148 + integerValue6) + *(double *)((int32_t)localValue_118 + integerValue6);
    *(double *)((int32_t)localValue_148 + integerValue6 + 8) =
         *(double *)((int32_t)localValue_118 + integerValue6 + 8) + *(double *)((int32_t)localValue_148 + integerValue6 + 8);
    *(double *)((int32_t)localValue_148 + integerValue6 + 0x10) =
         *(double *)((int32_t)localValue_118 + integerValue6 + 0x10) + *(double *)((int32_t)localValue_148 + integerValue6 + 0x10);
    integerValue6 = integerValue4;
  } while (integerValue4 < 0x30);
  localValue_168 = Game_GetPlayer();
  unsignedValue3 = Game_GetEvent8(&localValue_16c,0x20000000);
  unsignedValue13 = ((uint64_t)(((uint64_t)(unsignedValue3) << 32) | ((uint64_t)(2) & 0xFFFFFFFFULL)));
  unsignedPointer11 = localValue_e8;
  unsignedValue12 = ((uint64_t)(((uint64_t)(localValue_148) << 32) | ((uint64_t)(localValue_118) & 0xFFFFFFFFULL)));
  unsignedValue3 = Game_GetWorld();
  Coll_Lines(unsignedValue3,unsignedPointer11,unsignedValue12,unsignedValue13);
  unsignedValue8 = 0;
  doublePointer10 = localValue_88;
  do {
    if ((*(int32_t *)(doublePointer10 + -1) != 0) && (*doublePointer10 < 40960.0)) {
      localValue_178 = (int64_t)ROUND(*doublePointer10 * 0.000244140625);
      longValue2 = localValue_178;
      igi_subpiece32((const void *)&(localValue_178), 0) = (float)(int64_t)ROUND(*doublePointer10 * 0.000244140625);
      if ((int32_t)(float)localValue_178 < 2) {
        integerValue6 = 0;
      }
      else if ((int32_t)(float)localValue_178 < 3) {
        integerValue6 = 1;
      }
      else {
        integerValue6 = (4 < (int32_t)(float)localValue_178) + 2;
      }
      localValue_178 = longValue2;
      if ((unsignedValue8 & 1) == 0) {
        floatValue1 = *(float *)(parameter1 + 0x4c + integerValue6 * 4) + 1.0;
        if (1.0 <= floatValue1) {
          floatValue1 = 1.0;
        }
        *(float *)(parameter1 + 0x4c + integerValue6 * 4) = floatValue1;
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x3c + integerValue6 * 4) + 1.0;
        if (1.0 <= floatValue1) {
          floatValue1 = 1.0;
        }
        *(float *)(parameter1 + 0x3c + integerValue6 * 4) = floatValue1;
      }
    }
    unsignedValue8 = unsignedValue8 + 1;
    doublePointer10 = doublePointer10 + 0xe;
  } while ((int32_t)unsignedValue8 < 2);
  Debug_printf(string_Left_ecco_2f_2f_2f_2f_0053c0e4,(double)*(float *)(parameter1 + 0x3c),
               (double)*(float *)(parameter1 + 0x40),(double)*(float *)(parameter1 + 0x44),
               (double)*(float *)(parameter1 + 0x48));
  Debug_printf(string_Right_ecco_2f_2f_2f_2f_0053c0c0,(double)*localValue_14c,
               (double)*(float *)(parameter1 + 0x50),(double)*(float *)(parameter1 + 0x54),
               (double)*(float *)(parameter1 + 0x58));
  return;
}
