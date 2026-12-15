/*
 * Project I.G.I. (2000) - decompiled function 004B60F0
 *
 * Name      : Sys_ErrorInResourceFileS
 * Module    : misc
 * Signature : uint32_t Sys_ErrorInResourceFileS(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

uint32_t Sys_ErrorInResourceFileS(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t localValue_c;
  uint8_t localValue_8 [4];
  int32_t localValue_4;

  integerValue1 = Chunk_FirstChild(parameter3);
  do {
    if (integerValue1 == 0) {
      return 1;
    }
    integerValue2 = Chunk_Id(integerValue1);
    if (integerValue2 == 0x454d414e) {
      unsignedValue3 = Chunk_Data(integerValue1,parameter3);
      integerValue1 = Chunk_Next(integerValue1);
      if (integerValue1 == 0) {
label_004b636b:
        Error_Show(string_Error_in_resource_file_s_005470fc,parameter1);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      unsignedValue6 = 0;
      integerValue2 = Chunk_Next(integerValue1);
      localValue_4 = integerValue2;
      if (((integerValue2 != 0) && (integerValue4 = Chunk_Id(integerValue2), integerValue4 == 0x46464c49)) &&
         (integerValue4 = Chunk_FormType(integerValue2), integerValue4 == 0x47554244)) {
        for (integerValue2 = Chunk_FirstChild(integerValue2); integerValue2 != 0; integerValue2 = Chunk_Next(integerValue2)) {
          integerValue4 = Chunk_Id(integerValue2);
          if (integerValue4 == 0x52545343) {
            unsignedValue6 = Chunk_Data(integerValue2,localValue_4);
          }
        }
      }
      integerValue2 = Chunk_Id(integerValue1);
      if (integerValue2 == 0x59444f42) {
        Chunk_GetInfo(&localValue_c,localValue_8);
        unsignedValue5 = Chunk_Data(integerValue1,parameter3,localValue_c,1,parameter4);
        integerValue2 = Resource_Create(unsignedValue3,unsignedValue6,unsignedValue5);
        List_AddTail(parameter2 + 0x14,integerValue2 + 8);
      }
      else {
        integerValue2 = Chunk_Id(integerValue1);
        if ((integerValue2 == 0x46464c49) && (integerValue2 = Chunk_FormType(integerValue1), integerValue2 == 0x53455249)) {
          Chunk_GetInfo(&localValue_c,localValue_8,integerValue1);
          integerValue2 = Resource_Create(unsignedValue3,unsignedValue6,integerValue1,0,1,parameter4);
          List_AddTail(parameter2 + 0x14,integerValue2 + 8);
          integerValue2 = Sys_ErrorInResourceFileS(parameter1,parameter2,integerValue1,parameter4);
          if (integerValue2 == 0) {
            return 0;
          }
        }
        else {
          integerValue2 = Chunk_Id(integerValue1);
          if (integerValue2 == 0x52545343) {
            Chunk_GetInfo(&localValue_c,localValue_8);
            unsignedValue5 = Chunk_Data(integerValue1,parameter3,localValue_c,1,parameter4);
            unsignedValue6 = 0;
          }
          else {
            integerValue2 = Chunk_Id(integerValue1);
            if (integerValue2 != 0x48544150) goto label_004b636b;
            Chunk_GetInfo(&localValue_c,localValue_8,integerValue1);
            unsignedValue5 = Chunk_Data(integerValue1,parameter3,localValue_c,4,parameter4);
          }
          integerValue2 = Resource_Create(unsignedValue3,unsignedValue6,unsignedValue5);
          List_AddTail(parameter2 + 0x14,integerValue2 + 8);
        }
      }
    }
    else {
      integerValue2 = Chunk_Id(integerValue1);
      if ((integerValue2 != 0x46464c49) || (integerValue2 = Chunk_FormType(integerValue1), integerValue2 != 0x47554244))
      goto label_004b636b;
    }
    integerValue1 = Chunk_Next(integerValue1);
  } while( true );
}
