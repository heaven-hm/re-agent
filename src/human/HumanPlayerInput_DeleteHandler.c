/*
 * Project I.G.I. (2000) - decompiled function 0045DE20
 *
 * Name      : HumanPlayerInput_DeleteHandler
 * Module    : human
 * Signature : uint32_t HumanPlayerInput_DeleteHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayerInput_DeleteHandler(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  uint32_t * uPtr6;
  char * cPtr7;
  char * cPtr8;
  char acStack_100 [4];
  char acStack_fc [2];
  char stackC_fa;
  uint32_t stackArr_f9 [62];

  if ((*(char *)(arg1 + 0x80) == '\0') || (*(int32_t *)(arg1 + 400) == 0)) {
    if ((*(char *)(arg1 + 0x81) != '\0') && (*(int32_t *)(arg1 + 0x184) != 0)) {
      File_Unload(*(int32_t *)(arg1 + 0x184));
    }
  }
  else {
    igi_assign_bytes((void *)acStack_100, sizeof acStack_100, &(__typeof__(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0))){ igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0) }, sizeof(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0)));
    igi_assign_bytes((void *)acStack_fc, sizeof acStack_fc, &(__typeof__(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4))){ igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4) }, sizeof(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4)));
    stackC_fa = string_LOCAL_0053f30c[6];
    uPtr6 = stackArr_f9;
    for (iVal2 = 0x3e; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr6 = 0;
      uPtr6 = uPtr6 + 1;
    }
    *(uint8_t *)uPtr6 = 0;
    uVal3 = 0xffffffff;
    cPtr5 = (char *)(arg1 + 0x82);
    do {
      cPtr8 = cPtr5;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr8 = cPtr5 + 1;
      cVal1 = *cPtr5;
      cPtr5 = cPtr8;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    iVal2 = -1;
    cPtr5 = acStack_100;
    do {
      cPtr7 = cPtr5;
      if (iVal2 == 0) break;
      iVal2 = iVal2 + -1;
      cPtr7 = cPtr5 + 1;
      cVal1 = *cPtr5;
      cPtr5 = cPtr7;
    } while (cVal1 != '\0');
    cPtr5 = cPtr8 + -uVal3;
    cPtr8 = cPtr7 + -1;
    for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr5;
      cPtr5 = cPtr5 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr8 = *cPtr5;
      cPtr5 = cPtr5 + 1;
      cPtr8 = cPtr8 + 1;
    }
    iVal2 = QFile_ReadWrite(acStack_100,&globalData_00538354);
    if (iVal2 != 0) {
      File_Write(iVal2,*(uint32_t *)(arg1 + 0x188),*(int32_t *)(arg1 + 400) * 0xa0);
      File_Close(iVal2);
    }
  }
  if (*(int32_t *)(arg1 + 0x188) != 0) {
    Mem_Free(*(int32_t *)(arg1 + 0x188));
    *(uint32_t *)(arg1 + 0x188) = 0;
  }
  VarString_Free(arg1 + 0x194);
  return;
}
