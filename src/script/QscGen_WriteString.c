/*
 * Project I.G.I. (2000) - decompiled function 004BC790
 *
 * Name      : QscGen_WriteString
 * Module    : script
 * Signature : uint32_t QscGen_WriteString(uint32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_WriteString(uint32_t arg1, char *arg2)
{
  char * cPtr1;
  uint32_t uVal2;

  File_Write(arg1,&globalData_00547a5c,1);
  if (*arg2 != '\0') {
    do {
      switch(*arg2) {
      case '\t':
      case '\n':
      case '\r':
        uVal2 = 2;
        cPtr1 = &globalData_00547a58;
        break;
      default:
        uVal2 = 1;
        cPtr1 = arg2;
        break;
      case '\"':
        uVal2 = 2;
        cPtr1 = &globalData_00547a54;
        break;
      case '\\':
        uVal2 = 2;
        cPtr1 = &globalData_00547a50;
      }
      File_Write(arg1,cPtr1,uVal2);
      cPtr1 = arg2 + 1;
      arg2 = arg2 + 1;
    } while (*cPtr1 != '\0');
  }
  File_Write(arg1,&globalData_00547a5c,1);
  return;
}
