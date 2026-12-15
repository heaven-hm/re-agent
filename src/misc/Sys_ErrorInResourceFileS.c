/*
 * Project I.G.I. (2000) - decompiled function 004B60F0
 *
 * Name      : Sys_ErrorInResourceFileS
 * Module    : misc
 * Signature : uint32_t Sys_ErrorInResourceFileS(uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.7, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Sys_ErrorInResourceFileS(uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t local_c;
  uint8_t local_8 [4];
  int32_t local_4;

  iVal1 = Chunk_FirstChild(arg3);
  do {
    if (iVal1 == 0) {
      return 1;
    }
    iVal2 = Chunk_Id(iVal1);
    if (iVal2 == 0x454d414e) {
      uVal3 = Chunk_Data(iVal1,arg3);
      iVal1 = Chunk_Next(iVal1);
      if (iVal1 == 0) {
label_004b636b:
        Error_Show(string_Error_in_resource_file_s_005470fc,arg1);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      uVal6 = 0;
      iVal2 = Chunk_Next(iVal1);
      local_4 = iVal2;
      if (((iVal2 != 0) && (iVal4 = Chunk_Id(iVal2), iVal4 == 0x46464c49)) &&
         (iVal4 = Chunk_FormType(iVal2), iVal4 == 0x47554244)) {
        for (iVal2 = Chunk_FirstChild(iVal2); iVal2 != 0; iVal2 = Chunk_Next(iVal2)) {
          iVal4 = Chunk_Id(iVal2);
          if (iVal4 == 0x52545343) {
            uVal6 = Chunk_Data(iVal2,local_4);
          }
        }
      }
      iVal2 = Chunk_Id(iVal1);
      if (iVal2 == 0x59444f42) {
        Chunk_GetInfo(&local_c,local_8);
        uVal5 = Chunk_Data(iVal1,arg3,local_c,1,arg4);
        iVal2 = Resource_Create(uVal3,uVal6,uVal5);
        List_AddTail(arg2 + 0x14,iVal2 + 8);
      }
      else {
        iVal2 = Chunk_Id(iVal1);
        if ((iVal2 == 0x46464c49) && (iVal2 = Chunk_FormType(iVal1), iVal2 == 0x53455249)) {
          Chunk_GetInfo(&local_c,local_8,iVal1);
          iVal2 = Resource_Create(uVal3,uVal6,iVal1,0,1,arg4);
          List_AddTail(arg2 + 0x14,iVal2 + 8);
          iVal2 = ((uint32_t (*)())Sys_ErrorInResourceFileS)(arg1,arg2,iVal1,arg4);
          if (iVal2 == 0) {
            return 0;
          }
        }
        else {
          iVal2 = Chunk_Id(iVal1);
          if (iVal2 == 0x52545343) {
            Chunk_GetInfo(&local_c,local_8);
            uVal5 = Chunk_Data(iVal1,arg3,local_c,1,arg4);
            uVal6 = 0;
          }
          else {
            iVal2 = Chunk_Id(iVal1);
            if (iVal2 != 0x48544150) goto label_004b636b;
            Chunk_GetInfo(&local_c,local_8,iVal1);
            uVal5 = Chunk_Data(iVal1,arg3,local_c,4,arg4);
          }
          iVal2 = Resource_Create(uVal3,uVal6,uVal5);
          List_AddTail(arg2 + 0x14,iVal2 + 8);
        }
      }
    }
    else {
      iVal2 = Chunk_Id(iVal1);
      if ((iVal2 != 0x46464c49) || (iVal2 = Chunk_FormType(iVal1), iVal2 != 0x47554244))
      goto label_004b636b;
    }
    iVal1 = Chunk_Next(iVal1);
  } while( true );
}
