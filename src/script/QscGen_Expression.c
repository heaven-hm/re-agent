/*
 * Project I.G.I. (2000) - decompiled function 004BC2F0
 *
 * Name      : QscGen_Expression
 * Module    : script
 * Signature : void QscGen_Expression(int32_t parameter1,uint8_t *parameter2)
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

void QscGen_Expression(int32_t parameter1,uint8_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint8_t localValue_40 [64];

  unsignedValue4 = parameter1;
  if (parameter2 == (uint8_t *)0x0) {
    return;
  }
  do {
    switch(*parameter2) {
    case 1:
      QscGen_WriteOpcode(2,parameter1);
      QscGen_WriteInt(parameter1,*(uint32_t *)(parameter2 + 8));
      QscGen_WriteNewline(parameter1);
      return;
    case 2:
      QscGen_WriteOpcode(7,parameter1);
      QscGen_WriteString(parameter1,*(uint32_t *)(parameter2 + 8));
      QscGen_WriteNewline(parameter1);
      return;
    case 3:
      QscGen_WriteOpcode(5,parameter1);
      QscGen_WriteFloat(parameter1,*(uint32_t *)(parameter2 + 8),*(uint32_t *)(parameter2 + 0xc));
      QscGen_WriteNewline(parameter1);
      return;
    case 4:
    case 5:
      QscGen_WriteOpcode(0xb,parameter1);
      QscGen_WriteText(parameter1,*(uint32_t *)(parameter2 + 0x10));
      QscGen_WriteNewline(parameter1);
      pointerValue1 = *(int32_t **)(parameter2 + 0xc);
      if (pointerValue1 == (int32_t *)0x0) {
        return;
      }
      integerValue2 = *pointerValue1;
      QscGen_WriteOpcode(0x18,parameter1);
      QscGen_WriteText(parameter1,&globalData_00547a4c);
      integerValue3 = 0;
      parameter1 = 0;
      if (0 < integerValue2) {
        do {
          if (4 < parameter1) {
            parameter1 = 0;
            QscGen_WriteNewline(unsignedValue4);
            QscGen_WriteIndent(unsignedValue4);
          }
          QscGen_MakeLabel(localValue_40,&globalPointer_globalData_00547a48,*(uint32_t *)(pointerValue1[2] + integerValue3 * 4));
          QscGen_WriteText(unsignedValue4,localValue_40);
          if (integerValue3 < integerValue2 + -1) {
            QscGen_WriteText(unsignedValue4,&globalData_00547a44);
          }
          integerValue3 = integerValue3 + 1;
          parameter1 = parameter1 + 1;
        } while (integerValue3 < integerValue2);
      }
      QscGen_WriteText(unsignedValue4,&globalData_00547a40);
      QscGen_WriteNewline(unsignedValue4);
      QscGen_MakeLabel(localValue_40,&globalData_00547a3c,pointerValue1);
      QscGen_WriteOpcode(0x14,unsignedValue4);
      QscGen_WriteText(unsignedValue4,localValue_40);
      QscGen_WriteNewline(unsignedValue4);
      integerValue3 = 0;
      if (0 < integerValue2) {
        do {
          QscGen_MakeLabel(localValue_40,&globalPointer_globalData_00547a48,*(uint32_t *)(pointerValue1[2] + integerValue3 * 4));
          QscGen_WriteText(unsignedValue4,localValue_40);
          QscGen_WriteText(unsignedValue4,&globalData_005479e8);
          QscGen_WriteNewline(unsignedValue4);
          QscGen_Expression(unsignedValue4,*(uint32_t *)(pointerValue1[2] + integerValue3 * 4));
          QscGen_WriteOpcode(0,unsignedValue4);
          QscGen_WriteNewline(unsignedValue4);
          integerValue3 = integerValue3 + 1;
        } while (integerValue3 < integerValue2);
      }
      QscGen_MakeLabel(localValue_40,&globalData_00547a3c,pointerValue1);
      QscGen_WriteText(unsignedValue4,localValue_40);
      QscGen_WriteText(unsignedValue4,&globalData_005479e8);
      QscGen_WriteNewline(unsignedValue4);
      return;
    case 6:
      parameter2 = *(uint8_t **)(parameter2 + 8);
      if (parameter2 == (uint8_t *)0x0) {
        return;
      }
      break;
    case 7:
      QscGen_Expression(parameter1,*(uint32_t *)(parameter2 + 8));
      QscGen_WriteOpcode(0x15,parameter1);
      QscGen_MakeLabel(localValue_40,&globalData_00547a38,*(uint32_t *)(parameter2 + 0x1c));
      QscGen_WriteText(parameter1,localValue_40);
      QscGen_WriteNewline(parameter1);
      QscGen_Expression(parameter1,*(uint32_t *)(parameter2 + 0x18));
      QscGen_WriteOpcode(0x14,parameter1);
      QscGen_MakeLabel(localValue_40,&globalData_00547a34,parameter2);
      QscGen_WriteText(parameter1,localValue_40);
      QscGen_MakeLabel(localValue_40,&globalData_00547a38,*(uint32_t *)(parameter2 + 0x1c));
      QscGen_WriteText(parameter1,localValue_40);
      QscGen_WriteNewline(parameter1);
      QscGen_Expression(parameter1,*(uint32_t *)(parameter2 + 0x1c));
      QscGen_MakeLabel(localValue_40,&globalData_00547a34,parameter2);
      QscGen_WriteText(parameter1,localValue_40);
      QscGen_WriteText(parameter1,&globalData_005479e8);
      QscGen_WriteNewline(parameter1);
      return;
    case 8:
      if (*(int32_t *)(parameter2 + 0x18) != 0) {
        QscGen_Expression(parameter1,*(int32_t *)(parameter2 + 0x18));
      }
      if (parameter2[1] == '\x18') {
        QscGen_WriteOpcode(0x12,parameter1);
        QscGen_WriteNewline(parameter1);
      }
      if (*(int32_t *)(parameter2 + 0x1c) != 0) {
        QscGen_Expression(parameter1,*(int32_t *)(parameter2 + 0x1c));
      }
      switch(parameter2[1]) {
      case 1:
        unsignedValue4 = 0x19;
        break;
      case 2:
        unsignedValue4 = 0x1a;
        break;
      case 3:
        unsignedValue4 = 0x2b;
        break;
      case 4:
        unsignedValue4 = 0x2c;
        break;
      case 5:
        unsignedValue4 = 0x1b;
        break;
      case 6:
        unsignedValue4 = 0x1c;
        break;
      default:
        Error_Show(string_Unknown_operator_in_expression_00547a14);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      case 8:
        unsignedValue4 = 0x20;
        break;
      case 9:
        unsignedValue4 = 0x21;
        break;
      case 10:
        unsignedValue4 = 0x1f;
        break;
      case 0xb:
        unsignedValue4 = 0x1d;
        break;
      case 0xc:
        unsignedValue4 = 0x1e;
        break;
      case 0xd:
        unsignedValue4 = 0x2d;
        break;
      case 0xe:
        unsignedValue4 = 0x24;
        break;
      case 0xf:
        unsignedValue4 = 0x25;
        break;
      case 0x10:
        unsignedValue4 = 0x26;
        break;
      case 0x11:
        unsignedValue4 = 0x28;
        break;
      case 0x12:
        unsignedValue4 = 0x27;
        break;
      case 0x13:
        unsignedValue4 = 0x29;
        break;
      case 0x14:
        unsignedValue4 = 0x2e;
        break;
      case 0x18:
        goto switchTable_004bc632_caseD_18;
      case 0x19:
        unsignedValue4 = 0x2a;
        break;
      case 0x1b:
        unsignedValue4 = 0x23;
        break;
      case 0x1c:
        unsignedValue4 = 0x22;
      }
      QscGen_WriteOpcode(unsignedValue4,parameter1);
switchTable_004bc632_caseD_18:
      QscGen_WriteNewline(parameter1);
      return;
    default:
      Error_Show(string_Unknown_expression_type_005479fc);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  } while( true );
}
