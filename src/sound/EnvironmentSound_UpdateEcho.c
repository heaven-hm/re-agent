/*
 * Project I.G.I. (2000) - decompiled function 00436DA0
 *
 * Name      : EnvironmentSound_UpdateEcho
 * Module    : sound
 * Signature : void EnvironmentSound_UpdateEcho(EnvSound * envSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_UpdateEcho(EnvSound * envSound)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(envSound));
  float floatValue1;
  int64_t longValue2;
  uint32_t event8;
  int32_t intValue4;
  float * floatPtr5;
  int32_t intValue6;
  bool byteValue7;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  uint8_t * uintPtr11;
  uint64_t uintValue12;
  uint64_t uintValue13;
  uint64_t localVar_178;
  uint32_t localVar_170;
  uint32_t * localVar_16c;
  uint32_t player;
  float localVar_164;
  float localVar_160;
  uint32_t localVar_15c;
  float localVar_158;
  float localVar_154;
  uint32_t localVar_150;
  float * localVar_14c;
  double localVar_148 [6];
  double localVar_118 [6];
  uint8_t localVar_e8 [96];
  double localVar_88 [16];

  floatPtr5 = (float *)(task + 0x4c);
  intValue6 = 4;
  localVar_14c = floatPtr5;
  do {
    floatValue1 = floatPtr5[-4] - 0.011111111;
    if (floatValue1 <= 0.0) {
      floatValue1 = 0.0;
    }
    floatPtr5[-4] = floatValue1;
    floatValue1 = *floatPtr5 - 0.011111111;
    if (floatValue1 <= 0.0) {
      floatValue1 = 0.0;
    }
    *floatPtr5 = floatValue1;
    floatPtr5 = floatPtr5 + 1;
    intValue6 = intValue6 + -1;
  } while (intValue6 != 0);
  localVar_15c = 0;
  byteValue7 = false;
  localVar_164 = 0.0 - *(float *)(globalData_0057bdac + 0x14);
  localVar_150 = 0;
  localVar_16c = (uint32_t *)(globalData_0057bdac + 0x28);
  localVar_158 = localVar_164;
  localVar_160 = -(0.0 - *(float *)(globalData_0057bdac + 8));
  localVar_154 = localVar_160;
  localVar_178 = ((uint64_t)(((uint64_t)(-localVar_160) << 32) | ((uint64_t)(-localVar_164) & 0xFFFFFFFFULL)));
  localVar_170 = 0x80000000;
  intValue6 = 0;
  do {
    uintPtr9 = localVar_16c;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6));
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *(uint32_t *)doublePtr10 = *uintPtr9;
      uintPtr9 = uintPtr9 + 1;
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    }
    floatPtr5 = &localVar_158;
    if (!byteValue7) {
      floatPtr5 = (float *)&localVar_178;
    }
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6)) = (double)*floatPtr5;
    floatPtr5 = &localVar_158;
    if (!byteValue7) {
      floatPtr5 = (float *)&localVar_178;
    }
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 8)) = (double)floatPtr5[1];
    floatPtr5 = &localVar_158;
    if (!byteValue7) {
      floatPtr5 = (float *)&localVar_178;
    }
    byteValue7 = (bool)(byteValue7 ^ 1);
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 0x10)) = (double)floatPtr5[2];
    intValue4 = intValue6 + 0x18;
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6)) = *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6)) * 40960.0;
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 8)) = *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 8)) * 40960.0;
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 0x10)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 0x10)) * 40960.0;
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6)) + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6));
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 8)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6 + 8)) + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 8));
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 0x10)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6 + 0x10)) + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_148 + intValue6 + 0x10));
    intValue6 = intValue4;
  } while (intValue4 < 0x30);
  player = Game_GetPlayer();
  event8 = Game_GetEvent8(&localVar_16c,0x20000000);
  uintValue13 = ((uint64_t)(((uint64_t)(event8) << 32) | ((uint64_t)(2) & 0xFFFFFFFFULL)));
  uintPtr11 = localVar_e8;
  uintValue12 = ((uint64_t)(((uint64_t)(localVar_148) << 32) | ((uint64_t)(localVar_118) & 0xFFFFFFFFULL)));
  event8 = Game_GetWorld();
  Coll_Lines(event8,uintPtr11,uintValue12,uintValue13);
  uintValue8 = 0;
  doublePtr10 = localVar_88;
  do {
    if ((*(int32_t *)(doublePtr10 + -1) != 0) && (*doublePtr10 < 40960.0)) {
      localVar_178 = (int64_t)ROUND(*doublePtr10 * 0.000244140625);
      longValue2 = localVar_178;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_178))){(const void *)&(localVar_178)}), 0, (float)(int64_t)ROUND(*doublePtr10 * 0.000244140625));
      if ((int32_t)(float)localVar_178 < 2) {
        intValue6 = 0;
      }
      else if ((int32_t)(float)localVar_178 < 3) {
        intValue6 = 1;
      }
      else {
        intValue6 = (4 < (int32_t)(float)localVar_178) + 2;
      }
      localVar_178 = longValue2;
      if ((uintValue8 & 1) == 0) {
        floatValue1 = *(float *)(task + 0x4c + intValue6 * 4) + 1.0;
        if (1.0 <= floatValue1) {
          floatValue1 = 1.0;
        }
        *(float *)(task + 0x4c + intValue6 * 4) = floatValue1;
      }
      else {
        floatValue1 = *(float *)(task + 0x3c + intValue6 * 4) + 1.0;
        if (1.0 <= floatValue1) {
          floatValue1 = 1.0;
        }
        *(float *)(task + 0x3c + intValue6 * 4) = floatValue1;
      }
    }
    uintValue8 = uintValue8 + 1;
    doublePtr10 = doublePtr10 + 0xe;
  } while ((int32_t)uintValue8 < 2);
  Debug_printf(string_Left_ecco_2f_2f_2f_2f_0053c0e4,(double)*(float *)(task + 0x3c),
               (double)*(float *)(task + 0x40),(double)*(float *)(task + 0x44),
               (double)*(float *)(task + 0x48));
  Debug_printf(string_Right_ecco_2f_2f_2f_2f_0053c0c0,(double)*localVar_14c,
               (double)*(float *)(task + 0x50),(double)*(float *)(task + 0x54),
               (double)*(float *)(task + 0x58));
  return;

}
