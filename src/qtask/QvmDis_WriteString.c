/*
 * Project I.G.I. (2000) - decompiled function 004C1560
 *
 * Name      : QvmDis_WriteString
 * Module    : qtask
 * Signature : uint32_t QvmDis_WriteString(uint32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmDis_WriteString(uint32_t arg1, char *arg2)
{
  char cVal1;
  char * cPtr2;
  uint32_t uVal3;

  File_Write(arg1,&globalData_00547a5c,1);
  cVal1 = *arg2;
  while (cVal1 != '\0') {
    switch(*arg2) {
    case '\t':
    case '\n':
    case '\r':
      uVal3 = 2;
      cPtr2 = &globalData_00547a58;
      break;
    default:
      uVal3 = 1;
      cPtr2 = arg2;
      break;
    case '\"':
      uVal3 = 2;
      cPtr2 = &globalData_00547a54;
    }
    File_Write(arg1,cPtr2,uVal3);
    cPtr2 = arg2 + 1;
    arg2 = arg2 + 1;
    cVal1 = *cPtr2;
  }
  File_Write(arg1,&globalData_00547a5c,1);
  return;
}
