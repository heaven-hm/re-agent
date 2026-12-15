/*
 * Project I.G.I. (2000) - decompiled function 0041CB40
 *
 * Name      : AsciiBox_Wrap
 * Module    : menu
 * Signature : int32_t AsciiBox_Wrap(uint32_t arg1, uint32_t arg2, char *arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t AsciiBox_Wrap(uint32_t arg1, uint32_t arg2, char *arg3, int32_t arg4)
{
  char cVal1;
  char * cPtr2;
  int32_t iVal3;
  char * cPtr4;
  int32_t local_4;

  local_4 = 0;
  if (arg3 == (char *)0x0) {
    return 0;
  }
  cVal1 = *arg3;
  cPtr4 = arg3;
  while (cPtr2 = cPtr4, cVal1 != '\0') {
    while ((((cVal1 != '\0' && (cVal1 != ' ')) && (cVal1 != '\t')) && (cVal1 != '\n'))) {
      cVal1 = cPtr2[1];
      cPtr2 = cPtr2 + 1;
    }
    cVal1 = *cPtr2;
    *cPtr2 = '\0';
    Text_SetString(arg1,arg3);
    *cPtr2 = cVal1;
    iVal3 = Text_GetWidth(arg1);
    if ((arg4 < iVal3) && (cPtr4 != arg3)) {
      cPtr4[-1] = '\0';
      local_4 = local_4 + 1;
      arg3 = cPtr4;
    }
    switch(*cPtr2) {
    case '\0':
      local_4 = local_4 + 1;
      cPtr4 = cPtr2;
      break;
    case '\t':
    case ' ':
      cPtr4 = cPtr2 + 1;
      break;
    case '\n':
      arg3 = cPtr2 + 1;
      local_4 = local_4 + 1;
      *cPtr2 = '\0';
      cPtr4 = arg3;
    }
    cVal1 = *cPtr4;
  }
  return local_4;
}
