/*
 * Project I.G.I. (2000) - decompiled function 004C1400
 *
 * Name      : QvmDis_OpPushIndexed
 * Module    : qtask
 * Signature : void QvmDis_OpPushIndexed(QvmDis * qvmDis, QvmImage * qvmImage, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_OpPushIndexed(QvmDis * qvmDis, QvmImage * qvmImage, int intValue)
{
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(qvmDis));
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(qvmImage));
  int32_t opcode = (int32_t)(intValue);
  char charValue1;
  char * text;
  uint32_t uintValue3;
  int32_t text2;
  char * charPtr5;

  switch(opcode) {
  case 8:
  case 0xc:
    text2 = data[2] + 5;
    uintValue3 = *((uint32_t *)igi_ptr((uintptr_t)((*virtualMachine + 1 + data[2]))));
    break;
  case 9:
  case 0xd:
    uintValue3 = (uint32_t)*((uint8_t *)igi_ptr((uintptr_t)((*virtualMachine + 1 + data[2]))));
    data[2] = data[2] + 2;
    goto label_004c1478;
  case 10:
  case 0xe:
    uintValue3 = (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((*virtualMachine + 1 + data[2]))));
    text2 = data[2] + 3;
    break;
  default:
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_Opcode_not_implemented_for_PUSHS_00547ec0)))));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  data[2] = text2;
label_004c1478:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    // WARNING: Could not find normalized switch variable to match jumptable
  switch(*(uint8_t *)((int32_t)&globalPointer_caseValue_1_004c1518 + opcode)) {
  case 0:
    text2 = QvmDis_GetText(((QvmTable *)igi_ptr((uintptr_t)((virtualMachine + 0xc)))), (int)(uintValue3));
    if (text2 != 0) {
      QvmDis_WriteString(((void *)igi_ptr((uintptr_t)((*data)))), ((const char *)igi_ptr((uintptr_t)((text2)))));
    }
    break;
  case 1:
    text = ((char *)igi_ptr((uintptr_t)(QvmDis_GetText(((QvmTable *)igi_ptr((uintptr_t)((virtualMachine + 0x12)))), (int)(uintValue3)))));
    if (text != (char *)0x0) {
      uintValue3 = 0xffffffff;
      charPtr5 = text;
      do {
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charValue1 = *charPtr5;
        charPtr5 = charPtr5 + 1;
      } while (charValue1 != '\0');
      File_Write(((void *)igi_ptr((uintptr_t)(*data))),text,~uintValue3 - 1);
    }
  }
  File_Write(((void *)igi_ptr((uintptr_t)(*data))),&globalData_00534364,2);
  return;

}
