/*
 * Project I.G.I. (2000) - decompiled function 004BC2C0
 *
 * Name      : QscGen_WriteText
 * Module    : script
 * Signature : void QscGen_WriteText(void * dataPtr, const char * text2)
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

void QscGen_WriteText(void * dataPtr, const char * text2)
{
  uint32_t filePtr = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;

  uintValue2 = 0xffffffff;
  charPtr3 = text;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr3 + 1;
  } while (charValue1 != '\0');
  File_Write(filePtr,text,~uintValue2 - 1);
  return;

}
