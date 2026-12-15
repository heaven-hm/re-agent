/*
 * Project I.G.I. (2000) - decompiled function 004BBF80
 *
 * Name      : QscGen_Statement
 * Module    : script
 * Signature : void QscGen_Statement(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void QscGen_Statement(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t *pointerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  int32_t *pointerValue6;
  int32_t *pointerValue7;
  uint8_t localValue_40 [64];

  switch(parameter2[2]) {
  case 1:
    pointerValue7 = (int32_t *)parameter2[3];
    pointerValue1 = (int32_t *)*pointerValue7;
    if ((int32_t *)*pointerValue7 != (int32_t *)0x0) {
      do {
        pointerValue6 = pointerValue1;
        QscGen_Statement(parameter1,pointerValue7);
        pointerValue1 = (int32_t *)*pointerValue6;
        pointerValue7 = pointerValue6;
      } while (pointerValue1 != (int32_t *)0x0);
      return;
    }
    break;
  case 2:
    QscGen_Expression(parameter1,parameter2[3]);
    QscGen_WriteOpcode(0x15,parameter1);
    QscGen_MakeLabel(localValue_40,&globalData_005479f0,parameter2);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteNewline(parameter1);
    QscGen_Statement(parameter1,parameter2[4]);
    QscGen_WriteOpcode(0x14,parameter1);
    QscGen_MakeLabel(localValue_40,&globalData_005479ec,parameter2);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteNewline(parameter1);
    unsignedPointer5 = (uint32_t *)parameter2[5];
    unsignedPointer4 = parameter2;
    for (unsignedPointer3 = *(uint32_t **)parameter2[5]; unsignedPointer2 = unsignedPointer5, unsignedPointer3 != (uint32_t *)0x0;
        unsignedPointer3 = (uint32_t *)*unsignedPointer3) {
      QscGen_MakeLabel(localValue_40,&globalData_005479f0,unsignedPointer4);
      QscGen_WriteText(parameter1,localValue_40);
      QscGen_WriteText(parameter1,&globalData_005479e8);
      QscGen_WriteNewline(parameter1);
      QscGen_Expression(parameter1,unsignedPointer2[3]);
      QscGen_WriteOpcode(0x15,parameter1);
      QscGen_MakeLabel(localValue_40,&globalData_005479f0,unsignedPointer2);
      QscGen_WriteText(parameter1,localValue_40);
      QscGen_WriteNewline(parameter1);
      QscGen_Statement(parameter1,unsignedPointer2[4]);
      QscGen_WriteOpcode(0x14,parameter1);
      QscGen_MakeLabel(localValue_40,&globalData_005479ec,parameter2);
      QscGen_WriteText(parameter1,localValue_40);
      QscGen_WriteNewline(parameter1);
      unsignedPointer5 = unsignedPointer3;
      unsignedPointer4 = unsignedPointer2;
    }
    QscGen_MakeLabel(localValue_40,&globalData_005479f0,unsignedPointer4);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteText(parameter1,&globalData_005479e8);
    QscGen_WriteNewline(parameter1);
    if (parameter2[8] != 0) {
      QscGen_Statement(parameter1,parameter2[8]);
    }
    QscGen_MakeLabel(localValue_40,&globalData_005479ec,parameter2);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteText(parameter1,&globalData_005479e8);
    QscGen_WriteNewline(parameter1);
    return;
  default:
    Error_Show(string_Internal_error_Unknown_statemen_005479b0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  case 4:
    QscGen_MakeLabel(localValue_40,&globalData_005479e4,parameter2);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteText(parameter1,&globalData_005479e8);
    QscGen_WriteNewline(parameter1);
    QscGen_Expression(parameter1,parameter2[3]);
    QscGen_WriteOpcode(0x15,parameter1);
    QscGen_MakeLabel(localValue_40,&globalData_005479e0,parameter2);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteNewline(parameter1);
    QscGen_Statement(parameter1,parameter2[4]);
    QscGen_WriteOpcode(0x14,parameter1);
    QscGen_MakeLabel(localValue_40,&globalData_005479e4,parameter2);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteNewline(parameter1);
    QscGen_MakeLabel(localValue_40,&globalData_005479e0,parameter2);
    QscGen_WriteText(parameter1,localValue_40);
    QscGen_WriteText(parameter1,&globalData_005479e8);
    QscGen_WriteNewline(parameter1);
    return;
  case 7:
    if (parameter2[3] != 0) {
      QscGen_Expression(parameter1,parameter2[3]);
      QscGen_WriteOpcode(0x12,parameter1);
      QscGen_WriteNewline(parameter1);
    }
  }
  return;
}
