/*
 * Project I.G.I. (2000) - decompiled function 0043BDA0
 *
 * Name      : SimpointObjGenerator_Changed
 * Module    : simpointobjgenerator
 * Signature : uint32_t SimpointObjGenerator_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

uint32_t SimpointObjGenerator_Changed(int32_t arg1)
{
  char * cPtr1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;
  char acStack_100 [128];
  uint8_t stackArr_80 [128];

  cPtr1 = (char *)(arg1 + 0xf4);
  iVal3 = VirModel_Find(cPtr1);
  if (((iVal3 == 0) && (cPtr1 != (char *)0x0)) && (*(char *)(arg1 + 0xf5) != '*')) {
    Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,cPtr1);
    uVal4 = 0xffffffff;
    cPtr6 = cPtr1;
    do {
      cPtr7 = cPtr6;
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cPtr7 = cPtr6 + 1;
      cVal2 = *cPtr6;
      cPtr6 = cPtr7;
    } while (cVal2 != '\0');
    uVal4 = ~uVal4;
    cPtr6 = cPtr7 + -uVal4;
    cPtr7 = acStack_100;
    for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint32_t *)cPtr7 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr7 = cPtr7 + 4;
    }
    for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *cPtr7 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr7 = cPtr7 + 1;
    }
    Game_DataSymbolLoad(cPtr1,string_s_0053bca0,acStack_100);
  }
  RigidDynCubeObj_SetModel(arg1,iVal3);
  *(uint32_t *)(arg1 + 0xf0) = 0;
  return;
}
