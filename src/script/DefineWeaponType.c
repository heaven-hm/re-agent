/*
 * Project I.G.I. (2000) - decompiled function 00413F90
 *
 * Name      : DefineWeaponType
 * Module    : script
 * Signature : void DefineWeaponType(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineWeaponType(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t *pointerValue8;
  char *codePointer9;
  char *codePointer10;
  long double floatValue11;
  uint32_t stackUnsignedValue_9c;
  int32_t aiStack_98 [4];
  uint8_t *stackUnsignedPointer_88;
  char acStack_80 [128];

  integerValue2 = Script_GetArgInt(parameter3,0);
  integerValue7 = globalData_0057b18c;
  (&globalData_0056e258)[globalData_0057b18c * 0x1ba] = integerValue2;
  integerValue6 = 0;
  if (0 < integerValue7) {
    pointerValue8 = &globalData_0056e258;
    do {
      if (integerValue2 == *pointerValue8) {
        Error_Show(string_Weapon_ID_d_not_unique_005393d0,integerValue2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      integerValue6 = integerValue6 + 1;
      pointerValue8 = pointerValue8 + 0x1ba;
    } while (integerValue6 < integerValue7);
  }
  if (globalData_005391b4 < integerValue2) {
    globalData_005391b4 = integerValue2;
  }
  Script_GetArgString(parameter3,1,acStack_80,0x80);
  Script_RegisterConstant(acStack_80,(&globalData_0056e258)[globalData_0057b18c * 0x1ba]);
  unsignedValue4 = 0xffffffff;
  integerValue7 = globalData_0057b18c * 0x6e8;
  codePointer9 = acStack_80;
  do {
    codePointer10 = codePointer9;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer10 = codePointer9 + 1;
    characterValue1 = *codePointer9;
    codePointer9 = codePointer10;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer9 = codePointer10 + -unsignedValue4;
  codePointer10 = &globalData_0056e268 + integerValue7;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer10 = *(uint32_t *)codePointer9;
    codePointer9 = codePointer9 + 4;
    codePointer10 = codePointer10 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer10 = *codePointer9;
    codePointer9 = codePointer9 + 1;
    codePointer10 = codePointer10 + 1;
  }
  Script_GetArgString(parameter3,2,&globalData_0056e368 + integerValue7,0x100);
  Script_GetArgString(parameter3,3,&globalData_0056e568 + globalData_0057b18c * 0x6e8,0x100);
  Script_GetArgString(parameter3,4,&globalData_0056e468 + globalData_0057b18c * 0x6e8,0x100);
  (&globalData_0056e934)[globalData_0057b18c * 0x6e8] = 1;
  unsignedValue3 = Script_GetArgInt(parameter3,5);
  *(uint32_t *)(&globalData_0056e868 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,6);
  *(uint32_t *)(&globalData_0056e86c + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,7);
  *(uint32_t *)(&globalData_0056e870 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,8);
  *(uint32_t *)(&globalData_0056e25c + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,9);
  *(uint32_t *)(&globalData_0056e894 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  floatValue11 = (long double)Script_GetArgReal(parameter3,10);
  *(float *)(&globalData_0056e8ac + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0xb);
  *(float *)(&globalData_0056e8b0 + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0xc);
  *(float *)(&globalData_0056e8b4 + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0xd);
  *(float *)(&globalData_0056e8b8 + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  unsignedValue3 = Script_GetArgInt(parameter3,0xe);
  *(uint32_t *)(&globalData_0056e898 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0xf);
  *(uint32_t *)(&globalData_0056e89c + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x10);
  *(uint32_t *)(&globalData_0056e8a0 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x11);
  *(uint32_t *)(&globalData_0056e8a4 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x12);
  *(float *)(&globalData_0056e8bc + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x13);
  *(float *)(&globalData_0056e8c0 + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x14);
  *(float *)(&globalData_0056e8c4 + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x15);
  *(float *)(&globalData_0056e8c8 + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x16);
  integerValue7 = globalData_0057b18c;
  *(float *)(&globalData_0056e8cc + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x17);
  *(float *)(&globalData_0056e8d0 + integerValue7 * 0x6e8) = (float)floatValue11;
  Script_GetArgString(parameter3,0x18,&globalData_0056e668 + integerValue7 * 0x6e8,0x100);
  integerValue7 = globalData_0057b18c * 0x6e8;
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x19);
  *(float *)(&globalData_0056e8a8 + integerValue7) = (float)floatValue11;
  Script_GetArgString(parameter3,0x1a,&globalData_0056e768 + integerValue7,0x100);
  unsignedValue3 = Script_GetArgInt(parameter3,0x1b);
  integerValue7 = globalData_0057b18c;
  *(uint32_t *)(&globalData_0056e260 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x1c);
  *(uint32_t *)(&globalData_0056e264 + integerValue7 * 0x6e8) = unsignedValue3;
  Script_GetArgString(parameter3,0x1d,&globalData_0056e874 + integerValue7 * 0x6e8,0x10);
  Script_GetArgString(parameter3,0x1e,&globalData_0056e884 + globalData_0057b18c * 0x6e8,0x10);
  unsignedValue3 = Script_GetArgInt(parameter3,0x1f);
  *(uint32_t *)(&globalData_0056e8d4 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x20);
  *(uint32_t *)(&globalData_0056e8d8 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x21);
  *(uint32_t *)(&globalData_0056e8dc + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x22);
  *(uint32_t *)(&globalData_0056e8e0 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x23);
  *(uint32_t *)(&globalData_0056e8e4 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x24);
  *(uint32_t *)(&globalData_0056e8e8 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x25);
  *(uint32_t *)(&globalData_0056e8ec + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x26);
  *(uint32_t *)(&globalData_0056e8f0 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x27);
  *(uint32_t *)(&globalData_0056e8f8 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x28);
  *(uint32_t *)(&globalData_0056e8fc + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x29);
  *(uint32_t *)(&globalData_0056e8f4 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x2a);
  integerValue7 = globalData_0057b18c;
  *(uint32_t *)(&globalData_0056e900 + globalData_0057b18c * 0x6e8) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter3,0x2b);
  *(uint32_t *)(&globalData_0056e904 + integerValue7 * 0x6e8) = unsignedValue3;
  Script_GetArgString(parameter3,0x2c,&globalData_0056e908 + integerValue7 * 0x6e8,0x10);
  Script_GetArgString(parameter3,0x2d,&globalData_0056e918 + globalData_0057b18c * 0x6e8,0x10);
  floatValue11 = (long double)Script_GetArgReal(parameter3,0x2e);
  integerValue7 = globalData_0057b18c;
  *(float *)(&globalData_0056e928 + globalData_0057b18c * 0x6e8) = (float)floatValue11;
  integerValue2 = integerValue7 * 0x6e8;
  unsignedValue3 = Script_GetArgInt(parameter3,0x2f);
  *(uint32_t *)(&globalData_0056e92c + integerValue2) = unsignedValue3;
  (&globalData_0056e938)[integerValue7 * 0x1ba] = 0;
  integerValue7 = 0x30;
  if ((*(int32_t *)(&globalData_0056e92c + integerValue2) != 0x181) &&
     ((CodePointer *)(&globalData_00a96ae0)
              [(globalData_005391ac & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e92c + integerValue2)] !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(&globalData_00a96ae0)
              [(globalData_005391ac & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e92c + integerValue2)])
              (0,&stackUnsignedValue_9c);
    aiStack_98[0] = Mem_Alloc(stackUnsignedValue_9c,4);
    aiStack_98[1] = parameter3;
    aiStack_98[2] = 0x30;
    integerValue7 = globalData_0057b18c * 0x6e8;
    (&globalData_0056e938)[globalData_0057b18c * 0x1ba] = aiStack_98[0];
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_0056e92c + integerValue7) + (globalData_005391ac >> 8 & 0xff) * 0x180])
              (0,aiStack_98);
    integerValue7 = aiStack_98[2];
  }
  integerValue2 = globalData_0057b18c;
  integerValue6 = globalData_0057b18c * 0x6e8;
  unsignedValue3 = Script_GetArgInt(parameter3,integerValue7);
  *(uint32_t *)(&globalData_0056e930 + integerValue6) = unsignedValue3;
  (&globalData_0056e93c)[integerValue2 * 0x1ba] = 0;
  if ((*(int32_t *)(&globalData_0056e930 + integerValue6) != 0x181) &&
     ((CodePointer *)(&globalData_00a96ae0)
              [(globalData_005391ac >> 0x18) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e930 + integerValue6)] !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(&globalData_00a96ae0)
              [(globalData_005391ac >> 0x18) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e930 + integerValue6)])
              (0,&stackUnsignedValue_9c);
    aiStack_98[0] = Mem_Alloc(stackUnsignedValue_9c,4);
    aiStack_98[1] = parameter3;
    integerValue2 = globalData_0057b18c * 0x6e8;
    aiStack_98[2] = integerValue7 + 1;
    (&globalData_0056e93c)[globalData_0057b18c * 0x1ba] = aiStack_98[0];
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_0056e930 + integerValue2) + (globalData_005391b0 & 0xff) * 0x180])
              (0,aiStack_98);
  }
  globalData_0057b18c = globalData_0057b18c + 1;
  aiStack_98[0] = 1;
  aiStack_98[2] = 0;
  aiStack_98[3] = 0x3ff00000;
  stackUnsignedPointer_88 = &globalData_00567c74;
  pointerValue8 = aiStack_98;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *parameter1 = *pointerValue8;
    pointerValue8 = pointerValue8 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
