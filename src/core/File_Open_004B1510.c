/*
 * Project I.G.I. (2000) - decompiled function 004B1510
 *
 * Name      : File_Open_004B1510
 * Module    : core
 * Signature : int32_t * File_Open_004B1510(char * path, uint32_t mode)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t * File_Open_004B1510(char * path, uint32_t mode)
{
  char charValue1;
  uint32_t name;
  int32_t intValue3;
  int32_t find;
  int32_t intValue5;
  int32_t * ptrVal6;
  uint32_t uintValue7;
  uint32_t uintValue8;
  int32_t * ptrVal9;
  char * charPtr10;
  int32_t * ptrVal11;

  name = File_ParseMode((const char *)(uintptr_t)(mode));
  intValue3 = File_ResolvePath(&globalData_009435b0,path,0);
  find = Device_Find(&globalData_009435b0);
  while( true ) {
    if ((find < 1) || (4 < find)) {
      Error_Show((const char *)(uintptr_t)(string_Illegal_device_name_in_path_s_00546f4c), path);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*(int32_t *)(&globalData_00943708 + find * 0x8c) == 0) {
      name = Device_GetName((int)(find));
      Error_Show((const char *)(uintptr_t)(string_Device_not_present_s_00546f34), name);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    intValue5 = 0;
    charValue1 = globalData_009435b0;
    while ((charValue1 != '\0' && (charValue1 != ':'))) {
      charPtr10 = &globalData_009435b1 + intValue5;
      intValue5 = intValue5 + 1;
      charValue1 = *charPtr10;
    }
    ptrVal6 = (int32_t *)(**(CodePointer **)(&globalData_009436b8 + find * 0x8c))(find,&globalData_009435b1 + intValue5,name);
    if (ptrVal6 != (int32_t *)0x0) break;
    if (intValue3 == 0) {
      return (int32_t *)0x0;
    }
    intValue3 = File_ResolvePath(&globalData_009435b0,path,intValue3);
    find = Device_Find(&globalData_009435b0);
  }
  uintValue7 = 0xffffffff;
  *ptrVal6 = find;
  do {
    charPtr10 = path;
    if (uintValue7 == 0) break;
    uintValue7 = uintValue7 - 1;
    charPtr10 = path + 1;
    charValue1 = *path;
    path = charPtr10;
  } while (charValue1 != '\0');
  uintValue7 = ~uintValue7;
  ptrVal9 = (int32_t *)(charPtr10 + -uintValue7);
  ptrVal11 = ptrVal6 + 6;
  for (uintValue8 = uintValue7 >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
    *ptrVal11 = *ptrVal9;
    ptrVal9 = ptrVal9 + 1;
    ptrVal11 = ptrVal11 + 1;
  }
  for (uintValue7 = uintValue7 & 3; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *(char *)ptrVal11 = (char)*ptrVal9;
    ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
    ptrVal11 = (int32_t *)((int32_t)ptrVal11 + 1);
  }
  return ptrVal6;
}
