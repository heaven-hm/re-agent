/*
 * Project I.G.I. (2000) - decompiled function 004A8DB7
 *
 * Name      : Unresolved_004A8DB7
 * Module    : unknown
 * Signature : long double Unresolved_004A8DB7(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

long double Unresolved_004A8DB7(void)
{
  CodePointer * charPtr1;
  uint32_t inEAX;
  long double inST0;
  long double floatValue2;
  long double inST1;
  long double extraOutST1;
  long double extraOutST100;
  long double inST4;
  long double inST5;
  long double inST6;
  long double inST7;

  switch(igi_float_bits(inEAX & 0x3f)) {
  case 0u:
    return inST0 / inST0;
  case 1065353216u:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 1073741824u:
    return inST0 / inST0;
  case 1077936128u:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 1082130432u:
    return inST0 / inST0;
  case 1084227584u:
    return inST1;
  case 1086324736u:
    return inST0 / inST0;
  case 1088421888u:
    return inST1;
  case 1090519040u:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 1091567616u:
    charPtr1 = (CodePointer *)swi(6);
    (*charPtr1)();
  case 1092616192u:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0xb:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 0xc:
    Unresolved_004A8CA0();
    return inST0;
  case 0xd:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0xe:
    Unresolved_004A8CA0();
    return inST0;
  case 0xf:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x10:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x11:
    charPtr1 = (CodePointer *)swi(6);
    (*charPtr1)();
  case 0x12:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x13:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 0x14:
    Unresolved_004A8CA0();
    return inST0;
  case 0x15:
    Unresolved_004A8CA0();
    return extraOutST1;
  case 0x16:
    Unresolved_004A8CA0();
    return inST0;
  case 0x17:
    Unresolved_004A8CA0();
    return extraOutST100;
  case 0x18:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x19:
    charPtr1 = (CodePointer *)swi(6);
    (*charPtr1)();
  case 0x1a:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x1b:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 0x1c:
    Unresolved_004A8CA0();
    return inST0;
  case 0x1d:
    Unresolved_004A8CA0();
    return inST4;
  case 0x1e:
    Unresolved_004A8CA0();
    return inST0;
  case 0x1f:
    Unresolved_004A8CA0();
    return inST4;
  case 0x20:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x21:
    charPtr1 = (CodePointer *)swi(6);
    (*charPtr1)();
  case 0x22:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x23:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 0x24:
    Unresolved_004A8CA0();
    return inST0;
  case 0x25:
    Unresolved_004A8CA0();
    return inST5;
  case 0x26:
    Unresolved_004A8CA0();
    return inST0;
  case 0x27:
    Unresolved_004A8CA0();
    return inST5;
  case 0x28:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x29:
    charPtr1 = (CodePointer *)swi(6);
    (*charPtr1)();
  case 0x2a:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x2b:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 0x2c:
    Unresolved_004A8CA0();
    return inST0;
  case 0x2d:
    Unresolved_004A8CA0();
    return inST6;
  case 0x2e:
    Unresolved_004A8CA0();
    return inST0;
  case 0x2f:
    Unresolved_004A8CA0();
    return inST6;
  case 0x30:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x31:
    charPtr1 = (CodePointer *)swi(6);
    (*charPtr1)();
  case 0x32:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x33:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 0x34:
    Unresolved_004A8CA0();
    return inST0;
  case 0x35:
    Unresolved_004A8CA0();
    return inST7;
  case 0x36:
    Unresolved_004A8CA0();
    return inST0;
  case 0x37:
    Unresolved_004A8CA0();
    return inST7;
  case 0x38:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x39:
    charPtr1 = (CodePointer *)swi(6);
    (*charPtr1)();
  case 0x3a:
    floatValue2 = (long double)Unresolved_004A8CA0();
    return floatValue2;
  case 0x3b:
    charPtr1 = (CodePointer *)swi(6);
    inST0 = (long double)(*charPtr1)();
  case 0x3c:
    Unresolved_004A8CA0();
    return inST0;
  case 0x3d:
    Unresolved_004A8CA0();
    return inST7;
  case 0x3e:
    Unresolved_004A8CA0();
    return inST0;
  case 0x3f:
    Unresolved_004A8CA0();
    return inST7;
  }
}
