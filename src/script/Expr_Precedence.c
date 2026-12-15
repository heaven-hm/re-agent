/*
 * Project I.G.I. (2000) - decompiled function 004BA3D0
 *
 * Name      : Expr_Precedence
 * Module    : script
 * Signature : uint32_t Expr_Precedence(uint32_t opcode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Expr_Precedence(uint32_t opcode)
{
  switch(igi_float_bits(opcode)) {
  case 1065353216u:
  case 1073741824u:
    return 4;
  case 1077936128u:
  case 1082130432u:
  case 0xd:
  case 0x14:
    return 2;
  case 1084227584u:
  case 1086324736u:
    return 3;
  default:
    Error_Show(string_Script_Internal_Error_Unknown_o_005475f8,opcode);
    break;
  case 1090519040u:
    return 10;
  case 1091567616u:
    return 9;
  case 1092616192u:
    return 8;
  case 0xb:
  case 0xc:
    return 5;
  case 0xe:
  case 0xf:
    return 7;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    return 6;
  case 0x18:
    return 0xf;
  case 0x19:
    return 0xe;
  case 0x1a:
    return 1;
  case 0x1b:
    return 0xc;
  case 0x1c:
    return 0xb;
  case 0x1d:
    return 0xd;
  }
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
