/*
 * Project I.G.I. (2000) - decompiled function 004F19C0
 *
 * Name      : ParamType_New
 * Module    : script
 * Signature : void ParamType_New(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamType_New(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  integerValue1 = 0;
  pointerValue2 = &globalData_00a75928;
  do {
    if (*pointerValue2 == 0) {
      if (parameter2 != -1) {
        unsignedPointer4 = &globalData_00a758e0 + parameter2 * 0x13;
        unsignedPointer5 = &globalData_00a758e0 + integerValue1 * 0x13;
        for (integerValue3 = 0x13; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *unsignedPointer5 = *unsignedPointer4;
          unsignedPointer4 = unsignedPointer4 + 1;
          unsignedPointer5 = unsignedPointer5 + 1;
        }
      }
      (&globalData_00a75928)[integerValue1 * 0x13] = 1;
      (&globalData_00a758e0)[integerValue1 * 0x13] = parameter1;
      (&globalData_00a758e4)[integerValue1 * 0x13] = parameter2;
      return;
    }
    pointerValue2 = pointerValue2 + 0x13;
    integerValue1 = integerValue1 + 1;
  } while ((int32_t)pointerValue2 < 0xa76c28);
  Error_Show(string_Unable_to_allocate_parameter_typ_0054e0ec);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
