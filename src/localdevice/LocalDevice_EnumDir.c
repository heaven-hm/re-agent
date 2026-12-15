/*
 * Project I.G.I. (2000) - decompiled function 0050A050
 *
 * Name      : LocalDevice_EnumDir
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_EnumDir(uint32_t arg1, char *arg2, CodePointer *arg3, uint32_t arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_EnumDir(uint32_t arg1, char *arg2, CodePointer *arg3, uint32_t arg4)
{
  char cVal1;
  HANDLE hFindFile;
  char * cPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  char * cPtr6;
  CHAR * pCVar7;
  char * cPtr8;
  CHAR * pCVar9;
  char * cPtr10;
  char * stackCPtr_354;
  DWORD DStack_350;
  uint8_t stackB_34c;
  char acStack_348 [260];
  _WIN32_FIND_DATAA _Stack_244;
  char acStack_104 [260];

  uVal3 = 0xffffffff;
  cPtr6 = arg2;
  do {
    cPtr2 = cPtr6;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr2 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr2;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr6 = cPtr2 + -uVal3;
  cPtr2 = acStack_104;
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr2 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr2 = cPtr2 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr2 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr2 = cPtr2 + 1;
  }
  uVal3 = 0xffffffff;
  cPtr6 = arg2;
  do {
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr6 + 1;
  } while (cVal1 != '\0');
  if (arg2[~uVal3 - 2] == '/') {
    cPtr6 = &globalData_00567c74;
  }
  else {
    uVal3 = 0xffffffff;
    cPtr6 = &globalData_0054e9b8;
    do {
      cPtr2 = cPtr6;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr2 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr2;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    iVal5 = -1;
    cPtr6 = acStack_104;
    do {
      cPtr10 = cPtr6;
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      cPtr10 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr10;
    } while (cVal1 != '\0');
    cPtr2 = cPtr2 + -uVal3;
    cPtr10 = cPtr10 + -1;
    for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
      cPtr2 = cPtr2 + 4;
      cPtr10 = cPtr10 + 4;
    }
    cPtr6 = &globalData_0054e9b8;
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr10 = *cPtr2;
      cPtr2 = cPtr2 + 1;
      cPtr10 = cPtr10 + 1;
    }
  }
  uVal3 = 0xffffffff;
  cPtr2 = &globalData_0054e9b4;
  do {
    cPtr10 = cPtr2;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr10 = cPtr2 + 1;
    cVal1 = *cPtr2;
    cPtr2 = cPtr10;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  iVal5 = -1;
  cPtr2 = acStack_104;
  do {
    cPtr8 = cPtr2;
    if (iVal5 == 0) break;
    iVal5 = iVal5 + -1;
    cPtr8 = cPtr2 + 1;
    cVal1 = *cPtr2;
    cPtr2 = cPtr8;
  } while (cVal1 != '\0');
  cPtr2 = cPtr10 + -uVal3;
  cPtr10 = cPtr8 + -1;
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
    cPtr2 = cPtr2 + 4;
    cPtr10 = cPtr10 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr10 = *cPtr2;
    cPtr2 = cPtr2 + 1;
    cPtr10 = cPtr10 + 1;
  }
  hFindFile = FindFirstFileA(acStack_104,&_Stack_244);
  stackCPtr_354 = acStack_348;
  if (hFindFile != (HANDLE)0xffffffff) {
    cPtr2 = (char *)Device_GetName(arg1);
    uVal3 = 0xffffffff;
    do {
      cPtr10 = cPtr2;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr10 = cPtr2 + 1;
      cVal1 = *cPtr2;
      cPtr2 = cPtr10;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    cPtr2 = cPtr10 + -uVal3;
    cPtr10 = acStack_348;
    for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
      cPtr2 = cPtr2 + 4;
      cPtr10 = cPtr10 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr10 = *cPtr2;
      cPtr2 = cPtr2 + 1;
      cPtr10 = cPtr10 + 1;
    }
    uVal3 = 0xffffffff;
    cPtr2 = arg2;
    do {
      cPtr10 = cPtr2;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr10 = cPtr2 + 1;
      cVal1 = *cPtr2;
      cPtr2 = cPtr10;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    iVal5 = -1;
    cPtr2 = acStack_348;
    do {
      cPtr8 = cPtr2;
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      cPtr8 = cPtr2 + 1;
      cVal1 = *cPtr2;
      cPtr2 = cPtr8;
    } while (cVal1 != '\0');
    cPtr2 = cPtr10 + -uVal3;
    cPtr10 = cPtr8 + -1;
    for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
      cPtr2 = cPtr2 + 4;
      cPtr10 = cPtr10 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr10 = *cPtr2;
      cPtr2 = cPtr2 + 1;
      cPtr10 = cPtr10 + 1;
    }
    uVal3 = 0xffffffff;
    cPtr2 = cPtr6;
    do {
      cPtr10 = cPtr2;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr10 = cPtr2 + 1;
      cVal1 = *cPtr2;
      cPtr2 = cPtr10;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    iVal5 = -1;
    cPtr2 = acStack_348;
    do {
      cPtr8 = cPtr2;
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      cPtr8 = cPtr2 + 1;
      cVal1 = *cPtr2;
      cPtr2 = cPtr8;
    } while (cVal1 != '\0');
    cPtr2 = cPtr10 + -uVal3;
    cPtr10 = cPtr8 + -1;
    for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
      cPtr2 = cPtr2 + 4;
      cPtr10 = cPtr10 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr10 = *cPtr2;
      cPtr2 = cPtr2 + 1;
      cPtr10 = cPtr10 + 1;
    }
    uVal3 = 0xffffffff;
    pCVar7 = _Stack_244.cFileName;
    do {
      pCVar9 = pCVar7;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      pCVar9 = pCVar7 + 1;
      cVal1 = *pCVar7;
      pCVar7 = pCVar9;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    iVal5 = -1;
    cPtr2 = acStack_348;
    do {
      cPtr10 = cPtr2;
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      cPtr10 = cPtr2 + 1;
      cVal1 = *cPtr2;
      cPtr2 = cPtr10;
    } while (cVal1 != '\0');
    pCVar7 = pCVar9 + -uVal3;
    cPtr2 = cPtr10 + -1;
    for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr2 = *(uint32_t *)pCVar7;
      pCVar7 = pCVar7 + 4;
      cPtr2 = cPtr2 + 4;
    }
    DStack_350 = _Stack_244.nFileSizeLow;
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr2 = *pCVar7;
      pCVar7 = pCVar7 + 1;
      cPtr2 = cPtr2 + 1;
    }
    stackB_34c = (uint8_t)(_Stack_244.dwFileAttributes >> 4) & 1;
    if (_Stack_244.cFileName[0] != '.') {
      (*arg3)(&stackCPtr_354,arg4);
    }
    iVal5 = FindNextFileA(hFindFile,&_Stack_244);
    while (iVal5 != 0) {
      cPtr2 = (char *)Device_GetName(arg1);
      uVal3 = 0xffffffff;
      do {
        cPtr10 = cPtr2;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr10 = cPtr2 + 1;
        cVal1 = *cPtr2;
        cPtr2 = cPtr10;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      cPtr2 = cPtr10 + -uVal3;
      cPtr10 = acStack_348;
      for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
        cPtr2 = cPtr2 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr10 = *cPtr2;
        cPtr2 = cPtr2 + 1;
        cPtr10 = cPtr10 + 1;
      }
      uVal3 = 0xffffffff;
      cPtr2 = arg2;
      do {
        cPtr10 = cPtr2;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr10 = cPtr2 + 1;
        cVal1 = *cPtr2;
        cPtr2 = cPtr10;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal5 = -1;
      cPtr2 = acStack_348;
      do {
        cPtr8 = cPtr2;
        if (iVal5 == 0) break;
        iVal5 = iVal5 + -1;
        cPtr8 = cPtr2 + 1;
        cVal1 = *cPtr2;
        cPtr2 = cPtr8;
      } while (cVal1 != '\0');
      cPtr2 = cPtr10 + -uVal3;
      cPtr10 = cPtr8 + -1;
      for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
        cPtr2 = cPtr2 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr10 = *cPtr2;
        cPtr2 = cPtr2 + 1;
        cPtr10 = cPtr10 + 1;
      }
      uVal3 = 0xffffffff;
      cPtr2 = cPtr6;
      do {
        cPtr10 = cPtr2;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr10 = cPtr2 + 1;
        cVal1 = *cPtr2;
        cPtr2 = cPtr10;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal5 = -1;
      cPtr2 = acStack_348;
      do {
        cPtr8 = cPtr2;
        if (iVal5 == 0) break;
        iVal5 = iVal5 + -1;
        cPtr8 = cPtr2 + 1;
        cVal1 = *cPtr2;
        cPtr2 = cPtr8;
      } while (cVal1 != '\0');
      cPtr2 = cPtr10 + -uVal3;
      cPtr10 = cPtr8 + -1;
      for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr2;
        cPtr2 = cPtr2 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr10 = *cPtr2;
        cPtr2 = cPtr2 + 1;
        cPtr10 = cPtr10 + 1;
      }
      uVal3 = 0xffffffff;
      pCVar7 = _Stack_244.cFileName;
      do {
        pCVar9 = pCVar7;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        pCVar9 = pCVar7 + 1;
        cVal1 = *pCVar7;
        pCVar7 = pCVar9;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal5 = -1;
      cPtr2 = acStack_348;
      do {
        cPtr10 = cPtr2;
        if (iVal5 == 0) break;
        iVal5 = iVal5 + -1;
        cPtr10 = cPtr2 + 1;
        cVal1 = *cPtr2;
        cPtr2 = cPtr10;
      } while (cVal1 != '\0');
      pCVar7 = pCVar9 + -uVal3;
      cPtr2 = cPtr10 + -1;
      for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr2 = *(uint32_t *)pCVar7;
        pCVar7 = pCVar7 + 4;
        cPtr2 = cPtr2 + 4;
      }
      DStack_350 = _Stack_244.nFileSizeLow;
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr2 = *pCVar7;
        pCVar7 = pCVar7 + 1;
        cPtr2 = cPtr2 + 1;
      }
      stackB_34c = (uint8_t)(_Stack_244.dwFileAttributes >> 4) & 1;
      if (_Stack_244.cFileName[0] != '.') {
        (*arg3)(&stackCPtr_354,arg4);
      }
      iVal5 = FindNextFileA(hFindFile,&_Stack_244);
    }
    FindClose(hFindFile);
  }
  return;
}
