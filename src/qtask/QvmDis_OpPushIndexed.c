/*
 * Project I.G.I. (2000) - decompiled function 004C1400
 *
 * Name      : QvmDis_OpPushIndexed
 * Module    : qtask
 * Signature : uint32_t QvmDis_OpPushIndexed(uint32_t *arg1, int32_t *arg2, int32_t arg3)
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

uint32_t QvmDis_OpPushIndexed(uint32_t *arg1, int32_t *arg2, int32_t arg3)
{
  char cVal1;
  char * cPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  char * cPtr5;

  switch(igi_float_bits(arg3)) {
  case 1090519040u:
  case 0xc:
    iVal4 = arg1[2] + 5;
    uVal3 = *(uint32_t *)(*arg2 + 1 + arg1[2]);
    break;
  case 1091567616u:
  case 0xd:
    uVal3 = (uint32_t)*(uint8_t *)(*arg2 + 1 + arg1[2]);
    arg1[2] = arg1[2] + 2;
    goto label_004c1478;
  case 1092616192u:
  case 0xe:
    uVal3 = (uint32_t)*(uint16_t *)(*arg2 + 1 + arg1[2]);
    iVal4 = arg1[2] + 3;
    break;
  default:
    Error_Show(string_Opcode_not_implemented_for_PUSHS_00547ec0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  arg1[2] = iVal4;
label_004c1478:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    // WARNING: Could not find normalized switch variable to match jumptable
  switch(igi_float_bits(*(uint8_t *)((int32_t)&globalPointer_caseValue_1_004c1518 + arg3))) {
  case 0u:
    iVal4 = QvmDis_GetText(arg2 + 0xc,uVal3);
    if (iVal4 != 0) {
      QvmDis_WriteString(*arg1,iVal4);
    }
    break;
  case 1065353216u:
    cPtr2 = (char *)QvmDis_GetText(arg2 + 0x12,uVal3);
    if (cPtr2 != (char *)0x0) {
      uVal3 = 0xffffffff;
      cPtr5 = cPtr2;
      do {
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cVal1 = *cPtr5;
        cPtr5 = cPtr5 + 1;
      } while (cVal1 != '\0');
      File_Write(*arg1,cPtr2,~uVal3 - 1);
    }
  }
  File_Write(*arg1,&globalData_00534364,2);
  return;
}
