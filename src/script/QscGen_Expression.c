/*
 * Project I.G.I. (2000) - decompiled function 004BC2F0
 *
 * Name      : QscGen_Expression
 * Module    : script
 * Signature : uint32_t QscGen_Expression(int32_t arg1, uint8_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.9, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_Expression(int32_t arg1, uint8_t *arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint8_t local_40 [64];

  uVal4 = arg1;
  if (arg2 == (uint8_t *)0x0) {
    return;
  }
  do {
    switch(igi_float_bits(*arg2)) {
    case 1065353216u:
      QscGen_WriteOpcode(2,arg1);
      QscGen_WriteInt(arg1,*(uint32_t *)(arg2 + 8));
      QscGen_WriteNewline(arg1);
      return;
    case 1073741824u:
      QscGen_WriteOpcode(7,arg1);
      QscGen_WriteString(arg1,*(uint32_t *)(arg2 + 8));
      QscGen_WriteNewline(arg1);
      return;
    case 1077936128u:
      QscGen_WriteOpcode(5,arg1);
      QscGen_WriteFloat(arg1,*(uint32_t *)(arg2 + 8),*(uint32_t *)(arg2 + 0xc));
      QscGen_WriteNewline(arg1);
      return;
    case 1082130432u:
    case 1084227584u:
      QscGen_WriteOpcode(0xb,arg1);
      QscGen_WriteText(arg1,*(uint32_t *)(arg2 + 0x10));
      QscGen_WriteNewline(arg1);
      ptrVal1 = *(int32_t **)(arg2 + 0xc);
      if (ptrVal1 == (int32_t *)0x0) {
        return;
      }
      iVal2 = *ptrVal1;
      QscGen_WriteOpcode(0x18,arg1);
      QscGen_WriteText(arg1,&globalData_00547a4c);
      iVal3 = 0;
      arg1 = 0;
      if (0 < iVal2) {
        do {
          if (4 < arg1) {
            arg1 = 0;
            QscGen_WriteNewline(uVal4);
            QscGen_WriteIndent(uVal4);
          }
          QscGen_MakeLabel(local_40,&globalPointer_globalData_00547a48,*(uint32_t *)(ptrVal1[2] + iVal3 * 4));
          QscGen_WriteText(uVal4,local_40);
          if (iVal3 < iVal2 + -1) {
            QscGen_WriteText(uVal4,&globalData_00547a44);
          }
          iVal3 = iVal3 + 1;
          arg1 = arg1 + 1;
        } while (iVal3 < iVal2);
      }
      QscGen_WriteText(uVal4,&globalData_00547a40);
      QscGen_WriteNewline(uVal4);
      QscGen_MakeLabel(local_40,&globalData_00547a3c,ptrVal1);
      QscGen_WriteOpcode(0x14,uVal4);
      QscGen_WriteText(uVal4,local_40);
      QscGen_WriteNewline(uVal4);
      iVal3 = 0;
      if (0 < iVal2) {
        do {
          QscGen_MakeLabel(local_40,&globalPointer_globalData_00547a48,*(uint32_t *)(ptrVal1[2] + iVal3 * 4));
          QscGen_WriteText(uVal4,local_40);
          QscGen_WriteText(uVal4,&globalData_005479e8);
          QscGen_WriteNewline(uVal4);
          ((uint32_t (*)())QscGen_Expression)(uVal4,*(uint32_t *)(ptrVal1[2] + iVal3 * 4));
          QscGen_WriteOpcode(0,uVal4);
          QscGen_WriteNewline(uVal4);
          iVal3 = iVal3 + 1;
        } while (iVal3 < iVal2);
      }
      QscGen_MakeLabel(local_40,&globalData_00547a3c,ptrVal1);
      QscGen_WriteText(uVal4,local_40);
      QscGen_WriteText(uVal4,&globalData_005479e8);
      QscGen_WriteNewline(uVal4);
      return;
    case 1086324736u:
      arg2 = *(uint8_t **)(arg2 + 8);
      if (arg2 == (uint8_t *)0x0) {
        return;
      }
      break;
    case 1088421888u:
      ((uint32_t (*)())QscGen_Expression)(arg1,*(uint32_t *)(arg2 + 8));
      QscGen_WriteOpcode(0x15,arg1);
      QscGen_MakeLabel(local_40,&globalData_00547a38,*(uint32_t *)(arg2 + 0x1c));
      QscGen_WriteText(arg1,local_40);
      QscGen_WriteNewline(arg1);
      ((uint32_t (*)())QscGen_Expression)(arg1,*(uint32_t *)(arg2 + 0x18));
      QscGen_WriteOpcode(0x14,arg1);
      QscGen_MakeLabel(local_40,&globalData_00547a34,arg2);
      QscGen_WriteText(arg1,local_40);
      QscGen_MakeLabel(local_40,&globalData_00547a38,*(uint32_t *)(arg2 + 0x1c));
      QscGen_WriteText(arg1,local_40);
      QscGen_WriteNewline(arg1);
      ((uint32_t (*)())QscGen_Expression)(arg1,*(uint32_t *)(arg2 + 0x1c));
      QscGen_MakeLabel(local_40,&globalData_00547a34,arg2);
      QscGen_WriteText(arg1,local_40);
      QscGen_WriteText(arg1,&globalData_005479e8);
      QscGen_WriteNewline(arg1);
      return;
    case 1090519040u:
      if (*(int32_t *)(arg2 + 0x18) != 0) {
        ((uint32_t (*)())QscGen_Expression)(arg1,*(int32_t *)(arg2 + 0x18));
      }
      if (arg2[1] == '\x18') {
        QscGen_WriteOpcode(0x12,arg1);
        QscGen_WriteNewline(arg1);
      }
      if (*(int32_t *)(arg2 + 0x1c) != 0) {
        ((uint32_t (*)())QscGen_Expression)(arg1,*(int32_t *)(arg2 + 0x1c));
      }
      switch(arg2[1]) {
      case 1065353216u:
        uVal4 = 0x19;
        break;
      case 1073741824u:
        uVal4 = 0x1a;
        break;
      case 1077936128u:
        uVal4 = 0x2b;
        break;
      case 1082130432u:
        uVal4 = 0x2c;
        break;
      case 1084227584u:
        uVal4 = 0x1b;
        break;
      case 1086324736u:
        uVal4 = 0x1c;
        break;
      default:
        Error_Show(string_Unknown_operator_in_expression_00547a14);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      case 1090519040u:
        uVal4 = 0x20;
        break;
      case 1091567616u:
        uVal4 = 0x21;
        break;
      case 1092616192u:
        uVal4 = 0x1f;
        break;
      case 0xb:
        uVal4 = 0x1d;
        break;
      case 0xc:
        uVal4 = 0x1e;
        break;
      case 0xd:
        uVal4 = 0x2d;
        break;
      case 0xe:
        uVal4 = 0x24;
        break;
      case 0xf:
        uVal4 = 0x25;
        break;
      case 0x10:
        uVal4 = 0x26;
        break;
      case 0x11:
        uVal4 = 0x28;
        break;
      case 0x12:
        uVal4 = 0x27;
        break;
      case 0x13:
        uVal4 = 0x29;
        break;
      case 0x14:
        uVal4 = 0x2e;
        break;
      case 0x18:
        goto switchTable_004bc632_caseD_18;
      case 0x19:
        uVal4 = 0x2a;
        break;
      case 0x1b:
        uVal4 = 0x23;
        break;
      case 0x1c:
        uVal4 = 0x22;
      }
      QscGen_WriteOpcode(uVal4,arg1);
switchTable_004bc632_caseD_18:
      QscGen_WriteNewline(arg1);
      return;
    default:
      Error_Show(string_Unknown_expression_type_005479fc);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  } while( true );
}
