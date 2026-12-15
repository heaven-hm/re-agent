/*
 * Project I.G.I. (2000) - decompiled function 004A6CA4
 *
 * Name      : Unresolved_004A6CA4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6CA4(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A6CA4(uint32_t *arg1)
{
  uint8_t bVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint8_t * uPtr4;

  uVal2 = arg1[3];
  if (((uVal2 & 0x83) != 0) && ((uVal2 & 0x40) == 0)) {
    if ((uVal2 & 2) == 0) {
      arg1[3] = uVal2 | 1;
      if ((uVal2 & 0x10c) == 0) {
        Unresolved_004AC323(arg1);
      }
      else {
        *arg1 = arg1[2];
      }
      iVal3 = Unresolved_004AC12D(arg1[4],arg1[2],arg1[6]);
      arg1[1] = iVal3;
      if ((iVal3 != 0) && (iVal3 != -1)) {
        if ((arg1[3] & 0x82) == 0) {
          uVal2 = arg1[4];
          if (uVal2 == 0xffffffff) {
            uPtr4 = &globalData_00543fb0;
          }
          else {
            uPtr4 = (uint8_t *)((&globalData_00c32440)[(int32_t)uVal2 >> 5] + (uVal2 & 0x1f) * 8);
          }
          if ((uPtr4[4] & 0x82) == 0x82) {
            arg1[3] = arg1[3] | 0x2000;
          }
        }
        if (((arg1[6] == 0x200) && ((arg1[3] & 8) != 0)) && ((arg1[3] & 0x400) == 0)) {
          arg1[6] = 0x1000;
        }
        arg1[1] = iVal3 + -1;
        bVal1 = *(uint8_t *)*arg1;
        *arg1 = (uint8_t *)*arg1 + 1;
        return (uint32_t)bVal1;
      }
      arg1[3] = arg1[3] | (-(uint32_t)(iVal3 != 0) & 0x10) + 0x10;
      arg1[1] = 0;
    }
    else {
      arg1[3] = uVal2 | 0x20;
    }
  }
  return 0xffffffff;
}
