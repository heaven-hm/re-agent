/*
 * Project I.G.I. (2000) - decompiled function 0045DF50
 *
 * Name      : HumanPlayerInput_ParamsChanged
 * Module    : human
 * Signature : uint32_t HumanPlayerInput_ParamsChanged(int32_t arg1)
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

uint32_t HumanPlayerInput_ParamsChanged(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint32_t * uPtr7;
  char * cPtr8;
  char * cPtr9;
  uint32_t stackU_104;
  char acStack_100 [4];
  char acStack_fc [2];
  char stackC_fa;
  uint32_t stackArr_f9 [62];

  if (*(char *)(arg1 + 0x80) == '\0') {
    if (*(char *)(arg1 + 0x81) != '\0') {
      igi_assign_bytes((void *)acStack_100, sizeof acStack_100, &(__typeof__(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0))){ igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0) }, sizeof(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0)));
      igi_assign_bytes((void *)acStack_fc, sizeof acStack_fc, &(__typeof__(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4))){ igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4) }, sizeof(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4)));
      stackC_fa = string_LOCAL_0053f30c[6];
      uPtr7 = stackArr_f9;
      for (iVal3 = 0x3e; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr7 = 0;
        uPtr7 = uPtr7 + 1;
      }
      *(uint8_t *)uPtr7 = 0;
      uVal4 = 0xffffffff;
      cPtr6 = (char *)(arg1 + 0x82);
      do {
        cPtr9 = cPtr6;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr9 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr9;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      iVal3 = -1;
      cPtr6 = acStack_100;
      do {
        cPtr8 = cPtr6;
        if (iVal3 == 0) break;
        iVal3 = iVal3 + -1;
        cPtr8 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr8;
      } while (cVal1 != '\0');
      cPtr6 = cPtr9 + -uVal4;
      cPtr9 = cPtr8 + -1;
      for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr9 = *(uint32_t *)cPtr6;
        cPtr6 = cPtr6 + 4;
        cPtr9 = cPtr9 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr9 = *cPtr6;
        cPtr6 = cPtr6 + 1;
        cPtr9 = cPtr9 + 1;
      }
      iVal3 = File_Load(acStack_100,&stackU_104);
      *(int32_t *)(arg1 + 0x184) = iVal3;
      if (iVal3 != 0) {
        *(uint32_t *)(arg1 + 400) = stackU_104 / 0xa0;
      }
    }
  }
  else {
    uVal2 = Mem_Alloc(0x15f900,4);
    *(uint32_t *)(arg1 + 0x188) = uVal2;
  }
  VarString_Bind(arg1 + 0x194,arg1);
  return;
}
