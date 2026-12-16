/*
 * Project I.G.I. (2000) - decompiled function 004BDC40
 *
 * Name      : Qvm_OpBinary
 * Module    : qtask
 * Signature : uint32_t Qvm_OpBinary(uint32_t param1, double param2, double param3, uint8_t * param4, uint8_t * param5, uint8_t * param6, int32_t param7, int32_t param8, uint32_t param9)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_OpBinary(uint32_t param1, double param2, double param3, uint8_t * param4, uint8_t * param5, uint8_t * param6, int32_t param7, int32_t param8, uint32_t param9)
{
  uint32_t _uStack00000000;
  uint8_t byteValue1;
  int32_t intValue2;
  uint8_t * alloc;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint8_t * bytePtr7;
  uint8_t * bytePtr8;
  uint8_t * bytePtr9;
  bool byteValue10;
  uint16_t uintValue11;
  uint8_t uStack00000000;
  int32_t * inStack00001028;

  Unresolved_004A54A0();
  Qvm_SaveStack((Qvm *)(uintptr_t)(inStack00001028));
  intValue2 = Qvm_PopNumbers((Qvm *)(uintptr_t)(inStack00001028), (int *)(uintptr_t)(&uStack00000000), (int *)(uintptr_t)(&param1), (float *)(uintptr_t)(&param3), (float *)(uintptr_t)(&param2));
  if (intValue2 == 0) {
    param6 = (uint8_t *)0x0;
    intValue2 = Qvm_PopString((Qvm *)(uintptr_t)(inStack00001028), (char **)(uintptr_t)(&param4), (int *)(uintptr_t)(&param7), (int)(3));
    if (intValue2 == 0) {
      if (inStack00001028[8] == 0) {
        inStack00001028[8] = 6;
        inStack00001028[4] = inStack00001028[5];
        Qvm_RestoreStack((Qvm *)(uintptr_t)(inStack00001028));
      }
    }
    else {
      intValue2 = Qvm_PopString((Qvm *)(uintptr_t)(inStack00001028), (char **)(uintptr_t)(&param5), (int *)(uintptr_t)(&param8), (int)(3));
      if (intValue2 != 0) {
        intValue4 = inStack00001028[5];
        switch(*(uint8_t *)(*inStack00001028 + intValue4)) {
        case 0x19:
          if ((uint32_t)(param7 + param8) < 0x1001) {
            alloc = &param9;
          }
          else {
            alloc = (uint8_t *)Mem_Alloc(param7 + param8,4);
            param6 = alloc;
          }
          uintValue5 = 0xffffffff;
          bytePtr7 = param5;
          do {
            bytePtr9 = bytePtr7;
            if (uintValue5 == 0) break;
            uintValue5 = uintValue5 - 1;
            bytePtr9 = bytePtr7 + 1;
            byteValue1 = *bytePtr7;
            bytePtr7 = bytePtr9;
          } while (byteValue1 != 0);
          uintValue5 = ~uintValue5;
          bytePtr7 = bytePtr9 + -uintValue5;
          bytePtr9 = alloc;
          for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
            *(uint32_t *)bytePtr9 = *(uint32_t *)bytePtr7;
            bytePtr7 = bytePtr7 + 4;
            bytePtr9 = bytePtr9 + 4;
          }
          for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
            *bytePtr9 = *bytePtr7;
            bytePtr7 = bytePtr7 + 1;
            bytePtr9 = bytePtr9 + 1;
          }
          uintValue5 = 0xffffffff;
          bytePtr7 = param4;
          do {
            bytePtr9 = bytePtr7;
            if (uintValue5 == 0) break;
            uintValue5 = uintValue5 - 1;
            bytePtr9 = bytePtr7 + 1;
            byteValue1 = *bytePtr7;
            bytePtr7 = bytePtr9;
          } while (byteValue1 != 0);
          uintValue5 = ~uintValue5;
          intValue2 = -1;
          bytePtr7 = alloc;
          do {
            bytePtr8 = bytePtr7;
            if (intValue2 == 0) break;
            intValue2 = intValue2 + -1;
            bytePtr8 = bytePtr7 + 1;
            byteValue1 = *bytePtr7;
            bytePtr7 = bytePtr8;
          } while (byteValue1 != 0);
          bytePtr7 = bytePtr9 + -uintValue5;
          bytePtr9 = bytePtr8 + -1;
          for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
            *(uint32_t *)bytePtr9 = *(uint32_t *)bytePtr7;
            bytePtr7 = bytePtr7 + 4;
            bytePtr9 = bytePtr9 + 4;
          }
          for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
            *bytePtr9 = *bytePtr7;
            bytePtr7 = bytePtr7 + 1;
            bytePtr9 = bytePtr9 + 1;
          }
          Qvm_PushString((Qvm *)(uintptr_t)(inStack00001028), (const char *)(uintptr_t)(alloc), (int)(3));
          if (param6 != (uint8_t *)0x0) {
            Mem_Free((void *)(uintptr_t)(param6));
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
          alloc = param5;
          bytePtr7 = param4;
          do {
            byteValue1 = *alloc;
            byteValue10 = byteValue1 < *bytePtr7;
            if (byteValue1 != *bytePtr7) {
label_004be2ff:
              intValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be304;
            }
            if (byteValue1 == 0) break;
            byteValue1 = alloc[1];
            byteValue10 = byteValue1 < bytePtr7[1];
            if (byteValue1 != bytePtr7[1]) goto label_004be2ff;
            alloc = alloc + 2;
            bytePtr7 = bytePtr7 + 2;
          } while (byteValue1 != 0);
          intValue2 = 0;
label_004be304:
          Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(intValue2 == 0));
          inStack00001028[5] = inStack00001028[5] + 1;
          return 0;
        case 0x25:
          alloc = param5;
          bytePtr7 = param4;
          do {
            byteValue1 = *alloc;
            byteValue10 = byteValue1 < *bytePtr7;
            if (byteValue1 != *bytePtr7) {
label_004be357:
              intValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be35c;
            }
            if (byteValue1 == 0) break;
            byteValue1 = alloc[1];
            byteValue10 = byteValue1 < bytePtr7[1];
            if (byteValue1 != bytePtr7[1]) goto label_004be357;
            alloc = alloc + 2;
            bytePtr7 = bytePtr7 + 2;
          } while (byteValue1 != 0);
          intValue2 = 0;
label_004be35c:
          Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(intValue2 != 0));
          inStack00001028[5] = inStack00001028[5] + 1;
          return 0;
        case 0x26:
          alloc = param5;
          bytePtr7 = param4;
          do {
            byteValue1 = *alloc;
            byteValue10 = byteValue1 < *bytePtr7;
            if (byteValue1 != *bytePtr7) {
label_004be3af:
              intValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be3b4;
            }
            if (byteValue1 == 0) break;
            byteValue1 = alloc[1];
            byteValue10 = byteValue1 < bytePtr7[1];
            if (byteValue1 != bytePtr7[1]) goto label_004be3af;
            alloc = alloc + 2;
            bytePtr7 = bytePtr7 + 2;
          } while (byteValue1 != 0);
          intValue2 = 0;
label_004be3b4:
          Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(intValue2 < 0));
          inStack00001028[5] = inStack00001028[5] + 1;
          return 0;
        case 0x27:
          alloc = param5;
          bytePtr7 = param4;
          do {
            byteValue1 = *alloc;
            byteValue10 = byteValue1 < *bytePtr7;
            if (byteValue1 != *bytePtr7) {
label_004be407:
              intValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be40c;
            }
            if (byteValue1 == 0) break;
            byteValue1 = alloc[1];
            byteValue10 = byteValue1 < bytePtr7[1];
            if (byteValue1 != bytePtr7[1]) goto label_004be407;
            alloc = alloc + 2;
            bytePtr7 = bytePtr7 + 2;
          } while (byteValue1 != 0);
          intValue2 = 0;
label_004be40c:
          Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(intValue2 < 1));
          inStack00001028[5] = inStack00001028[5] + 1;
          return 0;
        case 0x28:
          alloc = param5;
          bytePtr7 = param4;
          do {
            byteValue1 = *alloc;
            byteValue10 = byteValue1 < *bytePtr7;
            if (byteValue1 != *bytePtr7) {
label_004be45f:
              intValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be464;
            }
            if (byteValue1 == 0) break;
            byteValue1 = alloc[1];
            byteValue10 = byteValue1 < bytePtr7[1];
            if (byteValue1 != bytePtr7[1]) goto label_004be45f;
            alloc = alloc + 2;
            bytePtr7 = bytePtr7 + 2;
          } while (byteValue1 != 0);
          intValue2 = 0;
label_004be464:
          Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(0 < intValue2));
          inStack00001028[5] = inStack00001028[5] + 1;
          return 0;
        case 0x29:
          alloc = param5;
          bytePtr7 = param4;
          do {
            byteValue1 = *alloc;
            byteValue10 = byteValue1 < *bytePtr7;
            if (byteValue1 != *bytePtr7) {
label_004be4b7:
              intValue2 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
              goto label_004be4bc;
            }
            if (byteValue1 == 0) break;
            byteValue1 = alloc[1];
            byteValue10 = byteValue1 < bytePtr7[1];
            if (byteValue1 != bytePtr7[1]) goto label_004be4b7;
            alloc = alloc + 2;
            bytePtr7 = bytePtr7 + 2;
          } while (byteValue1 != 0);
          intValue2 = 0;
label_004be4bc:
          Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(-1 < intValue2));
          inStack00001028[5] = inStack00001028[5] + 1;
          return 0;
        default:
          inStack00001028[4] = intValue4;
          inStack00001028[8] = 3;
          inStack00001028[5] = inStack00001028[5] + 1;
          return 0;
        }
      }
      if (inStack00001028[8] == 0) {
        inStack00001028[8] = 6;
        inStack00001028[4] = inStack00001028[5];
        Qvm_RestoreStack((Qvm *)(uintptr_t)(inStack00001028));
      }
    }
    goto label_004be2bd;
  }
  intValue4 = inStack00001028[5];
  if (intValue2 == 1) {
    switch(*(uint8_t *)(*inStack00001028 + intValue4)) {
    case 0x19:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(_uStack00000000 + param1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x1a:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(param1 - _uStack00000000));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x1b:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(_uStack00000000 * param1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x1c:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)((int32_t)param1 / (int32_t)_uStack00000000));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x1d:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(param1 << ((uint8_t)_uStack00000000 & 0x1f)));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x1e:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)((int32_t)param1 >> ((uint8_t)_uStack00000000 & 0x1f)));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x1f:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(_uStack00000000 & param1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x20:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(_uStack00000000 | param1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x21:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(_uStack00000000 ^ param1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x22:
      if ((param1 != 0) && (_uStack00000000 != 0)) goto label_004bde15;
      goto label_004be07c;
    case 0x23:
      if ((param1 == 0) && (_uStack00000000 == 0)) {
        Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(0));
        inStack00001028[5] = inStack00001028[5] + 1;
        return 0;
      }
      goto label_004be0da;
    case 0x24:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(param1 == _uStack00000000));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x25:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(param1 != _uStack00000000));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x26:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)((int32_t)param1 < (int32_t)_uStack00000000));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x27:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)((int32_t)param1 <= (int32_t)_uStack00000000));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x28:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)((int32_t)_uStack00000000 < (int32_t)param1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    case 0x29:
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)((int32_t)_uStack00000000 <= (int32_t)param1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    default:
      inStack00001028[8] = 3;
      inStack00001028[4] = intValue4;
      Qvm_RestoreStack((Qvm *)(uintptr_t)(inStack00001028));
    }
    goto label_004be2bd;
  }
  switch(*(uint8_t *)(*inStack00001028 + intValue4)) {
  case 0x19:
    Qvm_PushFloat((Qvm *)(uintptr_t)(inStack00001028), (float)(param3 + param2));
    inStack00001028[5] = inStack00001028[5] + 1;
    return 0;
  case 0x1a:
    Qvm_PushFloat((Qvm *)(uintptr_t)(inStack00001028), (float)(param2 - param3));
    inStack00001028[5] = inStack00001028[5] + 1;
    return 0;
  case 0x1b:
    Qvm_PushFloat((Qvm *)(uintptr_t)(inStack00001028), (float)(param3 * param2));
    inStack00001028[5] = inStack00001028[5] + 1;
    return 0;
  case 0x1c:
    Qvm_PushFloat((Qvm *)(uintptr_t)(inStack00001028), (float)(param2 / param3));
    inStack00001028[5] = inStack00001028[5] + 1;
    return 0;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    goto switchTable_004bdf96_caseD_1d;
  case 0x22:
    if ((param2 != 0.0) && (param3 != 0.0)) {
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(1));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    }
    goto label_004be07c;
  case 0x23:
    if ((param2 == 0.0) && (param3 == 0.0)) {
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(0));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    }
label_004be0da:
    Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(1));
    inStack00001028[5] = inStack00001028[5] + 1;
    return 0;
  case 0x24:
    if (param2 != param3) goto label_004be07c;
    goto label_004bde15;
  case 0x25:
    uintValue11 = (uint16_t)(param2 == param3) << 0xe;
    break;
  case 0x26:
    uintValue11 = (uint16_t)(param2 < param3) << 8;
    goto label_004be13e;
  case 0x27:
    uintValue11 = (uint16_t)(param2 < param3) << 8 | (uint16_t)(param2 == param3) << 0xe;
label_004be13e:
    if (uintValue11 != 0) goto label_004bde15;
    goto label_004be07c;
  case 0x28:
    uintValue11 = (uint16_t)(param2 < param3) << 8 | (uint16_t)(param2 == param3) << 0xe;
    break;
  case 0x29:
    if (param2 < param3) {
      Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(0));
      inStack00001028[5] = inStack00001028[5] + 1;
      return 0;
    }
    Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(1));
    inStack00001028[5] = inStack00001028[5] + 1;
    return 0;
  default:
    inStack00001028[8] = 3;
    inStack00001028[4] = intValue4;
    Qvm_RestoreStack((Qvm *)(uintptr_t)(inStack00001028));
    goto label_004be2bd;
  }
  if (uintValue11 == 0) {
label_004bde15:
    Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(1));
    inStack00001028[5] = inStack00001028[5] + 1;
    return 0;
  }
label_004be07c:
  Qvm_PushInt((Qvm *)(uintptr_t)(inStack00001028), (int)(0));
  inStack00001028[5] = inStack00001028[5] + 1;
  return 0;
switchTable_004bdf96_caseD_1d:
  inStack00001028[8] = 6;
  inStack00001028[4] = intValue4;
  Qvm_RestoreStack((Qvm *)(uintptr_t)(inStack00001028));
label_004be2bd:
  inStack00001028[5] = inStack00001028[5] + 1;
  return 0;
}
