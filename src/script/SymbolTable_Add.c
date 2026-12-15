/*
 * Project I.G.I. (2000) - decompiled function 004C0560
 *
 * Name      : SymbolTable_Add
 * Module    : script
 * Signature : uint32_t SymbolTable_Add(int32_t *arg1, char *arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t SymbolTable_Add(int32_t *arg1, char *arg2, uint32_t arg3)
{
  char * cPtr1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;

  cPtr1 = arg2;
  cVal2 = SymbolTable_Find(arg1,&arg2,arg2);
  if (cVal2 != '\0') {
    Error_Show(string_Symbol_s_already_registered_i_00547e78,cPtr1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uVal4 = 0xffffffff;
  cPtr6 = cPtr1;
  do {
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cVal2 = *cPtr6;
    cPtr6 = cPtr6 + 1;
  } while (cVal2 != '\0');
  arg2 = (char *)Mem_Alloc(~uVal4 + 0x10,4);
  *(uint32_t **)((int32_t)arg2 + 8) = (uint32_t *)((int32_t)arg2 + 0x10);
  *(uint32_t *)((int32_t)arg2 + 0xc) = arg3;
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
  cPtr7 = *(char **)((int32_t)arg2 + 8);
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
  *(uint32_t *)((int32_t)arg2 + 4) = 0;
  *(uint32_t *)arg2 = 0;
  iVal3 = SymbolTable_Hash(cPtr1,arg1[1]);
  List_AddHead(*arg1 + iVal3 * 0xc,arg2);
  return *(uint32_t *)((int32_t)arg2 + 8);
}
