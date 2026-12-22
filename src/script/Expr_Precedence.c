/*
 * Project I.G.I. (2000) - decompiled function 004BA3D0
 *
 * Name      : Expr_Precedence
 * Module    : script
 * Signature : int Expr_Precedence(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Expr_Precedence(int intValue)
{
  rt_native_method_enter(0x004BA3D0u, "Expr_Precedence", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t opcode = (uint32_t)(intValue);
  switch(opcode) {
  case 1:
  case 2:
    return (int)(4);
  case 3:
  case 4:
  case 0xd:
  case 0x14:
    return (int)(2);
  case 5:
  case 6:
    return (int)(3);
  default:
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_Script_Internal_Error_Unknown_o_005475f8)))), opcode);
    break;
  case 8:
    return (int)(10);
  case 9:
    return (int)(9);
  case 10:
    return (int)(8);
  case 0xb:
  case 0xc:
    return (int)(5);
  case 0xe:
  case 0xf:
    return (int)(7);
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    return (int)(6);
  case 0x18:
    return (int)(0xf);
  case 0x19:
    return (int)(0xe);
  case 0x1a:
    return (int)(1);
  case 0x1b:
    return (int)(0xc);
  case 0x1c:
    return (int)(0xb);
  case 0x1d:
    return (int)(0xd);
  }
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
