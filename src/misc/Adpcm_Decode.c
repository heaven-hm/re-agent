/*
 * Project I.G.I. (2000) - decompiled function 00496280
 *
 * Name      : Adpcm_Decode
 * Module    : misc
 * Signature : uint32_t Adpcm_Decode(uint8_t *arg1, uint8_t *arg2, int32_t arg3, int16_t *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Adpcm_Decode(uint8_t *arg1, uint8_t *arg2, int32_t arg3, int16_t *arg4)
{
  int16_t sVal1;
  int16_t sVal2;
  uint8_t * bPtr3;
  int16_t sVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  int16_t sVal8;
  int32_t iVal9;
  uint16_t * local_1c;
  int32_t local_18 [6];

  sVal1 = arg4[1];
  sVal8 = arg4[3];
  sVal2 = arg4[2];
  sVal4 = arg4[4];
  local_18[4] = (int32_t)(int16_t)(&globalData_00543930)[sVal8];
  local_1c = (uint16_t *)arg2;
  local_18[5] = (int32_t)(int16_t)(&globalData_00543930)[sVal4];
  arg2 = arg1;
  local_18[2] = (int32_t)sVal8;
  local_18[3] = (int32_t)sVal4;
  if ((char)arg4[5] != '\0') {
    arg2 = arg1 + 1;
    arg1 = (uint8_t *)(uint32_t)*arg1;
  }
  if (0 < arg3) {
    do {
      iVal9 = 0;
      if (0 < *arg4) {
        do {
          if ((char)arg4[5] == '\0') {
            arg1 = (uint8_t *)(uint32_t)*arg2;
            arg2 = arg2 + 1;
            bPtr3 = (uint8_t *)((int32_t)arg1 >> 4);
          }
          else {
            bPtr3 = arg1;
          }
          *(bool *)(arg4 + 5) = (char)arg4[5] == '\0';
          iVal5 = local_18[iVal9 + 2] + (int32_t)(char)(&globalData_00543920)[(uint32_t)bPtr3 & 0xf];
          local_18[iVal9 + 2] = iVal5;
          if (iVal5 < 0) {
            iVal7 = 0;
          }
          else {
            iVal7 = 0x58;
            if (iVal5 < 0x59) {
              iVal7 = iVal5;
            }
          }
          iVal5 = local_18[iVal9 + 4];
          local_18[iVal9 + 2] = iVal7;
          iVal6 = iVal5 >> 3;
          if (((uint32_t)bPtr3 & 4) != 0) {
            iVal6 = iVal6 + iVal5;
          }
          if (((uint32_t)bPtr3 & 2) != 0) {
            iVal6 = iVal6 + (iVal5 >> 1);
          }
          if (((uint32_t)bPtr3 & 1) != 0) {
            iVal6 = iVal6 + (iVal5 >> 2);
          }
          if (((uint32_t)bPtr3 & 8) != 0) {
            iVal6 = -iVal6;
          }
          iVal6 = local_18[iVal9] + iVal6;
          local_18[iVal9] = iVal6;
          if (iVal6 < -0x8000) {
            iVal6 = -0x8000;
          }
          else if (0x7fff < iVal6) {
            iVal6 = 0x7fff;
          }
          local_18[iVal9] = iVal6;
          local_18[iVal9 + 4] = (int32_t)(int16_t)(&globalData_00543930)[iVal7];
          *local_1c = (int16_t)local_18[iVal9];
          local_1c = local_1c + 1;
          iVal9 = iVal9 + 1;
        } while (iVal9 < *arg4);
      }
      arg3 = arg3 + -1;
    } while (arg3 != 0);
    sVal8 = (int16_t)local_18[2];
    sVal4 = (int16_t)local_18[3];
  }
  arg4[3] = sVal8;
  arg4[1] = sVal1;
  arg4[2] = sVal2;
  arg4[4] = sVal4;
  return;
}
