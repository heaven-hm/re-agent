/*
 * Project I.G.I. (2000) - decompiled function 00413F90
 *
 * Name      : DefineWeaponType
 * Module    : script
 * Signature : uint32_t DefineWeaponType(int32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineWeaponType(int32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t * ptrVal8;
  char * cPtr9;
  char * cPtr10;
  long double fVal11;
  uint32_t stackU_9c;
  int32_t aiStack_98 [4];
  uint8_t * stackUPtr_88;
  char acStack_80 [128];

  iVal2 = Script_GetArgInt(arg3,0);
  iVal7 = globalData_0057b18c;
  (&globalData_0056e258)[globalData_0057b18c * 0x1ba] = iVal2;
  iVal6 = 0;
  if (0 < iVal7) {
    ptrVal8 = &globalData_0056e258;
    do {
      if (iVal2 == *ptrVal8) {
        Error_Show(string_Weapon_ID_d_not_unique_005393d0,iVal2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      iVal6 = iVal6 + 1;
      ptrVal8 = ptrVal8 + 0x1ba;
    } while (iVal6 < iVal7);
  }
  if (globalData_005391b4 < iVal2) {
    globalData_005391b4 = iVal2;
  }
  Script_GetArgString(arg3,1,acStack_80,0x80);
  Script_RegisterConstant(acStack_80,(&globalData_0056e258)[globalData_0057b18c * 0x1ba]);
  uVal4 = 0xffffffff;
  iVal7 = globalData_0057b18c * 0x6e8;
  cPtr9 = acStack_80;
  do {
    cPtr10 = cPtr9;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr10 = cPtr9 + 1;
    cVal1 = *cPtr9;
    cPtr9 = cPtr10;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr9 = cPtr10 + -uVal4;
  cPtr10 = &globalData_0056e268 + iVal7;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr10 = *(uint32_t *)cPtr9;
    cPtr9 = cPtr9 + 4;
    cPtr10 = cPtr10 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr10 = *cPtr9;
    cPtr9 = cPtr9 + 1;
    cPtr10 = cPtr10 + 1;
  }
  Script_GetArgString(arg3,2,&globalData_0056e368 + iVal7,0x100);
  Script_GetArgString(arg3,3,&globalData_0056e568 + globalData_0057b18c * 0x6e8,0x100);
  Script_GetArgString(arg3,4,&globalData_0056e468 + globalData_0057b18c * 0x6e8,0x100);
  (&globalData_0056e934)[globalData_0057b18c * 0x6e8] = 1;
  uVal3 = Script_GetArgInt(arg3,5);
  *(uint32_t *)(&globalData_0056e868 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,6);
  *(uint32_t *)(&globalData_0056e86c + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,7);
  *(uint32_t *)(&globalData_0056e870 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,8);
  *(uint32_t *)(&globalData_0056e25c + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,9);
  *(uint32_t *)(&globalData_0056e894 + globalData_0057b18c * 0x6e8) = uVal3;
  fVal11 = (long double)Script_GetArgReal(arg3,10);
  *(float *)(&globalData_0056e8ac + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0xb);
  *(float *)(&globalData_0056e8b0 + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0xc);
  *(float *)(&globalData_0056e8b4 + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0xd);
  *(float *)(&globalData_0056e8b8 + globalData_0057b18c * 0x6e8) = (float)fVal11;
  uVal3 = Script_GetArgInt(arg3,0xe);
  *(uint32_t *)(&globalData_0056e898 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0xf);
  *(uint32_t *)(&globalData_0056e89c + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x10);
  *(uint32_t *)(&globalData_0056e8a0 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x11);
  *(uint32_t *)(&globalData_0056e8a4 + globalData_0057b18c * 0x6e8) = uVal3;
  fVal11 = (long double)Script_GetArgReal(arg3,0x12);
  *(float *)(&globalData_0056e8bc + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0x13);
  *(float *)(&globalData_0056e8c0 + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0x14);
  *(float *)(&globalData_0056e8c4 + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0x15);
  *(float *)(&globalData_0056e8c8 + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0x16);
  iVal7 = globalData_0057b18c;
  *(float *)(&globalData_0056e8cc + globalData_0057b18c * 0x6e8) = (float)fVal11;
  fVal11 = (long double)Script_GetArgReal(arg3,0x17);
  *(float *)(&globalData_0056e8d0 + iVal7 * 0x6e8) = (float)fVal11;
  Script_GetArgString(arg3,0x18,&globalData_0056e668 + iVal7 * 0x6e8,0x100);
  iVal7 = globalData_0057b18c * 0x6e8;
  fVal11 = (long double)Script_GetArgReal(arg3,0x19);
  *(float *)(&globalData_0056e8a8 + iVal7) = (float)fVal11;
  Script_GetArgString(arg3,0x1a,&globalData_0056e768 + iVal7,0x100);
  uVal3 = Script_GetArgInt(arg3,0x1b);
  iVal7 = globalData_0057b18c;
  *(uint32_t *)(&globalData_0056e260 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x1c);
  *(uint32_t *)(&globalData_0056e264 + iVal7 * 0x6e8) = uVal3;
  Script_GetArgString(arg3,0x1d,&globalData_0056e874 + iVal7 * 0x6e8,0x10);
  Script_GetArgString(arg3,0x1e,&globalData_0056e884 + globalData_0057b18c * 0x6e8,0x10);
  uVal3 = Script_GetArgInt(arg3,0x1f);
  *(uint32_t *)(&globalData_0056e8d4 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x20);
  *(uint32_t *)(&globalData_0056e8d8 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x21);
  *(uint32_t *)(&globalData_0056e8dc + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x22);
  *(uint32_t *)(&globalData_0056e8e0 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x23);
  *(uint32_t *)(&globalData_0056e8e4 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x24);
  *(uint32_t *)(&globalData_0056e8e8 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x25);
  *(uint32_t *)(&globalData_0056e8ec + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x26);
  *(uint32_t *)(&globalData_0056e8f0 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x27);
  *(uint32_t *)(&globalData_0056e8f8 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x28);
  *(uint32_t *)(&globalData_0056e8fc + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x29);
  *(uint32_t *)(&globalData_0056e8f4 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x2a);
  iVal7 = globalData_0057b18c;
  *(uint32_t *)(&globalData_0056e900 + globalData_0057b18c * 0x6e8) = uVal3;
  uVal3 = Script_GetArgInt(arg3,0x2b);
  *(uint32_t *)(&globalData_0056e904 + iVal7 * 0x6e8) = uVal3;
  Script_GetArgString(arg3,0x2c,&globalData_0056e908 + iVal7 * 0x6e8,0x10);
  Script_GetArgString(arg3,0x2d,&globalData_0056e918 + globalData_0057b18c * 0x6e8,0x10);
  fVal11 = (long double)Script_GetArgReal(arg3,0x2e);
  iVal7 = globalData_0057b18c;
  *(float *)(&globalData_0056e928 + globalData_0057b18c * 0x6e8) = (float)fVal11;
  iVal2 = iVal7 * 0x6e8;
  uVal3 = Script_GetArgInt(arg3,0x2f);
  *(uint32_t *)(&globalData_0056e92c + iVal2) = uVal3;
  (&globalData_0056e938)[iVal7 * 0x1ba] = 0;
  iVal7 = 0x30;
  if ((*(int32_t *)(&globalData_0056e92c + iVal2) != 0x181) &&
     ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e92c + iVal2)]) !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e92c + iVal2)]))
              (0,&stackU_9c);
    aiStack_98[0] = Mem_Alloc(stackU_9c,4);
    aiStack_98[1] = arg3;
    aiStack_98[2] = 0x30;
    iVal7 = globalData_0057b18c * 0x6e8;
    (&globalData_0056e938)[globalData_0057b18c * 0x1ba] = aiStack_98[0];
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_0056e92c + iVal7) + (globalData_005391ac >> 8 & 0xff) * 0x180]))
              (0,aiStack_98);
    iVal7 = aiStack_98[2];
  }
  iVal2 = globalData_0057b18c;
  iVal6 = globalData_0057b18c * 0x6e8;
  uVal3 = Script_GetArgInt(arg3,iVal7);
  *(uint32_t *)(&globalData_0056e930 + iVal6) = uVal3;
  (&globalData_0056e93c)[iVal2 * 0x1ba] = 0;
  if ((*(int32_t *)(&globalData_0056e930 + iVal6) != 0x181) &&
     ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac >> 0x18) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e930 + iVal6)]) !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac >> 0x18) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e930 + iVal6)]))
              (0,&stackU_9c);
    aiStack_98[0] = Mem_Alloc(stackU_9c,4);
    aiStack_98[1] = arg3;
    iVal2 = globalData_0057b18c * 0x6e8;
    aiStack_98[2] = iVal7 + 1;
    (&globalData_0056e93c)[globalData_0057b18c * 0x1ba] = aiStack_98[0];
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_0056e930 + iVal2) + (globalData_005391b0 & 0xff) * 0x180]))
              (0,aiStack_98);
  }
  globalData_0057b18c = globalData_0057b18c + 1;
  aiStack_98[0] = 1;
  aiStack_98[2] = 0;
  aiStack_98[3] = 0x3ff00000;
  stackUPtr_88 = &globalData_00567c74;
  ptrVal8 = aiStack_98;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *arg1 = *ptrVal8;
    ptrVal8 = ptrVal8 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
