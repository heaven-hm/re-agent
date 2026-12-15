/*
 * Project I.G.I. (2000) - decompiled function 004BAE00
 *
 * Name      : Asm_DefineLabel
 * Module    : asm
 * Signature : uint32_t * Asm_DefineLabel(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t * Asm_DefineLabel(int32_t arg1, char *arg2)
{
  char cVal1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;
  uint32_t * local_84;
  char local_80 [128];

  uVal3 = 0xffffffff;
  do {
    cPtr5 = arg2;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr5 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr5;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  local_84 = (uint32_t *)0x0;
  cPtr5 = cPtr5 + -uVal3;
  cPtr6 = local_80;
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
  uVal3 = 0xffffffff;
  cPtr5 = local_80;
  do {
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
  } while (cVal1 != '\0');
  if (local_80[~uVal3 - 2] == ':') {
    local_80[~uVal3 - 2] = '\0';
  }
  SymbolTable_Lookup(*(uint32_t *)(arg1 + 0x1c),&local_84,local_80);
  if (local_84 == (uint32_t *)0x0) {
    uPtr2 = (uint32_t *)Mem_Alloc(0x9c,4);
    SymbolTable_Add(*(uint32_t *)(arg1 + 0x1c),local_80,uPtr2);
    uPtr2[1] = 0;
    *uPtr2 = 0;
    List_AddTail(arg1 + 0x20,uPtr2);
    uVal3 = 0xffffffff;
    uPtr2[5] = 0;
    cPtr5 = local_80;
    do {
      cPtr6 = cPtr5;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr6 = cPtr5 + 1;
      cVal1 = *cPtr5;
      cPtr5 = cPtr6;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    cPtr5 = cPtr6 + -uVal3;
    cPtr6 = (char *)(uPtr2 + 7);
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
    uPtr2[3] = 0;
    uPtr2[4] = uPtr2 + 2;
    uPtr2[2] = uPtr2 + 3;
  }
  else {
    uPtr2 = local_84;
    if (local_84[5] != 0) {
      *(uint32_t *)(arg1 + 4) = 1;
      Asm_Error(arg1,string_Duplicate_label_s_00547744,local_80);
      return (uint32_t *)0x0;
    }
  }
  return uPtr2;
}
