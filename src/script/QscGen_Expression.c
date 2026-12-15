/*
 * Project I.G.I. (2000) - decompiled function 004BC2F0
 *
 * Name      : QscGen_Expression
 * Module    : script
 * Signature : uint32_t QscGen_Expression(int32_t filePtr, uint8_t * entry)
 * Evidence  : CFG gate PASS, structural score 0.9, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_Expression(int32_t filePtr, uint8_t * entry)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint8_t localVar_40 [64];

  uintValue4 = filePtr;
  if (entry == (uint8_t *)0x0) {
    return 0;
  }
  do {
    switch(igi_float_bits(*entry)) {
    case 1065353216u:
      QscGen_WriteOpcode(2,filePtr);
      QscGen_WriteInt(filePtr,*(uint32_t *)(entry + 8));
      QscGen_WriteNewline(filePtr);
      return 0;
    case 1073741824u:
      QscGen_WriteOpcode(7,filePtr);
      QscGen_WriteString(filePtr,*(uint32_t *)(entry + 8));
      QscGen_WriteNewline(filePtr);
      return 0;
    case 1077936128u:
      QscGen_WriteOpcode(5,filePtr);
      QscGen_WriteFloat(filePtr,*(uint32_t *)(entry + 8),*(uint32_t *)(entry + 0xc));
      QscGen_WriteNewline(filePtr);
      return 0;
    case 1082130432u:
    case 1084227584u:
      QscGen_WriteOpcode(0xb,filePtr);
      QscGen_WriteText(filePtr,*(uint32_t *)(entry + 0x10));
      QscGen_WriteNewline(filePtr);
      ptrVal1 = *(int32_t **)(entry + 0xc);
      if (ptrVal1 == (int32_t *)0x0) {
        return 0;
      }
      intValue2 = *ptrVal1;
      QscGen_WriteOpcode(0x18,filePtr);
      QscGen_WriteText(filePtr,&globalData_00547a4c);
      intValue3 = 0;
      filePtr = 0;
      if (0 < intValue2) {
        do {
          if (4 < filePtr) {
            filePtr = 0;
            QscGen_WriteNewline(uintValue4);
            QscGen_WriteIndent(uintValue4);
          }
          QscGen_MakeLabel(localVar_40,&globalPointer_globalData_00547a48,*(uint32_t *)(ptrVal1[2] + intValue3 * 4));
          QscGen_WriteText(uintValue4,localVar_40);
          if (intValue3 < intValue2 + -1) {
            QscGen_WriteText(uintValue4,&globalData_00547a44);
          }
          intValue3 = intValue3 + 1;
          filePtr = filePtr + 1;
        } while (intValue3 < intValue2);
      }
      QscGen_WriteText(uintValue4,&globalData_00547a40);
      QscGen_WriteNewline(uintValue4);
      QscGen_MakeLabel(localVar_40,&globalData_00547a3c,ptrVal1);
      QscGen_WriteOpcode(0x14,uintValue4);
      QscGen_WriteText(uintValue4,localVar_40);
      QscGen_WriteNewline(uintValue4);
      intValue3 = 0;
      if (0 < intValue2) {
        do {
          QscGen_MakeLabel(localVar_40,&globalPointer_globalData_00547a48,*(uint32_t *)(ptrVal1[2] + intValue3 * 4));
          QscGen_WriteText(uintValue4,localVar_40);
          QscGen_WriteText(uintValue4,&globalData_005479e8);
          QscGen_WriteNewline(uintValue4);
          ((uint32_t (*)())QscGen_Expression)(uintValue4,*(uint32_t *)(ptrVal1[2] + intValue3 * 4));
          QscGen_WriteOpcode(0,uintValue4);
          QscGen_WriteNewline(uintValue4);
          intValue3 = intValue3 + 1;
        } while (intValue3 < intValue2);
      }
      QscGen_MakeLabel(localVar_40,&globalData_00547a3c,ptrVal1);
      QscGen_WriteText(uintValue4,localVar_40);
      QscGen_WriteText(uintValue4,&globalData_005479e8);
      QscGen_WriteNewline(uintValue4);
      return 0;
    case 1086324736u:
      entry = *(uint8_t **)(entry + 8);
      if (entry == (uint8_t *)0x0) {
        return 0;
      }
      break;
    case 1088421888u:
      ((uint32_t (*)())QscGen_Expression)(filePtr,*(uint32_t *)(entry + 8));
      QscGen_WriteOpcode(0x15,filePtr);
      QscGen_MakeLabel(localVar_40,&globalData_00547a38,*(uint32_t *)(entry + 0x1c));
      QscGen_WriteText(filePtr,localVar_40);
      QscGen_WriteNewline(filePtr);
      ((uint32_t (*)())QscGen_Expression)(filePtr,*(uint32_t *)(entry + 0x18));
      QscGen_WriteOpcode(0x14,filePtr);
      QscGen_MakeLabel(localVar_40,&globalData_00547a34,entry);
      QscGen_WriteText(filePtr,localVar_40);
      QscGen_MakeLabel(localVar_40,&globalData_00547a38,*(uint32_t *)(entry + 0x1c));
      QscGen_WriteText(filePtr,localVar_40);
      QscGen_WriteNewline(filePtr);
      ((uint32_t (*)())QscGen_Expression)(filePtr,*(uint32_t *)(entry + 0x1c));
      QscGen_MakeLabel(localVar_40,&globalData_00547a34,entry);
      QscGen_WriteText(filePtr,localVar_40);
      QscGen_WriteText(filePtr,&globalData_005479e8);
      QscGen_WriteNewline(filePtr);
      return 0;
    case 1090519040u:
      if (*(int32_t *)(entry + 0x18) != 0) {
        ((uint32_t (*)())QscGen_Expression)(filePtr,*(int32_t *)(entry + 0x18));
      }
      if (entry[1] == '\x18') {
        QscGen_WriteOpcode(0x12,filePtr);
        QscGen_WriteNewline(filePtr);
      }
      if (*(int32_t *)(entry + 0x1c) != 0) {
        ((uint32_t (*)())QscGen_Expression)(filePtr,*(int32_t *)(entry + 0x1c));
      }
      switch(entry[1]) {
      case 1065353216u:
        uintValue4 = 0x19;
        break;
      case 1073741824u:
        uintValue4 = 0x1a;
        break;
      case 1077936128u:
        uintValue4 = 0x2b;
        break;
      case 1082130432u:
        uintValue4 = 0x2c;
        break;
      case 1084227584u:
        uintValue4 = 0x1b;
        break;
      case 1086324736u:
        uintValue4 = 0x1c;
        break;
      default:
        Error_Show(string_Unknown_operator_in_expression_00547a14);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      case 1090519040u:
        uintValue4 = 0x20;
        break;
      case 1091567616u:
        uintValue4 = 0x21;
        break;
      case 1092616192u:
        uintValue4 = 0x1f;
        break;
      case 0xb:
        uintValue4 = 0x1d;
        break;
      case 0xc:
        uintValue4 = 0x1e;
        break;
      case 0xd:
        uintValue4 = 0x2d;
        break;
      case 0xe:
        uintValue4 = 0x24;
        break;
      case 0xf:
        uintValue4 = 0x25;
        break;
      case 0x10:
        uintValue4 = 0x26;
        break;
      case 0x11:
        uintValue4 = 0x28;
        break;
      case 0x12:
        uintValue4 = 0x27;
        break;
      case 0x13:
        uintValue4 = 0x29;
        break;
      case 0x14:
        uintValue4 = 0x2e;
        break;
      case 0x18:
        goto switchTable_004bc632_caseD_18;
      case 0x19:
        uintValue4 = 0x2a;
        break;
      case 0x1b:
        uintValue4 = 0x23;
        break;
      case 0x1c:
        uintValue4 = 0x22;
      }
      QscGen_WriteOpcode(uintValue4,filePtr);
switchTable_004bc632_caseD_18:
      QscGen_WriteNewline(filePtr);
      return 0;
    default:
      Error_Show(string_Unknown_expression_type_005479fc);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  } while( true );
}
