/*
 * Project I.G.I. (2000) - decompiled function 004BEA30
 *
 * Name      : Qvm_OpPushIndexed
 * Module    : qtask
 * Signature : uint32_t Qvm_OpPushIndexed(int32_t *arg1)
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

uint32_t Qvm_OpPushIndexed(int32_t *arg1)
{
  char cVal1;
  uint8_t * uPtr2;
  char * cPtr3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  char * cPtr10;
  int32_t * ptrVal11;

  ptrVal11 = arg1;
  uPtr2 = (uint8_t *)(*arg1 + arg1[5]);
  switch(igi_float_bits(*uPtr2)) {
  case 1090519040u:
    iVal8 = 4;
    uVal6 = *(uint32_t *)(uPtr2 + 1);
    break;
  case 1091567616u:
    iVal8 = 1;
    uVal6 = (uint32_t)(uint8_t)uPtr2[1];
    break;
  case 1092616192u:
    iVal8 = 2;
    arg1 = (int32_t *)((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(arg1), 2)) << 16) | ((uint64_t)(*(uint16_t *)(uPtr2 + 1)) & 0xFFFFULL)));
    uVal6 = (uint32_t)*(uint16_t *)(uPtr2 + 1);
    break;
  default:
    Error_Show(string_Unhandled_opcode_00547c30);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  case 0xc:
    uVal6 = *(uint32_t *)(uPtr2 + 1);
    iVal8 = 4;
    goto label_004beae4;
  case 0xd:
    iVal8 = 1;
    uVal6 = (uint32_t)(uint8_t)uPtr2[1];
    goto label_004beae4;
  case 0xe:
    arg1 = (int32_t *)(uint32_t)*(uint16_t *)(uPtr2 + 1);
    iVal8 = 2;
    uVal6 = (uint32_t)arg1;
label_004beae4:
    arg1 = *(int32_t **)(ptrVal11[0x18] + uVal6 * 4);
    if (arg1 != (int32_t *)0x0) {
label_004beb86:
      Qvm_PushSymbol(ptrVal11,arg1);
      ptrVal11[5] = ptrVal11[5] + iVal8 + 1;
      return;
    }
    iVal4 = *(int32_t *)(ptrVal11[0x19] + uVal6 * 4);
    if (iVal4 != 0) {
      arg1 = *(int32_t **)(iVal4 + 8);
      if ((arg1 != (int32_t *)0x0) ||
         (cPtr3 = (char *)Qvm_GetString(ptrVal11 + 0x12,uVal6), cPtr3 == (char *)0x0))
      goto label_004beb86;
      ptrVal11[8] = 7;
      ptrVal11[4] = ptrVal11[5];
label_004beb2e:
      uVal6 = 0xffffffff;
      do {
        cPtr10 = cPtr3;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cPtr10 = cPtr3 + 1;
        cVal1 = *cPtr3;
        cPtr3 = cPtr10;
      } while (cVal1 != '\0');
      uVal6 = ~uVal6;
      ptrVal9 = (int32_t *)(cPtr10 + -uVal6);
      ptrVal11 = ptrVal11 + 0x1a;
      for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *ptrVal11 = *ptrVal9;
        ptrVal9 = ptrVal9 + 1;
        ptrVal11 = ptrVal11 + 1;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *(char *)ptrVal11 = (char)*ptrVal9;
        ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
        ptrVal11 = (int32_t *)((int32_t)ptrVal11 + 1);
      }
      return;
    }
    cPtr3 = (char *)Qvm_GetString(ptrVal11 + 0x12,uVal6);
    if (cPtr3 != (char *)0x0) {
      iVal4 = Script_FindSymbol(cPtr3,&arg1);
      if (iVal4 != 0) {
        if (*(int32_t *)((int32_t)arg1 + 8) == 0) {
          *(int32_t **)(ptrVal11[0x18] + uVal6 * 4) = arg1;
        }
        else {
          uVal5 = Script_RefSymbol(cPtr3);
          *(uint32_t *)(ptrVal11[0x19] + uVal6 * 4) = uVal5;
        }
        goto label_004beb86;
      }
      ptrVal11[8] = 7;
      ptrVal11[4] = ptrVal11[5];
      goto label_004beb2e;
    }
    goto label_004bebc8;
  }
  iVal4 = Qvm_GetString(ptrVal11 + 0xc,uVal6);
  if (iVal4 != 0) {
    Qvm_PushString(ptrVal11,iVal4,3);
    ptrVal11[5] = ptrVal11[5] + iVal8 + 1;
    return;
  }
label_004bebc8:
  ptrVal11[8] = 0xf;
  ptrVal11[4] = ptrVal11[5];
  return;
}
