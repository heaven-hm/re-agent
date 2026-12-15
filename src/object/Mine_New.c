/*
 * Project I.G.I. (2000) - decompiled function 00476040
 *
 * Name      : Mine_New
 * Module    : object
 * Signature : int32_t Mine_New(uint32_t arg1, uint32_t *arg2, uint32_t *arg3, char *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

int32_t Mine_New(uint32_t arg1, uint32_t *arg2, uint32_t *arg3, char *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  char cVal1;
  uint16_t extraOutVar;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint32_t * uPtr7;
  char * cPtr8;

  Mem_PushMode(1);
  iVal2 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),0);
  uPtr7 = (uint32_t *)(iVal2 + 0xf0);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *arg2;
    arg2 = arg2 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uPtr7 = (uint32_t *)(iVal2 + 0x108);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *arg3;
    arg3 = arg3 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uVal4 = 0xffffffff;
  do {
    cPtr6 = arg4;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr6 = arg4 + 1;
    cVal1 = *arg4;
    arg4 = cPtr6;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr6 = cPtr6 + -uVal4;
  cPtr8 = (char *)(iVal2 + 0x170);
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
  *(uint32_t *)(iVal2 + 0x240) = arg6;
  *(uint32_t *)(iVal2 + 0x238) = arg5;
  *(uint32_t *)(iVal2 + 0x244) = arg7;
  *(uint8_t *)(iVal2 + 0x249) = arg9;
  ExplodeObject_Setup(iVal2,0x3f800000,arg8,0,0x3f800000,0,5,1,string_explo_proxy_0054063c);
  Mine_ParamChangedHandler(iVal2,0);
  Mem_PopMode();
  return iVal2;
}
