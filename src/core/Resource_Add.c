/*
 * Project I.G.I. (2000) - decompiled function 004B5F80
 *
 * Name      : Resource_Add
 * Module    : core
 * Signature : char * Resource_Add(int32_t arg1, char *arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * Resource_Add(int32_t arg1, char *arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;
  char * cPtr7;
  uint8_t local_8 [8];

  File_GetTime(local_8,arg1);
  iVal2 = Chunk_Id(arg2);
  if ((iVal2 == 0x46464c49) && (iVal2 = Chunk_FormType(arg2), iVal2 == 0x53455249)) {
    iVal2 = Resource_Create(arg1,0,arg2,0,0,local_8);
    Sys_ErrorInResourceFileS(arg1,iVal2,arg2,local_8);
    *(uint32_t *)(iVal2 + 0x2c) = 1;
    return arg2;
  }
  if ((arg3 < 8) || (iVal2 = Unresolved_004AAD10(arg2,string_RESOURCE_005470f0,8), iVal2 != 0)) {
    iVal2 = Resource_Create(arg1,0,arg2,arg3,2,local_8);
    *(uint32_t *)(iVal2 + 0x2c) = 1;
    return arg2;
  }
  iVal2 = Resource_Create(arg1,0,arg2,0,0,local_8);
  *(uint32_t *)(iVal2 + 0x2c) = 1;
  arg1 = *(int32_t *)(arg2 + 8);
  cPtr6 = arg2 + 0x20;
  if (arg1 == 0) {
    return arg2;
  }
  do {
    uVal1 = *(uint32_t *)(cPtr6 + 8);
    iVal3 = *(int32_t *)(cPtr6 + 4);
    cPtr5 = cPtr6 + 0xc;
    cPtr7 = (char *)&globalData_00943c20;
    for (uVal4 = uVal1 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr7 = *(uint32_t *)cPtr5;
      cPtr5 = cPtr5 + 4;
      cPtr7 = cPtr7 + 4;
    }
    for (uVal4 = uVal1 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *cPtr7 = *cPtr5;
      cPtr5 = cPtr5 + 1;
      cPtr7 = cPtr7 + 1;
    }
    *(uint8_t *)((int32_t)&globalData_00943c20 + uVal1) = 0;
    cPtr5 = cPtr6 + (uVal1 + 0x2b & 0xffffffe0);
    cPtr6 = cPtr5 + (iVal3 + 0x1fU & 0xffffffe0);
    iVal3 = Resource_Create(&globalData_00943c20,0,cPtr5,iVal3,1,local_8);
    List_AddTail(iVal2 + 0x14,iVal3 + 8);
    arg1 = arg1 + -1;
  } while (arg1 != 0);
  return arg2;
}
