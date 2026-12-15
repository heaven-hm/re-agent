/*
 * Project I.G.I. (2000) - decompiled function 004BDC40
 *
 * Name      : Qvm_OpBinary
 * Module    : qtask
 * Signature : void Qvm_OpBinary(uint32_t parameter1,float parameter2,float parameter3,uint8_t *parameter4,uint8_t *parameter5,uint8_t *parameter6, int32_t parameter7,int32_t parameter8,uint8_t parameter9)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpBinary(uint32_t parameter1,float parameter2,float parameter3,uint8_t *parameter4,uint8_t *parameter5,uint8_t *parameter6, int32_t parameter7,int32_t parameter8,uint8_t parameter9)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint8_t *bytePointer7;
  uint8_t *bytePointer8;
  uint8_t *bytePointer9;
  bool byteValue10;
  uint16_t unsignedValue11;
  uint8_t uStack00000000;
  int32_t *inputRegister;

  Unresolved_004A54A0();
  Qvm_SaveStack(inputRegister);
  integerValue2 = Qvm_PopNumbers(inputRegister,&uStack00000000,&parameter1,&parameter3,&parameter2);
  if (integerValue2 == 0) {
    parameter6 = (uint8_t *)0x0;
    integerValue2 = Qvm_PopString(inputRegister,&parameter4,&parameter7,3);
    if (integerValue2 == 0) {
      if (inputRegister[8] == 0) {
        inputRegister[8] = 6;
        inputRegister[4] = inputRegister[5];
        Qvm_RestoreStack(inputRegister);
      }
    }
    else {
      integerValue2 = Qvm_PopString(inputRegister,&parameter5,&parameter8,3);
      if (integerValue2 != 0) {
        integerValue4 = inputRegister[5];
        switch(*(uint8_t *)(*inputRegister + integerValue4)) {
        case 0x19:
          if ((uint32_t)(parameter7 + parameter8) < 0x1001) {
            bytePointer3 = &parameter9;
          }
          else {
            bytePointer3 = (uint8_t *)Mem_Alloc(parameter7 + parameter8,4);
            parameter6 = bytePointer3;
          }
          unsignedValue5 = 0xffffffff;
          bytePointer7 = parameter5;
          do {
            bytePointer9 = bytePointer7;
            if (unsignedValue5 == 0) break;
            unsignedValue5 = unsignedValue5 - 1;
            bytePointer9 = bytePointer7 + 1;
            byteValue1 = *bytePointer7;
            bytePointer7 = bytePointer9;
          } while (byteValue1 != 0);
          unsignedValue5 = ~unsignedValue5;
          bytePointer7 = bytePointer9 + -unsignedValue5;
          bytePointer9 = bytePointer3;
          for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
            *(uint32_t *)bytePointer9 = *(uint32_t *)bytePointer7;
            bytePointer7 = bytePointer7 + 4;
            bytePointer9 = bytePointer9 + 4;
          }
          for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
            *bytePointer9 = *bytePointer7;
            bytePointer7 = bytePointer7 + 1;
            bytePointer9 = bytePointer9 + 1;
          }
          unsignedValue5 = 0xffffffff;
          bytePointer7 = parameter4;
          do {
            bytePointer9 = bytePointer7;
            if (unsignedValue5 == 0) break;
            unsignedValue5 = unsignedValue5 - 1;
            bytePointer9 = bytePointer7 + 1;
            byteValue1 = *bytePointer7;
            bytePointer7 = bytePointer9;
          } while (byteValue1 != 0);
          unsignedValue5 = ~unsignedValue5;
          integerValue2 = -1;
          bytePointer7 = bytePointer3;
          do {
            bytePointer8 = bytePointer7;
            if (integerValue2 == 0) break;
            integerValue2 = integerValue2 + -1;
            bytePointer8 = bytePointer7 + 1;
            byteValue1 = *bytePointer7;
            bytePointer7 = bytePointer8;
          } while (byteValue1 != 0);
          bytePointer7 = bytePointer9 + -unsignedValue5;
          bytePointer9 = bytePointer8 + -1;
          for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
            *(uint32_t *)bytePointer9 = *(uint32_t *)bytePointer7;
            bytePointer7 = bytePointer7 + 4;
            bytePointer9 = bytePointer9 + 4;
          }
          for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
            *bytePointer9 = *bytePointer7;
            bytePointer7 = bytePointer7 + 1;
            bytePointer9 = bytePointer9 + 1;
          }
          Qvm_PushString(inputRegister,bytePointer3,3);
          if (parameter6 != (uint8_t *)0x0) {
            Mem_Free(parameter6);
          }
          goto label_004be2bd;
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
          goto switchTable_004bdf96_caseD_1d;
        case 0x24:
          bytePointer3 = parameter5;
          bytePointer7 = parameter4;
          do {
            byteValue1 = *bytePointer3;
            byteValue10 = byteValue1 < *bytePointer7;
            if (byteValue1 != *bytePointer7) {
label_004be2ff:
              integerValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be304;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePointer3[1];
            byteValue10 = byteValue1 < bytePointer7[1];
            if (byteValue1 != bytePointer7[1]) goto label_004be2ff;
            bytePointer3 = bytePointer3 + 2;
            bytePointer7 = bytePointer7 + 2;
          } while (byteValue1 != 0);
          integerValue2 = 0;
label_004be304:
          Qvm_PushInt(inputRegister,integerValue2 == 0);
          inputRegister[5] = inputRegister[5] + 1;
          return;
        case 0x25:
          bytePointer3 = parameter5;
          bytePointer7 = parameter4;
          do {
            byteValue1 = *bytePointer3;
            byteValue10 = byteValue1 < *bytePointer7;
            if (byteValue1 != *bytePointer7) {
label_004be357:
              integerValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be35c;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePointer3[1];
            byteValue10 = byteValue1 < bytePointer7[1];
            if (byteValue1 != bytePointer7[1]) goto label_004be357;
            bytePointer3 = bytePointer3 + 2;
            bytePointer7 = bytePointer7 + 2;
          } while (byteValue1 != 0);
          integerValue2 = 0;
label_004be35c:
          Qvm_PushInt(inputRegister,integerValue2 != 0);
          inputRegister[5] = inputRegister[5] + 1;
          return;
        case 0x26:
          bytePointer3 = parameter5;
          bytePointer7 = parameter4;
          do {
            byteValue1 = *bytePointer3;
            byteValue10 = byteValue1 < *bytePointer7;
            if (byteValue1 != *bytePointer7) {
label_004be3af:
              integerValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be3b4;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePointer3[1];
            byteValue10 = byteValue1 < bytePointer7[1];
            if (byteValue1 != bytePointer7[1]) goto label_004be3af;
            bytePointer3 = bytePointer3 + 2;
            bytePointer7 = bytePointer7 + 2;
          } while (byteValue1 != 0);
          integerValue2 = 0;
label_004be3b4:
          Qvm_PushInt(inputRegister,integerValue2 < 0);
          inputRegister[5] = inputRegister[5] + 1;
          return;
        case 0x27:
          bytePointer3 = parameter5;
          bytePointer7 = parameter4;
          do {
            byteValue1 = *bytePointer3;
            byteValue10 = byteValue1 < *bytePointer7;
            if (byteValue1 != *bytePointer7) {
label_004be407:
              integerValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be40c;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePointer3[1];
            byteValue10 = byteValue1 < bytePointer7[1];
            if (byteValue1 != bytePointer7[1]) goto label_004be407;
            bytePointer3 = bytePointer3 + 2;
            bytePointer7 = bytePointer7 + 2;
          } while (byteValue1 != 0);
          integerValue2 = 0;
label_004be40c:
          Qvm_PushInt(inputRegister,integerValue2 < 1);
          inputRegister[5] = inputRegister[5] + 1;
          return;
        case 0x28:
          bytePointer3 = parameter5;
          bytePointer7 = parameter4;
          do {
            byteValue1 = *bytePointer3;
            byteValue10 = byteValue1 < *bytePointer7;
            if (byteValue1 != *bytePointer7) {
label_004be45f:
              integerValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be464;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePointer3[1];
            byteValue10 = byteValue1 < bytePointer7[1];
            if (byteValue1 != bytePointer7[1]) goto label_004be45f;
            bytePointer3 = bytePointer3 + 2;
            bytePointer7 = bytePointer7 + 2;
          } while (byteValue1 != 0);
          integerValue2 = 0;
label_004be464:
          Qvm_PushInt(inputRegister,0 < integerValue2);
          inputRegister[5] = inputRegister[5] + 1;
          return;
        case 0x29:
          bytePointer3 = parameter5;
          bytePointer7 = parameter4;
          do {
            byteValue1 = *bytePointer3;
            byteValue10 = byteValue1 < *bytePointer7;
            if (byteValue1 != *bytePointer7) {
label_004be4b7:
              integerValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be4bc;
            }
            if (byteValue1 == 0) break;
            byteValue1 = bytePointer3[1];
            byteValue10 = byteValue1 < bytePointer7[1];
            if (byteValue1 != bytePointer7[1]) goto label_004be4b7;
            bytePointer3 = bytePointer3 + 2;
            bytePointer7 = bytePointer7 + 2;
          } while (byteValue1 != 0);
          integerValue2 = 0;
label_004be4bc:
          Qvm_PushInt(inputRegister,-1 < integerValue2);
          inputRegister[5] = inputRegister[5] + 1;
          return;
        default:
          inputRegister[4] = integerValue4;
          inputRegister[8] = 3;
          inputRegister[5] = inputRegister[5] + 1;
          return;
        }
      }
      if (inputRegister[8] == 0) {
        inputRegister[8] = 6;
        inputRegister[4] = inputRegister[5];
        Qvm_RestoreStack(inputRegister);
      }
    }
    goto label_004be2bd;
  }
  integerValue4 = inputRegister[5];
  if (integerValue2 == 1) {
    switch(*(uint8_t *)(*inputRegister + integerValue4)) {
    case 0x19:
      Qvm_PushInt(inputRegister,_uStack00000000 + parameter1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x1a:
      Qvm_PushInt(inputRegister,parameter1 - _uStack00000000);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x1b:
      Qvm_PushInt(inputRegister,_uStack00000000 * parameter1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x1c:
      Qvm_PushInt(inputRegister,(int32_t)parameter1 / (int32_t)_uStack00000000);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x1d:
      Qvm_PushInt(inputRegister,parameter1 << ((uint8_t)_uStack00000000 & 0x1f));
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x1e:
      Qvm_PushInt(inputRegister,(int32_t)parameter1 >> ((uint8_t)_uStack00000000 & 0x1f));
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x1f:
      Qvm_PushInt(inputRegister,_uStack00000000 & parameter1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x20:
      Qvm_PushInt(inputRegister,_uStack00000000 | parameter1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x21:
      Qvm_PushInt(inputRegister,_uStack00000000 ^ parameter1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x22:
      if ((parameter1 != 0) && (_uStack00000000 != 0)) goto label_004bde15;
      goto label_004be07c;
    case 0x23:
      if ((parameter1 == 0) && (_uStack00000000 == 0)) {
        Qvm_PushInt(inputRegister,0);
        inputRegister[5] = inputRegister[5] + 1;
        return;
      }
      goto label_004be0da;
    case 0x24:
      Qvm_PushInt(inputRegister,parameter1 == _uStack00000000);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x25:
      Qvm_PushInt(inputRegister,parameter1 != _uStack00000000);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x26:
      Qvm_PushInt(inputRegister,(int32_t)parameter1 < (int32_t)_uStack00000000);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x27:
      Qvm_PushInt(inputRegister,(int32_t)parameter1 <= (int32_t)_uStack00000000);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x28:
      Qvm_PushInt(inputRegister,(int32_t)_uStack00000000 < (int32_t)parameter1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    case 0x29:
      Qvm_PushInt(inputRegister,(int32_t)_uStack00000000 <= (int32_t)parameter1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    default:
      inputRegister[8] = 3;
      inputRegister[4] = integerValue4;
      Qvm_RestoreStack(inputRegister);
    }
    goto label_004be2bd;
  }
  switch(*(uint8_t *)(*inputRegister + integerValue4)) {
  case 0x19:
    Qvm_PushFloat(inputRegister,parameter3 + parameter2);
    inputRegister[5] = inputRegister[5] + 1;
    return;
  case 0x1a:
    Qvm_PushFloat(inputRegister,parameter2 - parameter3);
    inputRegister[5] = inputRegister[5] + 1;
    return;
  case 0x1b:
    Qvm_PushFloat(inputRegister,parameter3 * parameter2);
    inputRegister[5] = inputRegister[5] + 1;
    return;
  case 0x1c:
    Qvm_PushFloat(inputRegister,parameter2 / parameter3);
    inputRegister[5] = inputRegister[5] + 1;
    return;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    goto switchTable_004bdf96_caseD_1d;
  case 0x22:
    if ((parameter2 != 0.0) && (parameter3 != 0.0)) {
      Qvm_PushInt(inputRegister,1);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    }
    goto label_004be07c;
  case 0x23:
    if ((parameter2 == 0.0) && (parameter3 == 0.0)) {
      Qvm_PushInt(inputRegister,0);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    }
label_004be0da:
    Qvm_PushInt(inputRegister,1);
    inputRegister[5] = inputRegister[5] + 1;
    return;
  case 0x24:
    if (parameter2 != parameter3) goto label_004be07c;
    goto label_004bde15;
  case 0x25:
    unsignedValue11 = (uint16_t)(parameter2 == parameter3) << 0xe;
    break;
  case 0x26:
    unsignedValue11 = (uint16_t)(parameter2 < parameter3) << 8;
    goto label_004be13e;
  case 0x27:
    unsignedValue11 = (uint16_t)(parameter2 < parameter3) << 8 | (uint16_t)(parameter2 == parameter3) << 0xe;
label_004be13e:
    if (unsignedValue11 != 0) goto label_004bde15;
    goto label_004be07c;
  case 0x28:
    unsignedValue11 = (uint16_t)(parameter2 < parameter3) << 8 | (uint16_t)(parameter2 == parameter3) << 0xe;
    break;
  case 0x29:
    if (parameter2 < parameter3) {
      Qvm_PushInt(inputRegister,0);
      inputRegister[5] = inputRegister[5] + 1;
      return;
    }
    Qvm_PushInt(inputRegister,1);
    inputRegister[5] = inputRegister[5] + 1;
    return;
  default:
    inputRegister[8] = 3;
    inputRegister[4] = integerValue4;
    Qvm_RestoreStack(inputRegister);
    goto label_004be2bd;
  }
  if (unsignedValue11 == 0) {
label_004bde15:
    Qvm_PushInt(inputRegister,1);
    inputRegister[5] = inputRegister[5] + 1;
    return;
  }
label_004be07c:
  Qvm_PushInt(inputRegister,0);
  inputRegister[5] = inputRegister[5] + 1;
  return;
switchTable_004bdf96_caseD_1d:
  inputRegister[8] = 6;
  inputRegister[4] = integerValue4;
  Qvm_RestoreStack(inputRegister);
label_004be2bd:
  inputRegister[5] = inputRegister[5] + 1;
  return;
}
