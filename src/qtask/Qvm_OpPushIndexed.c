/*
 * Project I.G.I. (2000) - decompiled function 004BEA30
 *
 * Name      : Qvm_OpPushIndexed
 * Module    : qtask
 * Signature : void Qvm_OpPushIndexed(Qvm * vm)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpPushIndexed(Qvm * vm)
{
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(vm));
  char charValue1;
  uint8_t * uintPtr2;
  char * string;
  int32_t symbol;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  int32_t intValue8;
  int32_t * ptrVal9;
  char * charPtr10;
  int32_t * ptrVal11;

  ptrVal11 = virtualMachine;
  uintPtr2 = (uint8_t *)(*virtualMachine + virtualMachine[5]);
  switch(igi_float_bits(*uintPtr2)) {
  case 1090519040u:
    intValue8 = 4;
    uintValue6 = *(uint32_t *)(uintPtr2 + 1);
    break;
  case 1091567616u:
    intValue8 = 1;
    uintValue6 = (uint32_t)(uint8_t)uintPtr2[1];
    break;
  case 1092616192u:
    intValue8 = 2;
    virtualMachine = (int32_t *)((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(virtualMachine), 2)) << 16) | ((uint64_t)(*(uint16_t *)(uintPtr2 + 1)) & 0xFFFFULL)));
    uintValue6 = (uint32_t)*(uint16_t *)(uintPtr2 + 1);
    break;
  default:
    Error_Show((const char *)(uintptr_t)(string_Unhandled_opcode_00547c30));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  case 0xc:
    uintValue6 = *(uint32_t *)(uintPtr2 + 1);
    intValue8 = 4;
    goto label_004beae4;
  case 0xd:
    intValue8 = 1;
    uintValue6 = (uint32_t)(uint8_t)uintPtr2[1];
    goto label_004beae4;
  case 0xe:
    virtualMachine = (int32_t *)(uint32_t)*(uint16_t *)(uintPtr2 + 1);
    intValue8 = 2;
    uintValue6 = (uint32_t)virtualMachine;
label_004beae4:
    virtualMachine = *(int32_t **)(ptrVal11[0x18] + uintValue6 * 4);
    if (virtualMachine != (int32_t *)0x0) {
label_004beb86:
      Qvm_PushSymbol((Qvm *)(uintptr_t)(ptrVal11), (ScriptSymbol *)(uintptr_t)(virtualMachine));
      ptrVal11[5] = ptrVal11[5] + intValue8 + 1;
      return;
    }
    symbol = *(int32_t *)(ptrVal11[0x19] + uintValue6 * 4);
    if (symbol != 0) {
      virtualMachine = *(int32_t **)(symbol + 8);
      if ((virtualMachine != (int32_t *)0x0) ||
         (string = (char *)Qvm_GetString((QvmStrings *)(uintptr_t)(ptrVal11 + 0x12), (int)(uintValue6)), string == (char *)0x0))
      goto label_004beb86;
      ptrVal11[8] = 7;
      ptrVal11[4] = ptrVal11[5];
label_004beb2e:
      uintValue6 = 0xffffffff;
      do {
        charPtr10 = string;
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        charPtr10 = string + 1;
        charValue1 = *string;
        string = charPtr10;
      } while (charValue1 != '\0');
      uintValue6 = ~uintValue6;
      ptrVal9 = (int32_t *)(charPtr10 + -uintValue6);
      ptrVal11 = ptrVal11 + 0x1a;
      for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *ptrVal11 = *ptrVal9;
        ptrVal9 = ptrVal9 + 1;
        ptrVal11 = ptrVal11 + 1;
      }
      for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *(char *)ptrVal11 = (char)*ptrVal9;
        ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
        ptrVal11 = (int32_t *)((int32_t)ptrVal11 + 1);
      }
      return;
    }
    string = (char *)Qvm_GetString((QvmStrings *)(uintptr_t)(ptrVal11 + 0x12), (int)(uintValue6));
    if (string != (char *)0x0) {
      symbol = Script_FindSymbol((const char *)(uintptr_t)(string), (ScriptSymbol **)(uintptr_t)(&virtualMachine));
      if (symbol != 0) {
        if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)virtualMachine + 8)) == 0) {
          *(int32_t **)(ptrVal11[0x18] + uintValue6 * 4) = virtualMachine;
        }
        else {
          uintValue5 = Script_RefSymbol((const char *)(uintptr_t)(string));
          *(uint32_t *)(ptrVal11[0x19] + uintValue6 * 4) = uintValue5;
        }
        goto label_004beb86;
      }
      ptrVal11[8] = 7;
      ptrVal11[4] = ptrVal11[5];
      goto label_004beb2e;
    }
    goto label_004bebc8;
  }
  symbol = Qvm_GetString((QvmStrings *)(uintptr_t)(ptrVal11 + 0xc), (int)(uintValue6));
  if (symbol != 0) {
    Qvm_PushString((Qvm *)(uintptr_t)(ptrVal11), (const char *)(uintptr_t)(symbol), (int)(3));
    ptrVal11[5] = ptrVal11[5] + intValue8 + 1;
    return;
  }
label_004bebc8:
  ptrVal11[8] = 0xf;
  ptrVal11[4] = ptrVal11[5];
  return;

}
