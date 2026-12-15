/*
 * Project I.G.I. (2000) - decompiled function 004071E0
 *
 * Name      : WeaponConfig_Read
 * Module    : weapon
 * Signature : int32_t WeaponConfig_Read(uint32_t arg1, char *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t WeaponConfig_Read(uint32_t arg1, char *arg2)
{
  char cVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint32_t * uPtr7;
  char * cPtr8;

  uVal4 = 0xffffffff;
  cPtr6 = arg2;
  do {
    cPtr8 = cPtr6;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr8 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr8;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr6 = cPtr8 + -uVal4;
  cPtr8 = (char *)&globalData_005690f0;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr8 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr8 = cPtr8 + 1;
  }
  iVal3 = Task_RunScript(arg1,arg2,0);
  if (((iVal3 != 0) && (uPtr7 = *(uint32_t **)(iVal3 + 8), *uPtr7 != 0)) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal4 = Param_GetChangedEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7,0);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return iVal3;
}
