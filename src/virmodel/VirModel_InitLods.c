/*
 * Project I.G.I. (2000) - decompiled function 004CED50
 *
 * Name      : VirModel_InitLods
 * Module    : virmodel
 * Signature : uint32_t VirModel_InitLods(int32_t *arg1)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

uint32_t VirModel_InitLods(int32_t *arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t * ptrVal5;
  uint16_t * uPtr6;
  char * cPtr7;
  int32_t iVal8;
  int32_t * ptrVal9;
  char * cPtr10;
  char acStackY_bc [128];
  uint32_t local_24;
  char local_20 [32];

  uVal3 = 0xffffffff;
  arg1[9] = 0;
  ptrVal5 = arg1 + 5;
  do {
    ptrVal9 = ptrVal5;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    ptrVal9 = (int32_t *)((int32_t)ptrVal5 + 1);
    iVal8 = *ptrVal5;
    ptrVal5 = ptrVal9;
  } while ((char)iVal8 != '\0');
  uVal3 = ~uVal3;
  cPtr7 = (char *)((int32_t)ptrVal9 - uVal3);
  cPtr10 = local_20;
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr10 = *(uint32_t *)cPtr7;
    cPtr7 = cPtr7 + 4;
    cPtr10 = cPtr10 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr10 = *cPtr7;
    cPtr7 = cPtr7 + 1;
    cPtr10 = cPtr10 + 1;
  }
  Unresolved_004A5BB0(local_20,string_johan_0053c918);
  local_24 = 0;
  iVal8 = 1;
  uPtr6 = (uint16_t *)((int32_t)arg1 + 0x3e);
  ptrVal5 = arg1;
  do {
    *uPtr6 = (int16_t)(100 / (int64_t)(iVal8 * iVal8));
    iVal2 = ModelLod_Find(local_20);
    *ptrVal5 = iVal2;
    if (iVal2 == 0) {
      *(uint16_t *)(arg1 + 0xf) = (uint16_t)local_24;
      return;
    }
    uVal3 = 0xffffffff;
    uPtr6 = uPtr6 + 1;
    cPtr7 = local_20;
    do {
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal1 != '\0');
    ptrVal5 = ptrVal5 + 1;
    uVal4 = 0xffffffff;
    cPtr7 = local_20;
    do {
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal1 != '\0');
    iVal2 = local_24 + 1;
    iVal8 = iVal8 + 1;
    local_24 = iVal2;
    local_20[~uVal4 - 2] = local_20[~uVal3 - 2] + '\x01';
    if (5 < iVal8) {
      *(int16_t *)(arg1 + 0xf) = (int16_t)iVal2;
      return;
    }
  } while( true );
}
