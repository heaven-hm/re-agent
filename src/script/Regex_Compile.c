/*
 * Project I.G.I. (2000) - decompiled function 004AF9D0
 *
 * Name      : Regex_Compile
 * Module    : script
 * Signature : uint32_t Regex_Compile(int32_t *parameter1,int32_t *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Compile(int32_t *parameter1,int32_t *parameter2,uint32_t parameter3)
{
  char characterValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t *pointerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t *pointerValue11;
  int32_t *pointerValue12;
  char *codePointer13;
  uint32_t *unsignedPointer14;
  int32_t *pointerValue15;
  bool byteValue16;
  int32_t localValue_b30;
  int32_t localValue_b2c;
  uint32_t localValue_b28;
  int32_t *localValue_b24;
  int32_t localValue_b20;
  int32_t localValue_b1c;
  int32_t localValue_b14;
  int32_t *localValue_b10;
  int32_t localValue_b08;
  int32_t localValue_b04;
  int32_t localValue_b00 [2];
  uint8_t localValue_af7;
  uint8_t localValue_af6;
  uint8_t localValue_af3;
  char localValue_a00 [512];
  int32_t localValue_800 [256];
  int32_t localValue_400 [256];

  integerValue3 = Regex_Expand(localValue_a00,parameter3);
  if (integerValue3 == 0) {
    return 0;
  }
  integerValue3 = 0;
  localValue_b28 = 0;
  localValue_b30 = 0;
  localValue_b20 = 0;
  localValue_b04 = 0;
  localValue_b14 = -1;
  Regex_InitClasses(parameter2,&localValue_b28);
  unsignedValue5 = 0xffffffff;
  codePointer13 = localValue_a00;
  do {
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    characterValue1 = *codePointer13;
    codePointer13 = codePointer13 + 1;
  } while (characterValue1 != '\0');
  integerValue6 = ~unsignedValue5 - 1;
  integerValue9 = 0;
  localValue_b1c = 0;
  if (0 < integerValue6) {
    localValue_b24 = localValue_800;
    localValue_b10 = localValue_400;
    integerValue10 = 1;
    pointerValue8 = parameter1;
    do {
      integerValue3 = localValue_b14;
      switch(localValue_a00[integerValue9]) {
      case '$':
        pointerValue8[2] = 0x4000;
        goto label_004afe0f;
      case '(':
        pointerValue8[2] = 0x8000;
        *localValue_b24 = localValue_b14;
        pointerValue8[4] = -1;
        pointerValue8[3] = integerValue10;
        pointerValue8[1] = localValue_b04;
        localValue_b14 = localValue_b04;
        localValue_b04 = localValue_b04 + 1;
        *localValue_b10 = localValue_b1c;
        localValue_b30 = localValue_b30 + 1;
        localValue_b10 = localValue_b10 + 1;
        localValue_b24 = localValue_b24 + 1;
        *pointerValue8 = integerValue3;
        break;
      case ')':
        if (localValue_b30 == 0) {
          return 0;
        }
        localValue_b10 = localValue_b10 + -1;
        localValue_b24 = localValue_b24 + -1;
        localValue_b08 = *localValue_b10;
        integerValue3 = *localValue_b24;
        pointerValue8[1] = localValue_b14;
        *pointerValue8 = integerValue3;
        pointerValue8[2] = 0x10000;
        pointerValue8[4] = -1;
        pointerValue8[3] = integerValue10;
        parameter1[localValue_b08 * 5 + 4] = integerValue10;
        localValue_b30 = localValue_b30 + -1;
        localValue_b14 = integerValue3;
        break;
      case '*':
        if (integerValue10 == 1) {
          return 0;
        }
        unsignedValue5 = pointerValue8[-3];
        localValue_b1c = localValue_b1c + -1;
        integerValue10 = integerValue10 + -1;
        if ((0xff < (int32_t)unsignedValue5) && ((unsignedValue5 & 0x11000) == 0)) {
          return 0;
        }
        if ((unsignedValue5 & 0x10000) == 0) {
          pointerValue8[-2] = localValue_b1c;
          pointerValue8[-3] = pointerValue8[-3] | 0x200;
          pointerValue8[-1] = integerValue10;
          pointerValue8 = pointerValue8 + -5;
        }
        else {
          pointerValue8[-2] = localValue_b08;
          parameter1[localValue_b08 * 5 + 2] = parameter1[localValue_b08 * 5 + 2] | 0x20000;
          pointerValue8[-3] = pointerValue8[-3] | 0x200;
          pointerValue8[-1] = integerValue10;
          pointerValue8 = pointerValue8 + -5;
        }
        break;
      case '.':
        pointerValue8[2] = 0x1000;
        goto label_004afe0f;
      case '/':
        integerValue9 = integerValue9 + 1;
      default:
        unsignedValue5 = (uint32_t)localValue_a00[integerValue9];
        goto label_004afe0c;
      case '?':
        if (integerValue10 == 1) {
          return 0;
        }
        localValue_b1c = localValue_b1c + -1;
        integerValue10 = integerValue10 + -1;
        if ((pointerValue8[-3] & 0x10000U) != 0) {
          parameter1[localValue_b08 * 5 + 2] = parameter1[localValue_b08 * 5 + 2] | 0x20000;
        }
        pointerValue8[-2] = integerValue10;
        pointerValue8[-1] = integerValue10;
        pointerValue8[-3] = pointerValue8[-3] | 0x40000;
        pointerValue8 = pointerValue8 + -5;
        break;
      case '[':
        localValue_b2c = integerValue9 + 1;
        pointerValue12 = localValue_b00;
        for (integerValue3 = 0x40; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *pointerValue12 = 0;
          pointerValue12 = pointerValue12 + 1;
        }
        characterValue1 = localValue_a00[integerValue9 + 1];
        if (characterValue1 == '~') {
          localValue_b2c = integerValue9 + 2;
        }
        characterValue2 = localValue_a00[localValue_b2c];
        integerValue9 = localValue_b2c;
        while (characterValue2 != ']') {
          if (integerValue6 <= integerValue9) {
            return 0;
          }
          if (characterValue2 == '\\') {
            integerValue3 = integerValue9 + 1;
            integerValue9 = integerValue9 + 1;
            switch(localValue_a00[integerValue3]) {
            case '\0':
              goto switchTable_004afc77_caseD_0;
            default:
              *(uint8_t *)((int32_t)localValue_b00 + (int32_t)localValue_a00[integerValue3]) = 1;
              break;
            case 'N':
            case 'n':
              localValue_af6 = 1;
              break;
            case 'R':
            case 'r':
              localValue_af3 = 1;
              break;
            case 'T':
            case 't':
              localValue_af7 = 1;
            }
          }
          else if (characterValue2 == '/') {
            integerValue3 = integerValue9 + 1;
            integerValue9 = integerValue9 + 1;
            *(uint8_t *)((int32_t)localValue_b00 + (int32_t)localValue_a00[integerValue3]) = 1;
          }
          else if (localValue_a00[integerValue9 + 1] == '-') {
            integerValue3 = integerValue9 + 2;
            integerValue9 = integerValue9 + 2;
            integerValue4 = (int32_t)characterValue2;
            if (localValue_a00[integerValue3] <= integerValue4) {
              return 0;
            }
            unsignedValue7 = (localValue_a00[integerValue3] - integerValue4) + 1;
            unsignedPointer14 = (uint32_t *)((int32_t)localValue_b00 + integerValue4);
            for (unsignedValue5 = unsignedValue7 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
              *unsignedPointer14 = 0x1010101;
              unsignedPointer14 = unsignedPointer14 + 1;
            }
            for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
              *(uint8_t *)unsignedPointer14 = 1;
              unsignedPointer14 = (uint32_t *)((int32_t)unsignedPointer14 + 1);
            }
          }
          else {
            *(uint8_t *)((int32_t)localValue_b00 + (int32_t)characterValue2) = 1;
          }
          integerValue3 = integerValue9 + 1;
          integerValue9 = integerValue9 + 1;
          characterValue2 = localValue_a00[integerValue3];
        }
        if (characterValue1 == '~') {
          integerValue3 = 0;
          do {
            *(bool *)((int32_t)localValue_b00 + integerValue3) = *(char *)((int32_t)localValue_b00 + integerValue3) == '\0';
            integerValue3 = integerValue3 + 1;
          } while (integerValue3 < 0x100);
        }
        unsignedValue5 = 0;
        if (0 < (int32_t)localValue_b28) {
          pointerValue12 = parameter2;
          do {
            integerValue3 = 0x40;
            byteValue16 = true;
            pointerValue11 = localValue_b00;
            pointerValue15 = pointerValue12;
            do {
              if (integerValue3 == 0) break;
              integerValue3 = integerValue3 + -1;
              byteValue16 = *pointerValue11 == *pointerValue15;
              pointerValue11 = pointerValue11 + 1;
              pointerValue15 = pointerValue15 + 1;
            } while (byteValue16);
            if (byteValue16) break;
            unsignedValue5 = unsignedValue5 + 1;
            pointerValue12 = pointerValue12 + 0x40;
          } while ((int32_t)unsignedValue5 < (int32_t)localValue_b28);
          if (0x1f < (int32_t)unsignedValue5) {
            return 0;
          }
        }
        if (unsignedValue5 == localValue_b28) {
          pointerValue12 = localValue_b00;
          pointerValue11 = parameter2 + localValue_b28 * 0x40;
          for (integerValue3 = 0x40; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
            *pointerValue11 = *pointerValue12;
            pointerValue12 = pointerValue12 + 1;
            pointerValue11 = pointerValue11 + 1;
          }
          localValue_b28 = localValue_b28 + 1;
        }
        unsignedValue5 = unsignedValue5 | 0x1000;
label_004afe0c:
        pointerValue8[2] = unsignedValue5;
        goto label_004afe0f;
      case '^':
        pointerValue8[2] = 0x2000;
label_004afe0f:
        pointerValue8[4] = -1;
        pointerValue8[3] = integerValue10;
        break;
      case '{':
        if (localValue_b20 != 0) {
          return 0;
        }
        if (localValue_b30 != 0) {
          return 0;
        }
        pointerValue8[2] = 0x400;
        pointerValue8[4] = integerValue10;
        pointerValue8[3] = integerValue10;
        localValue_b20 = 1;
        break;
      case '}':
        if (localValue_b20 != 1) {
          return 0;
        }
        if (localValue_b30 != 0) {
          return 0;
        }
        pointerValue8[2] = 0x800;
        pointerValue8[4] = integerValue10;
        pointerValue8[3] = integerValue10;
        localValue_b20 = 0;
      }
      integerValue9 = integerValue9 + 1;
      integerValue3 = localValue_b1c + 1;
      integerValue10 = integerValue10 + 1;
      pointerValue8 = pointerValue8 + 5;
      if (integerValue6 <= integerValue9) goto code_r0x004afe2f;
      localValue_b1c = integerValue3;
    } while( true );
  }
label_004afe3f:
  parameter1[integerValue3 * 5 + 2] = 0x100;
  parameter1[integerValue3 * 5 + 4] = integerValue3;
  parameter1[integerValue3 * 5 + 3] = integerValue3;
  return 1;
code_r0x004afe2f:
  if ((localValue_b20 != 0) || (localValue_b30 != 0)) {
switchTable_004afc77_caseD_0:
    return 0;
  }
  goto label_004afe3f;
}
