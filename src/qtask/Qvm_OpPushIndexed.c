/*
 * Project I.G.I. (2000) - decompiled function 004BEA30
 *
 * Name      : Qvm_OpPushIndexed
 * Module    : qtask
 * Signature : void Qvm_OpPushIndexed(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpPushIndexed(int32_t *parameter1)
{
  char characterValue1;
  uint8_t *unsignedPointer2;
  char *codePointer3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  char *codePointer10;
  int32_t *pointerValue11;

  pointerValue11 = parameter1;
  unsignedPointer2 = (uint8_t *)(*parameter1 + parameter1[5]);
  switch(*unsignedPointer2) {
  case 8:
    integerValue8 = 4;
    unsignedValue6 = *(uint32_t *)(unsignedPointer2 + 1);
    break;
  case 9:
    integerValue8 = 1;
    unsignedValue6 = (uint32_t)(uint8_t)unsignedPointer2[1];
    break;
  case 10:
    integerValue8 = 2;
    parameter1 = (int32_t *)((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(parameter1), 2)) << 16) | ((uint64_t)(*(uint16_t *)(unsignedPointer2 + 1)) & 0xFFFFULL)));
    unsignedValue6 = (uint32_t)*(uint16_t *)(unsignedPointer2 + 1);
    break;
  default:
    Error_Show(string_Unhandled_opcode_00547c30);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  case 0xc:
    unsignedValue6 = *(uint32_t *)(unsignedPointer2 + 1);
    integerValue8 = 4;
    goto label_004beae4;
  case 0xd:
    integerValue8 = 1;
    unsignedValue6 = (uint32_t)(uint8_t)unsignedPointer2[1];
    goto label_004beae4;
  case 0xe:
    parameter1 = (int32_t *)(uint32_t)*(uint16_t *)(unsignedPointer2 + 1);
    integerValue8 = 2;
    unsignedValue6 = (uint32_t)parameter1;
label_004beae4:
    parameter1 = *(int32_t **)(pointerValue11[0x18] + unsignedValue6 * 4);
    if (parameter1 != (int32_t *)0x0) {
label_004beb86:
      Qvm_PushSymbol(pointerValue11,parameter1);
      pointerValue11[5] = pointerValue11[5] + integerValue8 + 1;
      return;
    }
    integerValue4 = *(int32_t *)(pointerValue11[0x19] + unsignedValue6 * 4);
    if (integerValue4 != 0) {
      parameter1 = *(int32_t **)(integerValue4 + 8);
      if ((parameter1 != (int32_t *)0x0) ||
         (codePointer3 = (char *)Qvm_GetString(pointerValue11 + 0x12,unsignedValue6), codePointer3 == (char *)0x0))
      goto label_004beb86;
      pointerValue11[8] = 7;
      pointerValue11[4] = pointerValue11[5];
label_004beb2e:
      unsignedValue6 = 0xffffffff;
      do {
        codePointer10 = codePointer3;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        codePointer10 = codePointer3 + 1;
        characterValue1 = *codePointer3;
        codePointer3 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue6 = ~unsignedValue6;
      pointerValue9 = (int32_t *)(codePointer10 + -unsignedValue6);
      pointerValue11 = pointerValue11 + 0x1a;
      for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *pointerValue11 = *pointerValue9;
        pointerValue9 = pointerValue9 + 1;
        pointerValue11 = pointerValue11 + 1;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *(char *)pointerValue11 = (char)*pointerValue9;
        pointerValue9 = (int32_t *)((int32_t)pointerValue9 + 1);
        pointerValue11 = (int32_t *)((int32_t)pointerValue11 + 1);
      }
      return;
    }
    codePointer3 = (char *)Qvm_GetString(pointerValue11 + 0x12,unsignedValue6);
    if (codePointer3 != (char *)0x0) {
      integerValue4 = Script_FindSymbol(codePointer3,&parameter1);
      if (integerValue4 != 0) {
        if (*(int32_t *)((int32_t)parameter1 + 8) == 0) {
          *(int32_t **)(pointerValue11[0x18] + unsignedValue6 * 4) = parameter1;
        }
        else {
          unsignedValue5 = Script_RefSymbol(codePointer3);
          *(uint32_t *)(pointerValue11[0x19] + unsignedValue6 * 4) = unsignedValue5;
        }
        goto label_004beb86;
      }
      pointerValue11[8] = 7;
      pointerValue11[4] = pointerValue11[5];
      goto label_004beb2e;
    }
    goto label_004bebc8;
  }
  integerValue4 = Qvm_GetString(pointerValue11 + 0xc,unsignedValue6);
  if (integerValue4 != 0) {
    Qvm_PushString(pointerValue11,integerValue4,3);
    pointerValue11[5] = pointerValue11[5] + integerValue8 + 1;
    return;
  }
label_004bebc8:
  pointerValue11[8] = 0xf;
  pointerValue11[4] = pointerValue11[5];
  return;
}
