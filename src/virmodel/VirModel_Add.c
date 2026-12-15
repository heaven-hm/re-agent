/*
 * Project I.G.I. (2000) - decompiled function 004CEBA0
 *
 * Name      : VirModel_Add
 * Module    : virmodel
 * Signature : uint32_t * VirModel_Add(char *arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

uint32_t * VirModel_Add(char *arg1)
{
  uint32_t ___d_00548210;
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;

  if (arg1 == (char *)0x0) {
    return (uint32_t *)0x0;
  }
  if (599 < globalData_00a4edec) {
    Error_Show(string_MTP_nLODVirModel>___d_00548210,600);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uVal3 = 0xffffffff;
  iVal2 = globalData_00a4edec * 0x12;
  do {
    cPtr5 = arg1;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr5 = arg1 + 1;
    cVal1 = *arg1;
    arg1 = cPtr5;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr5 = cPtr5 + -uVal3;
  cPtr6 = &globalData_00a443b4 + globalData_00a4edec * 0x48;
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr6 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr6 = cPtr6 + 1;
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return &globalData_00a443a0 + iVal2;
}
