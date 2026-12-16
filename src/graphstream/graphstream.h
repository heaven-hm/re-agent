/*
 * Project I.G.I. (2000) - graphstream module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GRAPHSTREAM_GRAPHSTREAM_H
#define IGI_GRAPHSTREAM_GRAPHSTREAM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t GraphStream_AddHandler();
GraphStreamHandler * GraphStream_Find(int arg1);
int32_t GraphStream_Hash();
int GraphStream_PeekByte(GraphStream * s);
char GraphStream_ReadBlob(GraphStream * s, void * arg2, int arg3);
char GraphStream_ReadByte(GraphStream * s, uint8_t * arg2);
char GraphStream_ReadDouble(GraphStream * s, double * out);
char GraphStream_ReadFloat(GraphStream * s, float * arg2);
char GraphStream_ReadInt(GraphStream * s, int * arg2);
char GraphStream_ReadShort(GraphStream * s, uint16_t * out);
uint32_t GraphStream_ReadString();
void GraphStream_ReadValue(GraphStreamValue * v, void * arg2, int arg3);
char GraphStream_ReadVec3d(GraphStream * s, Vec3d * arg2);
void GraphStream_Skip(GraphStream * s, int arg2);
char GraphStream_WriteBlob(GraphStream * s, const void * arg2, int arg3);
uint32_t GraphStream_WriteByte();
uint32_t GraphStream_WriteDouble();
char GraphStream_WriteFloat(GraphStream * s, float v);
char GraphStream_WriteInt(GraphStream * s, int v);
char GraphStream_WriteShort(GraphStream * s, int16_t v);
char GraphStream_WriteString(GraphStream * s, const char * v);
char GraphStream_WriteUByte(GraphStream * s, uint8_t v);
char GraphStream_WriteUInt(GraphStream * s, uint32_t v);
char GraphStream_WriteUShort(GraphStream * s, uint16_t v);
void GraphStream_WriteValue(GraphStream * s, const char * arg2, int arg3, const void * arg4, int arg5);
char GraphStream_WriteVec3d(GraphStream * s, const Vec3d * v);
#ifdef __cplusplus
}
#endif

#endif
