/*
 * Project I.G.I. (2000) - decompiled function 004B1510
 *
 * Name      : QFile_ReadWrite
 * Module    : misc
 * Signature : int32_t * QFile_ReadWrite(char *arg1, uint32_t arg2)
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

int32_t * QFile_ReadWrite(char *arg1, uint32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t * ptrVal9;
  char * cPtr10;
  int32_t * ptrVal11;

  uVal2 = File_ParseMode(arg2);
  iVal3 = QFile_AliasResolve(&globalData_009435b0,arg1,0);
  iVal4 = QFile_DeviceIndex(&globalData_009435b0);
  while( true ) {
    if ((iVal4 < 1) || (4 < iVal4)) {
      Error_Show(string_Illegal_device_name_in_path_s_00546f4c,arg1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*(int32_t *)(&globalData_00943708 + iVal4 * 0x8c) == 0) {
      uVal2 = Device_GetName(iVal4);
      Error_Show(string_Device_not_present_s_00546f34,uVal2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    iVal5 = 0;
    cVal1 = globalData_009435b0;
    while ((cVal1 != '\0' && (cVal1 != ':'))) {
      cPtr10 = &globalData_009435b1 + iVal5;
      iVal5 = iVal5 + 1;
      cVal1 = *cPtr10;
    }
    ptrVal6 = (int32_t *)(**(CodePointer **)(&globalData_009436b8 + iVal4 * 0x8c))(iVal4,&globalData_009435b1 + iVal5,uVal2);
    if (ptrVal6 != (int32_t *)0x0) break;
    if (iVal3 == 0) {
      return (int32_t *)0x0;
    }
    iVal3 = QFile_AliasResolve(&globalData_009435b0,arg1,iVal3);
    iVal4 = QFile_DeviceIndex(&globalData_009435b0);
  }
  uVal7 = 0xffffffff;
  *ptrVal6 = iVal4;
  do {
    cPtr10 = arg1;
    if (uVal7 == 0) break;
    uVal7 = uVal7 - 1;
    cPtr10 = arg1 + 1;
    cVal1 = *arg1;
    arg1 = cPtr10;
  } while (cVal1 != '\0');
  uVal7 = ~uVal7;
  ptrVal9 = (int32_t *)(cPtr10 + -uVal7);
  ptrVal11 = ptrVal6 + 6;
  for (uVal8 = uVal7 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
    *ptrVal11 = *ptrVal9;
    ptrVal9 = ptrVal9 + 1;
    ptrVal11 = ptrVal11 + 1;
  }
  for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(char *)ptrVal11 = (char)*ptrVal9;
    ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
    ptrVal11 = (int32_t *)((int32_t)ptrVal11 + 1);
  }
  return ptrVal6;
}
