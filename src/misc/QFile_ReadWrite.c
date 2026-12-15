/*
 * Project I.G.I. (2000) - decompiled function 004B1510
 *
 * Name      : QFile_ReadWrite
 * Module    : misc
 * Signature : int32_t * QFile_ReadWrite(char *parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t * QFile_ReadWrite(char *parameter1,uint32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t *pointerValue9;
  char *codePointer10;
  int32_t *pointerValue11;

  unsignedValue2 = QFile_DeviceHandlerLookup(parameter2);
  integerValue3 = QFile_AliasResolve(&globalData_009435b0,parameter1,0);
  integerValue4 = QFile_DeviceIndex(&globalData_009435b0);
  while( true ) {
    if ((integerValue4 < 1) || (4 < integerValue4)) {
      Error_Show(string_Illegal_device_name_in_path_s_00546f4c,parameter1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*(int32_t *)(&globalData_00943708 + integerValue4 * 0x8c) == 0) {
      unsignedValue2 = Device_GetName(integerValue4);
      Error_Show(string_Device_not_present_s_00546f34,unsignedValue2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    integerValue5 = 0;
    characterValue1 = globalData_009435b0;
    while ((characterValue1 != '\0' && (characterValue1 != ':'))) {
      codePointer10 = &globalData_009435b1 + integerValue5;
      integerValue5 = integerValue5 + 1;
      characterValue1 = *codePointer10;
    }
    pointerValue6 = (int32_t *)(**(CodePointer **)(&globalData_009436b8 + integerValue4 * 0x8c))(integerValue4,&globalData_009435b1 + integerValue5,unsignedValue2);
    if (pointerValue6 != (int32_t *)0x0) break;
    if (integerValue3 == 0) {
      return (int32_t *)0x0;
    }
    integerValue3 = QFile_AliasResolve(&globalData_009435b0,parameter1,integerValue3);
    integerValue4 = QFile_DeviceIndex(&globalData_009435b0);
  }
  unsignedValue7 = 0xffffffff;
  *pointerValue6 = integerValue4;
  do {
    codePointer10 = parameter1;
    if (unsignedValue7 == 0) break;
    unsignedValue7 = unsignedValue7 - 1;
    codePointer10 = parameter1 + 1;
    characterValue1 = *parameter1;
    parameter1 = codePointer10;
  } while (characterValue1 != '\0');
  unsignedValue7 = ~unsignedValue7;
  pointerValue9 = (int32_t *)(codePointer10 + -unsignedValue7);
  pointerValue11 = pointerValue6 + 6;
  for (unsignedValue8 = unsignedValue7 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
    *pointerValue11 = *pointerValue9;
    pointerValue9 = pointerValue9 + 1;
    pointerValue11 = pointerValue11 + 1;
  }
  for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(char *)pointerValue11 = (char)*pointerValue9;
    pointerValue9 = (int32_t *)((int32_t)pointerValue9 + 1);
    pointerValue11 = (int32_t *)((int32_t)pointerValue11 + 1);
  }
  return pointerValue6;
}
