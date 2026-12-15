/*
 * Project I.G.I. (2000) - decompiled function 004BDC40
 *
 * Name      : Qvm_OpBinary
 * Module    : qtask
 * Signature : uint32_t Qvm_OpBinary(uint32_t arg1, double arg2, double arg3, uint8_t *arg4, uint8_t *arg5, uint8_t *arg6, int32_t arg7, int32_t arg8, uint32_t arg9)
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

uint32_t Qvm_OpBinary(uint32_t arg1, double arg2, double arg3, uint8_t *arg4, uint8_t *arg5, uint8_t *arg6, int32_t arg7, int32_t arg8, uint32_t arg9)
{
  uint32_t _uStack00000000;
  uint8_t bVal1;
  int32_t iVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint8_t * bPtr7;
  uint8_t * bPtr8;
  uint8_t * bPtr9;
  bool bVal10;
  uint16_t uVal11;
  uint8_t uStack00000000;
  int32_t * inStack00001028;

  Unresolved_004A54A0();
  Qvm_SaveStack(inStack00001028);
  iVal2 = Qvm_PopNumbers(inStack00001028,&uStack00000000,&arg1,&arg3,&arg2);
  if (iVal2 == 0) {
    arg6 = (uint8_t *)0x0;
    iVal2 = Qvm_PopString(inStack00001028,&arg4,&arg7,3);
    if (iVal2 == 0) {
      if (inStack00001028[8] == 0) {
        inStack00001028[8] = 6;
        inStack00001028[4] = inStack00001028[5];
        Qvm_RestoreStack(inStack00001028);
      }
    }
    else {
      iVal2 = Qvm_PopString(inStack00001028,&arg5,&arg8,3);
      if (iVal2 != 0) {
        iVal4 = inStack00001028[5];
        switch(*(uint8_t *)(*inStack00001028 + iVal4)) {
        case 0x19:
          if ((uint32_t)(arg7 + arg8) < 0x1001) {
            bPtr3 = &arg9;
          }
          else {
            bPtr3 = (uint8_t *)Mem_Alloc(arg7 + arg8,4);
            arg6 = bPtr3;
          }
          uVal5 = 0xffffffff;
          bPtr7 = arg5;
          do {
            bPtr9 = bPtr7;
            if (uVal5 == 0) break;
            uVal5 = uVal5 - 1;
            bPtr9 = bPtr7 + 1;
            bVal1 = *bPtr7;
            bPtr7 = bPtr9;
          } while (bVal1 != 0);
          uVal5 = ~uVal5;
          bPtr7 = bPtr9 + -uVal5;
          bPtr9 = bPtr3;
          for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
            *(uint32_t *)bPtr9 = *(uint32_t *)bPtr7;
            bPtr7 = bPtr7 + 4;
            bPtr9 = bPtr9 + 4;
          }
          for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
            *bPtr9 = *bPtr7;
            bPtr7 = bPtr7 + 1;
            bPtr9 = bPtr9 + 1;
          }
          uVal5 = 0xffffffff;
          bPtr7 = arg4;
          do {
            bPtr9 = bPtr7;
            if (uVal5 == 0) break;
            uVal5 = uVal5 - 1;
            bPtr9 = bPtr7 + 1;
            bVal1 = *bPtr7;
            bPtr7 = bPtr9;
          } while (bVal1 != 0);
          uVal5 = ~uVal5;
          iVal2 = -1;
          bPtr7 = bPtr3;
          do {
            bPtr8 = bPtr7;
            if (iVal2 == 0) break;
            iVal2 = iVal2 + -1;
            bPtr8 = bPtr7 + 1;
            bVal1 = *bPtr7;
            bPtr7 = bPtr8;
          } while (bVal1 != 0);
          bPtr7 = bPtr9 + -uVal5;
          bPtr9 = bPtr8 + -1;
          for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
            *(uint32_t *)bPtr9 = *(uint32_t *)bPtr7;
            bPtr7 = bPtr7 + 4;
            bPtr9 = bPtr9 + 4;
          }
          for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
            *bPtr9 = *bPtr7;
            bPtr7 = bPtr7 + 1;
            bPtr9 = bPtr9 + 1;
          }
          Qvm_PushString(inStack00001028,bPtr3,3);
          if (arg6 != (uint8_t *)0x0) {
            Mem_Free(arg6);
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
          bPtr3 = arg5;
          bPtr7 = arg4;
          do {
            bVal1 = *bPtr3;
            bVal10 = bVal1 < *bPtr7;
            if (bVal1 != *bPtr7) {
label_004be2ff:
              iVal2 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
              goto label_004be304;
            }
            if (bVal1 == 0) break;
            bVal1 = bPtr3[1];
            bVal10 = bVal1 < bPtr7[1];
            if (bVal1 != bPtr7[1]) goto label_004be2ff;
            bPtr3 = bPtr3 + 2;
            bPtr7 = bPtr7 + 2;
          } while (bVal1 != 0);
          iVal2 = 0;
label_004be304:
          Qvm_PushInt(inStack00001028,iVal2 == 0);
          inStack00001028[5] = inStack00001028[5] + 1;
          return;
        case 0x25:
          bPtr3 = arg5;
          bPtr7 = arg4;
          do {
            bVal1 = *bPtr3;
            bVal10 = bVal1 < *bPtr7;
            if (bVal1 != *bPtr7) {
label_004be357:
              iVal2 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
              goto label_004be35c;
            }
            if (bVal1 == 0) break;
            bVal1 = bPtr3[1];
            bVal10 = bVal1 < bPtr7[1];
            if (bVal1 != bPtr7[1]) goto label_004be357;
            bPtr3 = bPtr3 + 2;
            bPtr7 = bPtr7 + 2;
          } while (bVal1 != 0);
          iVal2 = 0;
label_004be35c:
          Qvm_PushInt(inStack00001028,iVal2 != 0);
          inStack00001028[5] = inStack00001028[5] + 1;
          return;
        case 0x26:
          bPtr3 = arg5;
          bPtr7 = arg4;
          do {
            bVal1 = *bPtr3;
            bVal10 = bVal1 < *bPtr7;
            if (bVal1 != *bPtr7) {
label_004be3af:
              iVal2 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
              goto label_004be3b4;
            }
            if (bVal1 == 0) break;
            bVal1 = bPtr3[1];
            bVal10 = bVal1 < bPtr7[1];
            if (bVal1 != bPtr7[1]) goto label_004be3af;
            bPtr3 = bPtr3 + 2;
            bPtr7 = bPtr7 + 2;
          } while (bVal1 != 0);
          iVal2 = 0;
label_004be3b4:
          Qvm_PushInt(inStack00001028,iVal2 < 0);
          inStack00001028[5] = inStack00001028[5] + 1;
          return;
        case 0x27:
          bPtr3 = arg5;
          bPtr7 = arg4;
          do {
            bVal1 = *bPtr3;
            bVal10 = bVal1 < *bPtr7;
            if (bVal1 != *bPtr7) {
label_004be407:
              iVal2 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
              goto label_004be40c;
            }
            if (bVal1 == 0) break;
            bVal1 = bPtr3[1];
            bVal10 = bVal1 < bPtr7[1];
            if (bVal1 != bPtr7[1]) goto label_004be407;
            bPtr3 = bPtr3 + 2;
            bPtr7 = bPtr7 + 2;
          } while (bVal1 != 0);
          iVal2 = 0;
label_004be40c:
          Qvm_PushInt(inStack00001028,iVal2 < 1);
          inStack00001028[5] = inStack00001028[5] + 1;
          return;
        case 0x28:
          bPtr3 = arg5;
          bPtr7 = arg4;
          do {
            bVal1 = *bPtr3;
            bVal10 = bVal1 < *bPtr7;
            if (bVal1 != *bPtr7) {
label_004be45f:
              iVal2 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
              goto label_004be464;
            }
            if (bVal1 == 0) break;
            bVal1 = bPtr3[1];
            bVal10 = bVal1 < bPtr7[1];
            if (bVal1 != bPtr7[1]) goto label_004be45f;
            bPtr3 = bPtr3 + 2;
            bPtr7 = bPtr7 + 2;
          } while (bVal1 != 0);
          iVal2 = 0;
label_004be464:
          Qvm_PushInt(inStack00001028,0 < iVal2);
          inStack00001028[5] = inStack00001028[5] + 1;
          return;
        case 0x29:
          bPtr3 = arg5;
          bPtr7 = arg4;
          do {
            bVal1 = *bPtr3;
            bVal10 = bVal1 < *bPtr7;
            if (bVal1 != *bPtr7) {
label_004be4b7:
              iVal2 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
              goto label_004be4bc;
            }
            if (bVal1 == 0) break;
            bVal1 = bPtr3[1];
            bVal10 = bVal1 < bPtr7[1];
            if (bVal1 != bPtr7[1]) goto label_004be4b7;
            bPtr3 = bPtr3 + 2;
            bPtr7 = bPtr7 + 2;
          } while (bVal1 != 0);
          iVal2 = 0;
label_004be4bc:
          Qvm_PushInt(inStack00001028,-1 < iVal2);
          inStack00001028[5] = inStack00001028[5] + 1;
          return;
        default:
          inStack00001028[4] = iVal4;
          inStack00001028[8] = 3;
          inStack00001028[5] = inStack00001028[5] + 1;
          return;
        }
      }
      if (inStack00001028[8] == 0) {
        inStack00001028[8] = 6;
        inStack00001028[4] = inStack00001028[5];
        Qvm_RestoreStack(inStack00001028);
      }
    }
    goto label_004be2bd;
  }
  iVal4 = inStack00001028[5];
  if (iVal2 == 1) {
    switch(*(uint8_t *)(*inStack00001028 + iVal4)) {
    case 0x19:
      Qvm_PushInt(inStack00001028,_uStack00000000 + arg1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x1a:
      Qvm_PushInt(inStack00001028,arg1 - _uStack00000000);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x1b:
      Qvm_PushInt(inStack00001028,_uStack00000000 * arg1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x1c:
      Qvm_PushInt(inStack00001028,(int32_t)arg1 / (int32_t)_uStack00000000);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x1d:
      Qvm_PushInt(inStack00001028,arg1 << ((uint8_t)_uStack00000000 & 0x1f));
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x1e:
      Qvm_PushInt(inStack00001028,(int32_t)arg1 >> ((uint8_t)_uStack00000000 & 0x1f));
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x1f:
      Qvm_PushInt(inStack00001028,_uStack00000000 & arg1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x20:
      Qvm_PushInt(inStack00001028,_uStack00000000 | arg1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x21:
      Qvm_PushInt(inStack00001028,_uStack00000000 ^ arg1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x22:
      if ((arg1 != 0) && (_uStack00000000 != 0)) goto label_004bde15;
      goto label_004be07c;
    case 0x23:
      if ((arg1 == 0) && (_uStack00000000 == 0)) {
        Qvm_PushInt(inStack00001028,0);
        inStack00001028[5] = inStack00001028[5] + 1;
        return;
      }
      goto label_004be0da;
    case 0x24:
      Qvm_PushInt(inStack00001028,arg1 == _uStack00000000);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x25:
      Qvm_PushInt(inStack00001028,arg1 != _uStack00000000);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x26:
      Qvm_PushInt(inStack00001028,(int32_t)arg1 < (int32_t)_uStack00000000);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x27:
      Qvm_PushInt(inStack00001028,(int32_t)arg1 <= (int32_t)_uStack00000000);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x28:
      Qvm_PushInt(inStack00001028,(int32_t)_uStack00000000 < (int32_t)arg1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    case 0x29:
      Qvm_PushInt(inStack00001028,(int32_t)_uStack00000000 <= (int32_t)arg1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    default:
      inStack00001028[8] = 3;
      inStack00001028[4] = iVal4;
      Qvm_RestoreStack(inStack00001028);
    }
    goto label_004be2bd;
  }
  switch(*(uint8_t *)(*inStack00001028 + iVal4)) {
  case 0x19:
    Qvm_PushFloat(inStack00001028,arg3 + arg2);
    inStack00001028[5] = inStack00001028[5] + 1;
    return;
  case 0x1a:
    Qvm_PushFloat(inStack00001028,arg2 - arg3);
    inStack00001028[5] = inStack00001028[5] + 1;
    return;
  case 0x1b:
    Qvm_PushFloat(inStack00001028,arg3 * arg2);
    inStack00001028[5] = inStack00001028[5] + 1;
    return;
  case 0x1c:
    Qvm_PushFloat(inStack00001028,arg2 / arg3);
    inStack00001028[5] = inStack00001028[5] + 1;
    return;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    goto switchTable_004bdf96_caseD_1d;
  case 0x22:
    if ((arg2 != 0.0) && (arg3 != 0.0)) {
      Qvm_PushInt(inStack00001028,1);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    }
    goto label_004be07c;
  case 0x23:
    if ((arg2 == 0.0) && (arg3 == 0.0)) {
      Qvm_PushInt(inStack00001028,0);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    }
label_004be0da:
    Qvm_PushInt(inStack00001028,1);
    inStack00001028[5] = inStack00001028[5] + 1;
    return;
  case 0x24:
    if (arg2 != arg3) goto label_004be07c;
    goto label_004bde15;
  case 0x25:
    uVal11 = (uint16_t)(arg2 == arg3) << 0xe;
    break;
  case 0x26:
    uVal11 = (uint16_t)(arg2 < arg3) << 8;
    goto label_004be13e;
  case 0x27:
    uVal11 = (uint16_t)(arg2 < arg3) << 8 | (uint16_t)(arg2 == arg3) << 0xe;
label_004be13e:
    if (uVal11 != 0) goto label_004bde15;
    goto label_004be07c;
  case 0x28:
    uVal11 = (uint16_t)(arg2 < arg3) << 8 | (uint16_t)(arg2 == arg3) << 0xe;
    break;
  case 0x29:
    if (arg2 < arg3) {
      Qvm_PushInt(inStack00001028,0);
      inStack00001028[5] = inStack00001028[5] + 1;
      return;
    }
    Qvm_PushInt(inStack00001028,1);
    inStack00001028[5] = inStack00001028[5] + 1;
    return;
  default:
    inStack00001028[8] = 3;
    inStack00001028[4] = iVal4;
    Qvm_RestoreStack(inStack00001028);
    goto label_004be2bd;
  }
  if (uVal11 == 0) {
label_004bde15:
    Qvm_PushInt(inStack00001028,1);
    inStack00001028[5] = inStack00001028[5] + 1;
    return;
  }
label_004be07c:
  Qvm_PushInt(inStack00001028,0);
  inStack00001028[5] = inStack00001028[5] + 1;
  return;
switchTable_004bdf96_caseD_1d:
  inStack00001028[8] = 6;
  inStack00001028[4] = iVal4;
  Qvm_RestoreStack(inStack00001028);
label_004be2bd:
  inStack00001028[5] = inStack00001028[5] + 1;
  return;
}
