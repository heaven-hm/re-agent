/*
 * Project I.G.I. (2000) - decompiled function 004C1400
 *
 * Name      : QvmDis_OpPushIndexed
 * Module    : qtask
 * Signature : void QvmDis_OpPushIndexed(uint32_t *parameter1,int32_t *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_OpPushIndexed(uint32_t *parameter1,int32_t *parameter2,int32_t parameter3)
{
  char characterValue1;
  char *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  char *codePointer5;

  switch(parameter3) {
  case 8:
  case 0xc:
    integerValue4 = parameter1[2] + 5;
    unsignedValue3 = *(uint32_t *)(*parameter2 + 1 + parameter1[2]);
    break;
  case 9:
  case 0xd:
    unsignedValue3 = (uint32_t)*(uint8_t *)(*parameter2 + 1 + parameter1[2]);
    parameter1[2] = parameter1[2] + 2;
    goto label_004c1478;
  case 10:
  case 0xe:
    unsignedValue3 = (uint32_t)*(uint16_t *)(*parameter2 + 1 + parameter1[2]);
    integerValue4 = parameter1[2] + 3;
    break;
  default:
    Error_Show(string_Opcode_not_implemented_for_PUSHS_00547ec0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  parameter1[2] = integerValue4;
label_004c1478:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    // WARNING: Could not find normalized switch variable to match jumptable
  switch(*(uint8_t *)((int32_t)&globalPointer_caseValue_1_004c1518 + parameter3)) {
  case 0:
    integerValue4 = QvmDis_GetText(parameter2 + 0xc,unsignedValue3);
    if (integerValue4 != 0) {
      QvmDis_WriteString(*parameter1,integerValue4);
    }
    break;
  case 1:
    codePointer2 = (char *)QvmDis_GetText(parameter2 + 0x12,unsignedValue3);
    if (codePointer2 != (char *)0x0) {
      unsignedValue3 = 0xffffffff;
      codePointer5 = codePointer2;
      do {
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        characterValue1 = *codePointer5;
        codePointer5 = codePointer5 + 1;
      } while (characterValue1 != '\0');
      File_Write(*parameter1,codePointer2,~unsignedValue3 - 1);
    }
  }
  File_Write(*parameter1,&globalData_00534364,2);
  return;
}
