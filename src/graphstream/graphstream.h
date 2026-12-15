/*
 * Project I.G.I. (2000) - graphstream module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GRAPHSTREAM_GRAPHSTREAM_H
#define IGI_GRAPHSTREAM_GRAPHSTREAM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GraphStream_AddHandler(uint32_t parameter1,int32_t parameter2,int32_t parameter3);
uint32_t * GraphStream_Find(int32_t parameter1);
int32_t GraphStream_Hash(char *parameter1);
uint32_t GraphStream_PeekByte(uint32_t parameter1);
uint32_t GraphStream_ReadBlob(int32_t parameter1,uint32_t parameter2,uint32_t parameter3);
uint32_t GraphStream_ReadByte(int32_t parameter1,uint8_t *parameter2);
uint32_t GraphStream_ReadDouble(int32_t parameter1,uint64_t *parameter2);
uint32_t GraphStream_ReadFloat(int32_t parameter1,uint32_t *parameter2);
uint32_t GraphStream_ReadInt(int32_t parameter1,uint32_t *parameter2);
uint32_t GraphStream_ReadShort(int32_t parameter1,uint16_t *parameter2);
uint32_t GraphStream_ReadString(int32_t parameter1,uint32_t *parameter2);
void GraphStream_ReadValue(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
uint32_t GraphStream_ReadVec3d(int32_t parameter1,uint32_t *parameter2);
void GraphStream_Skip(uint32_t parameter1,uint32_t parameter2);
uint32_t GraphStream_WriteBlob(int32_t parameter1,uint32_t parameter2,uint32_t parameter3);
uint32_t GraphStream_WriteByte(int32_t parameter1);
uint32_t GraphStream_WriteDouble(int32_t parameter1,uint32_t parameter2,uint32_t parameter3);
uint32_t GraphStream_WriteFloat(int32_t parameter1,uint32_t parameter2);
uint32_t GraphStream_WriteInt(int32_t parameter1,uint32_t parameter2);
uint32_t GraphStream_WriteShort(int32_t parameter1,uint16_t parameter2);
uint32_t GraphStream_WriteString(int32_t parameter1,char *parameter2);
uint32_t GraphStream_WriteUByte(int32_t parameter1,uint8_t parameter2);
uint32_t GraphStream_WriteUInt(int32_t parameter1,uint32_t parameter2);
uint32_t GraphStream_WriteUShort(int32_t parameter1,uint16_t parameter2);
void GraphStream_WriteValue (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t parameter5);
uint32_t GraphStream_WriteVec3d(int32_t parameter1,uint32_t *parameter2);

#ifdef __cplusplus
}
#endif

#endif
