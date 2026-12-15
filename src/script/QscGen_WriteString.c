/*
 * Project I.G.I. (2000) - decompiled function 004BC790
 *
 * Name      : QscGen_WriteString
 * Module    : script
 * Signature : void QscGen_WriteString(uint32_t parameter1,char *parameter2)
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

void QscGen_WriteString(uint32_t parameter1,char *parameter2)
{
  char *codePointer1;
  uint32_t unsignedValue2;

  File_Write(parameter1,&globalData_00547a5c,1);
  if (*parameter2 != '\0') {
    do {
      switch(*parameter2) {
      case '\t':
      case '\n':
      case '\r':
        unsignedValue2 = 2;
        codePointer1 = &globalData_00547a58;
        break;
      default:
        unsignedValue2 = 1;
        codePointer1 = parameter2;
        break;
      case '\"':
        unsignedValue2 = 2;
        codePointer1 = &globalData_00547a54;
        break;
      case '\\':
        unsignedValue2 = 2;
        codePointer1 = &globalData_00547a50;
      }
      File_Write(parameter1,codePointer1,unsignedValue2);
      codePointer1 = parameter2 + 1;
      parameter2 = parameter2 + 1;
    } while (*codePointer1 != '\0');
  }
  File_Write(parameter1,&globalData_00547a5c,1);
  return;
}
