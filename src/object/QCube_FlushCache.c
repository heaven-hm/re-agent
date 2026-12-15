/*
 * Project I.G.I. (2000) - decompiled function 004D2A20
 *
 * Name      : QCube_FlushCache
 * Module    : object
 * Signature : uint32_t QCube_FlushCache(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_FlushCache(void)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t local_4;

  local_4 = 0;
  ptrVal5 = &globalData_00b04358;
  do {
    iVal4 = *ptrVal5;
    if (iVal4 != 0) {
      iVal3 = ptrVal5[-1];
      if (iVal3 == 0) {
        iVal4 = *(int32_t *)(iVal4 + globalData_00b12b74);
        globalData_00b12b68 = globalData_00b12b68 + -1;
        if (iVal4 != globalData_00b12b68) {
          iVal2 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
          uVal1 = *(uint32_t *)(globalData_00b12b64 + iVal4 * 4);
          iVal3 = *(int32_t *)(globalData_00b12b74 + iVal2);
          *(uint32_t *)(globalData_00b12b64 + iVal4 * 4) = *(uint32_t *)(globalData_00b12b64 + iVal3 * 4);
          *(uint32_t *)(globalData_00b12b64 + iVal3 * 4) = uVal1;
          iVal3 = globalData_00b12b74;
          goto label_004d2b3d;
        }
      }
      else if (iVal3 == 1) {
        iVal4 = *(int32_t *)(iVal4 + globalData_00b12c54);
        globalData_00b12c48 = globalData_00b12c48 + -1;
        if (iVal4 != globalData_00b12c48) {
          iVal2 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
          uVal1 = *(uint32_t *)(globalData_00b12c44 + iVal4 * 4);
          iVal3 = *(int32_t *)(globalData_00b12c54 + iVal2);
          *(uint32_t *)(globalData_00b12c44 + iVal4 * 4) = *(uint32_t *)(globalData_00b12c44 + iVal3 * 4);
          *(uint32_t *)(globalData_00b12c44 + iVal3 * 4) = uVal1;
          iVal3 = globalData_00b12c54;
label_004d2b3d:
          *(int32_t *)(iVal3 + iVal2) = iVal4;
        }
      }
      else {
        if (iVal3 != 2) {
          Error_Show(string_Illegal_alloc_info_00548450);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        iVal4 = *(int32_t *)(iVal4 + globalData_00b16cd4);
        globalData_00b16cc8 = globalData_00b16cc8 + -1;
        if (iVal4 != globalData_00b16cc8) {
          iVal2 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
          uVal1 = *(uint32_t *)(globalData_00b16cc4 + iVal4 * 4);
          iVal3 = *(int32_t *)(globalData_00b16cd4 + iVal2);
          *(uint32_t *)(globalData_00b16cc4 + iVal4 * 4) = *(uint32_t *)(globalData_00b16cc4 + iVal3 * 4);
          *(uint32_t *)(globalData_00b16cc4 + iVal3 * 4) = uVal1;
          iVal3 = globalData_00b16cd4;
          goto label_004d2b3d;
        }
      }
      *ptrVal5 = 0;
      *ptrVal5 = 0;
    }
    ptrVal5[-2] = -1;
    local_4 = local_4 + 1;
    ptrVal5 = ptrVal5 + 7;
    if (0x7ff < local_4) {
      return;
    }
  } while( true );
}
