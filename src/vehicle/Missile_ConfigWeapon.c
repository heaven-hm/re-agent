/*
 * Project I.G.I. (2000) - decompiled function 00429920
 *
 * Name      : Missile_ConfigWeapon
 * Module    : vehicle
 * Signature : uint32_t Missile_ConfigWeapon(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_ConfigWeapon(uint32_t arg1, uint32_t *arg2)
{
  char cVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  char * cPtr7;
  char * cPtr8;
  uint32_t stackArr_10 [2];
  uint32_t stackU_8;
  uint32_t stackU_4;

  if (*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) != 0) {
    Mem_Free(*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = 0;
  }
  stackArr_10[0] = globalData_0053bcd8;
  stackArr_10[1] = globalData_0053bcdc;
  stackU_8 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_8), 1)) << 8) | ((uint64_t)(globalData_0053bce0) & 0xFFULL)));
  iVal3 = TagItem_Find(*arg2,string_Missile_Model_0053bcc8);
  if (iVal3 == 0) {
    iVal3 = TagItem_AddString16(*arg2,string_Missile_Model_0053bcc8,stackArr_10);
  }
  uVal5 = 0xffffffff;
  cPtr7 = (char *)(iVal3 + 0x124);
  do {
    cPtr8 = cPtr7;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr8 = cPtr7 + 1;
    cVal1 = *cPtr7;
    cPtr7 = cPtr8;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  cPtr7 = cPtr8 + -uVal5;
  cPtr8 = (char *)stackArr_10;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr7;
    cPtr7 = cPtr7 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr8 = *cPtr7;
    cPtr7 = cPtr7 + 1;
    cPtr8 = cPtr8 + 1;
  }
  uVal4 = Mem_Alloc(0x10,4);
  *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = uVal4;
  uPtr2 = *(uint32_t **)(uintptr_t)(int64_t)((arg2[1] + 0x6e4));
  *uPtr2 = stackArr_10[0];
  uPtr2[1] = stackArr_10[1];
  uPtr2[2] = stackU_8;
  uPtr2[3] = stackU_4;
  return;
}
