/*
 * Project I.G.I. (2000) - decompiled function 004BBF80
 *
 * Name      : QscGen_Statement
 * Module    : script
 * Signature : uint32_t QscGen_Statement(uint32_t filePtr, uint32_t * valueB)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_Statement(uint32_t filePtr, uint32_t * valueB)
{
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  int32_t * ptrVal6;
  int32_t * ptrVal7;
  uint8_t localVar_40 [64];

  switch(igi_float_bits(valueB[2])) {
  case 1065353216u:
    ptrVal7 = ((int32_t *)igi_ptr((uintptr_t)(valueB[3])));
    ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(*ptrVal7)));
    if (((int32_t *)igi_ptr((uintptr_t)(*ptrVal7))) != (int32_t *)0x0) {
      do {
        ptrVal6 = ptrVal1;
        ((uint32_t (*)())QscGen_Statement)(filePtr,ptrVal7);
        ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(*ptrVal6)));
        ptrVal7 = ptrVal6;
      } while (ptrVal1 != (int32_t *)0x0);
      return 0;
    }
    break;
  case 1073741824u:
    QscGen_Expression(filePtr,valueB[3]);
    QscGen_WriteOpcode(0x15,filePtr);
    QscGen_MakeLabel(localVar_40,&globalData_005479f0,valueB);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteNewline(filePtr);
    ((uint32_t (*)())QscGen_Statement)(filePtr,valueB[4]);
    QscGen_WriteOpcode(0x14,filePtr);
    QscGen_MakeLabel(localVar_40,&globalData_005479ec,valueB);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteNewline(filePtr);
    uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)(valueB[5])));
    uintPtr4 = valueB;
    for (uintPtr3 = *((uint32_t **)igi_ptr((uintptr_t)(valueB[5]))); uintPtr2 = uintPtr5, uintPtr3 != (uint32_t *)0x0;
        uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr3)))) {
      QscGen_MakeLabel(localVar_40,&globalData_005479f0,uintPtr4);
      QscGen_WriteText(filePtr,localVar_40);
      QscGen_WriteText(filePtr,&globalData_005479e8);
      QscGen_WriteNewline(filePtr);
      QscGen_Expression(filePtr,uintPtr2[3]);
      QscGen_WriteOpcode(0x15,filePtr);
      QscGen_MakeLabel(localVar_40,&globalData_005479f0,uintPtr2);
      QscGen_WriteText(filePtr,localVar_40);
      QscGen_WriteNewline(filePtr);
      ((uint32_t (*)())QscGen_Statement)(filePtr,uintPtr2[4]);
      QscGen_WriteOpcode(0x14,filePtr);
      QscGen_MakeLabel(localVar_40,&globalData_005479ec,valueB);
      QscGen_WriteText(filePtr,localVar_40);
      QscGen_WriteNewline(filePtr);
      uintPtr5 = uintPtr3;
      uintPtr4 = uintPtr2;
    }
    QscGen_MakeLabel(localVar_40,&globalData_005479f0,uintPtr4);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteText(filePtr,&globalData_005479e8);
    QscGen_WriteNewline(filePtr);
    if (valueB[8] != 0) {
      ((uint32_t (*)())QscGen_Statement)(filePtr,valueB[8]);
    }
    QscGen_MakeLabel(localVar_40,&globalData_005479ec,valueB);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteText(filePtr,&globalData_005479e8);
    QscGen_WriteNewline(filePtr);
    return 0;
  default:
    Error_Show(string_Internal_error_Unknown_statemen_005479b0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  case 1082130432u:
    QscGen_MakeLabel(localVar_40,&globalData_005479e4,valueB);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteText(filePtr,&globalData_005479e8);
    QscGen_WriteNewline(filePtr);
    QscGen_Expression(filePtr,valueB[3]);
    QscGen_WriteOpcode(0x15,filePtr);
    QscGen_MakeLabel(localVar_40,&globalData_005479e0,valueB);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteNewline(filePtr);
    ((uint32_t (*)())QscGen_Statement)(filePtr,valueB[4]);
    QscGen_WriteOpcode(0x14,filePtr);
    QscGen_MakeLabel(localVar_40,&globalData_005479e4,valueB);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteNewline(filePtr);
    QscGen_MakeLabel(localVar_40,&globalData_005479e0,valueB);
    QscGen_WriteText(filePtr,localVar_40);
    QscGen_WriteText(filePtr,&globalData_005479e8);
    QscGen_WriteNewline(filePtr);
    return 0;
  case 1088421888u:
    if (valueB[3] != 0) {
      QscGen_Expression(filePtr,valueB[3]);
      QscGen_WriteOpcode(0x12,filePtr);
      QscGen_WriteNewline(filePtr);
    }
  }
  return 0;
}
