/*
 * Project I.G.I. (2000) - decompiled function 004C1560
 *
 * Name      : QvmDis_WriteString
 * Module    : qtask
 * Signature : void QvmDis_WriteString(void * dataPtr, const char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_WriteString(void * dataPtr, const char * text2)
{
  uint32_t filePtr = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  char charValue1;
  char * charPtr2;
  uint32_t uintValue3;

  File_Write(filePtr,&globalData_00547a5c,1);
  charValue1 = *text;
  while (charValue1 != '\0') {
    switch(*text) {
    case '\t':
    case '\n':
    case '\r':
      uintValue3 = 2;
      charPtr2 = &globalData_00547a58;
      break;
    default:
      uintValue3 = 1;
      charPtr2 = text;
      break;
    case '\"':
      uintValue3 = 2;
      charPtr2 = &globalData_00547a54;
    }
    File_Write(filePtr,charPtr2,uintValue3);
    charPtr2 = text + 1;
    text = text + 1;
    charValue1 = *charPtr2;
  }
  File_Write(filePtr,&globalData_00547a5c,1);
  return;

}
