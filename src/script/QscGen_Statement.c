/*
 * Project I.G.I. (2000) - decompiled function 004BBF80
 *
 * Name      : QscGen_Statement
 * Module    : script
 * Signature : uint32_t QscGen_Statement(uint32_t arg1, uint32_t *arg2)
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

uint32_t QscGen_Statement(uint32_t arg1, uint32_t *arg2)
{
  int32_t * ptrVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  int32_t * ptrVal6;
  int32_t * ptrVal7;
  uint8_t local_40 [64];

  switch(igi_float_bits(arg2[2])) {
  case 1065353216u:
    ptrVal7 = (int32_t *)arg2[3];
    ptrVal1 = (int32_t *)*ptrVal7;
    if ((int32_t *)*ptrVal7 != (int32_t *)0x0) {
      do {
        ptrVal6 = ptrVal1;
        ((uint32_t (*)())QscGen_Statement)(arg1,ptrVal7);
        ptrVal1 = (int32_t *)*ptrVal6;
        ptrVal7 = ptrVal6;
      } while (ptrVal1 != (int32_t *)0x0);
      return;
    }
    break;
  case 1073741824u:
    QscGen_Expression(arg1,arg2[3]);
    QscGen_WriteOpcode(0x15,arg1);
    QscGen_MakeLabel(local_40,&globalData_005479f0,arg2);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteNewline(arg1);
    ((uint32_t (*)())QscGen_Statement)(arg1,arg2[4]);
    QscGen_WriteOpcode(0x14,arg1);
    QscGen_MakeLabel(local_40,&globalData_005479ec,arg2);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteNewline(arg1);
    uPtr5 = (uint32_t *)arg2[5];
    uPtr4 = arg2;
    for (uPtr3 = *(uint32_t **)arg2[5]; uPtr2 = uPtr5, uPtr3 != (uint32_t *)0x0;
        uPtr3 = (uint32_t *)*uPtr3) {
      QscGen_MakeLabel(local_40,&globalData_005479f0,uPtr4);
      QscGen_WriteText(arg1,local_40);
      QscGen_WriteText(arg1,&globalData_005479e8);
      QscGen_WriteNewline(arg1);
      QscGen_Expression(arg1,uPtr2[3]);
      QscGen_WriteOpcode(0x15,arg1);
      QscGen_MakeLabel(local_40,&globalData_005479f0,uPtr2);
      QscGen_WriteText(arg1,local_40);
      QscGen_WriteNewline(arg1);
      ((uint32_t (*)())QscGen_Statement)(arg1,uPtr2[4]);
      QscGen_WriteOpcode(0x14,arg1);
      QscGen_MakeLabel(local_40,&globalData_005479ec,arg2);
      QscGen_WriteText(arg1,local_40);
      QscGen_WriteNewline(arg1);
      uPtr5 = uPtr3;
      uPtr4 = uPtr2;
    }
    QscGen_MakeLabel(local_40,&globalData_005479f0,uPtr4);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteText(arg1,&globalData_005479e8);
    QscGen_WriteNewline(arg1);
    if (arg2[8] != 0) {
      ((uint32_t (*)())QscGen_Statement)(arg1,arg2[8]);
    }
    QscGen_MakeLabel(local_40,&globalData_005479ec,arg2);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteText(arg1,&globalData_005479e8);
    QscGen_WriteNewline(arg1);
    return;
  default:
    Error_Show(string_Internal_error_Unknown_statemen_005479b0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  case 1082130432u:
    QscGen_MakeLabel(local_40,&globalData_005479e4,arg2);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteText(arg1,&globalData_005479e8);
    QscGen_WriteNewline(arg1);
    QscGen_Expression(arg1,arg2[3]);
    QscGen_WriteOpcode(0x15,arg1);
    QscGen_MakeLabel(local_40,&globalData_005479e0,arg2);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteNewline(arg1);
    ((uint32_t (*)())QscGen_Statement)(arg1,arg2[4]);
    QscGen_WriteOpcode(0x14,arg1);
    QscGen_MakeLabel(local_40,&globalData_005479e4,arg2);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteNewline(arg1);
    QscGen_MakeLabel(local_40,&globalData_005479e0,arg2);
    QscGen_WriteText(arg1,local_40);
    QscGen_WriteText(arg1,&globalData_005479e8);
    QscGen_WriteNewline(arg1);
    return;
  case 1088421888u:
    if (arg2[3] != 0) {
      QscGen_Expression(arg1,arg2[3]);
      QscGen_WriteOpcode(0x12,arg1);
      QscGen_WriteNewline(arg1);
    }
  }
  return;
}
