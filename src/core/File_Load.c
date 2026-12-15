/*
 * Project I.G.I. (2000) - decompiled function 004B18B0
 *
 * Name      : File_Load
 * Module    : core
 * Signature : uint32_t File_Load(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Load(uint32_t arg1, uint32_t *arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;

  uVal3 = arg1;
  ptrVal1 = (int32_t *)QFile_ReadWrite(arg1,&globalData_0053b604);
  if (ptrVal1 != (int32_t *)0x0) {
    if (*(int32_t *)(&globalData_009436e8 + *ptrVal1 * 0x8c) != 0) {
      iVal2 = File_AddLoaded(uVal3);
      *(int32_t *)(iVal2 + 0xc) = *ptrVal1;
      uVal3 = (**(CodePointer **)(&globalData_009436e8 + *ptrVal1 * 0x8c))(*ptrVal1,ptrVal1,&arg1,iVal2);
      File_Close(ptrVal1);
      if (arg2 != (uint32_t *)0x0) {
        *arg2 = arg1;
      }
      return uVal3;
    }
    uVal4 = File_GetSize(ptrVal1);
    uVal5 = Mem_Alloc(uVal4,4);
    iVal2 = File_AddLoaded(uVal3);
    *(int32_t *)(iVal2 + 0xc) = *ptrVal1;
    *(uint32_t *)(iVal2 + 0x18) = uVal5;
    *(uint32_t *)(iVal2 + 0x10) = uVal4;
    File_Read(ptrVal1,uVal5,uVal4);
    File_Control(ptrVal1,0);
    iVal6 = File_GetError(ptrVal1);
    if (iVal6 == 0) {
      if (arg2 != (uint32_t *)0x0) {
        *arg2 = uVal4;
      }
      File_Close(ptrVal1);
      return uVal5;
    }
    Script_FreeRefBlock(iVal2);
    Mem_Free(uVal5);
    File_Close(ptrVal1);
    if (arg2 != (uint32_t *)0x0) {
      *arg2 = 0;
    }
  }
  return 0;
}
