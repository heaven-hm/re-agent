/*
 * Project I.G.I. (2000) - decompiled function 004BC790
 *
 * Name      : QscGen_WriteString
 * Module    : script
 * Signature : void QscGen_WriteString(void * dataPtr, const char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void QscGen_WriteString(void * dataPtr, const char * text2)
{
  uint32_t filePtr = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  char * charPtr1;
  uint32_t uintValue2;

  File_Write(filePtr,&globalData_00547a5c,1);
  if (*text != '\0') {
    do {
      switch(*text) {
      case '\t':
      case '\n':
      case '\r':
        uintValue2 = 2;
        charPtr1 = &globalData_00547a58;
        break;
      default:
        uintValue2 = 1;
        charPtr1 = text;
        break;
      case '\"':
        uintValue2 = 2;
        charPtr1 = &globalData_00547a54;
        break;
      case '\\':
        uintValue2 = 2;
        charPtr1 = &globalData_00547a50;
      }
      File_Write(filePtr,charPtr1,uintValue2);
      charPtr1 = text + 1;
      text = text + 1;
    } while (*charPtr1 != '\0');
  }
  File_Write(filePtr,&globalData_00547a5c,1);
  return;

}
