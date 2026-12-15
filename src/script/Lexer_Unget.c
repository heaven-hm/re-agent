/*
 * Project I.G.I. (2000) - decompiled function 004BFBE0
 *
 * Name      : Lexer_Unget
 * Module    : script
 * Signature : uint32_t Lexer_Unget(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Lexer_Unget(uint32_t arg1, int32_t arg2)
{
  char cVal1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;

  uVal3 = 0xffffffff;
  cPtr5 = *(char **)(arg2 + 0x14);
  do {
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
  } while (cVal1 != '\0');
  uPtr2 = (uint32_t *)Mem_Alloc(~uVal3 + 0x28,4);
  uPtr2[1] = 0;
  *uPtr2 = 0;
  uPtr2[4] = uPtr2 + 10;
  uPtr2[2] = *(uint32_t *)(arg2 + 0xc);
  uPtr2[3] = *(uint32_t *)(arg2 + 0x10);
  uPtr2[8] = *(uint32_t *)(arg2 + 0x20);
  uPtr2[6] = *(uint32_t *)(arg2 + 0x18);
  uPtr2[7] = *(uint32_t *)(arg2 + 0x1c);
  uVal3 = 0xffffffff;
  cPtr5 = *(char **)(arg2 + 0x14);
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
  cPtr6 = (char *)(uPtr2 + 10);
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
  List_AddTail(arg1,uPtr2);
  return;
}
