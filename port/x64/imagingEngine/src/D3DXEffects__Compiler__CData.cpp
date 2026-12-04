// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CData
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CData__dtor_CData
// Address: 1800cf6cc   Size: 70 bytes
// Mangled: ??1CData@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CData__dtor_CData(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CData__dtor_CData(CData *self)

{
  CData *this_00;
  
  BasePrivate__Delete((void *)self->field_0x8);
  self->field_0x8 = 0;
  while (this_00 = (CData *)self->field_0x10, this_00 != (CData *)0x0) {
    self->field_0x10 = this_00->field_0x10;
    this_00->field_0x10 = 0;
    D3DXEffects__Compiler__CData___scalar_deleting_destructor_(this_00,1);
  }
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CData::GhidraQ_scalar_deleting_destructor
// Address: 1800cfaac   Size: 38 bytes
// Mangled: ??_GCData@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CData::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CData___scalar_deleting_destructor_(CData *self,uint param_1)

{
  CData__dtor_CData(self);
  BasePrivate__Delete(self);
  return self;
}

// ==========================================================================
// D3DXEffects__Compiler__CData__AddData
// Address: 1800cfbcc   Size: 218 bytes
// Mangled: ?AddData@CData@Compiler@D3DXEffects@@QEAAJPEAEKPEAPEAV123@@Z
// ==========================================================================
/* public: long __cdecl D3DXEffects__Compiler__CData__AddData(unsigned char * __ptr64,unsigned
   long,class D3DXEffects__Compiler__CData * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CData__AddData(CData *self,uchar *param_1,ulong param_2,CData **param_3)

{
  undefined1 auVar1[16];
  CData *this_00;
  __uint64 _Var2;
  void *_Dst;
  uint uVar3;
  CD3DXNEW *pCVar4;
  long lVar5;
  
  lVar5 = 0;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CData *)0x0) {
LAB_1800cfc5a:
    lVar5 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)this_00->pad_0x18 = 0;
    this_00->field_0x10 = 0;
    this_00->field_0x20 = this_00;
    this_00->field_0x28 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)this_00->pad_0x0 = 0;
    *(undefined4 *)&this_00->field_0x30 = 0;
    if (param_2 != 0) {
      uVar3 = (uint)((param_2 & 3) != 0) + (param_2 >> 2);
      *(uint *)this_00->pad_0x0 = uVar3;
      GhidraArrFill((void *)&(auVar1), ZEXT816(4) * ZEXT416(uVar3), 16);
      pCVar4 = GhidraSub((void *)&(auVar1), 8, 8);
      _Var2 = GhidraSub((void *)&(auVar1), 0, 8);
      if (pCVar4 != (CD3DXNEW *)0x0) {
        _Var2 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var2,pCVar4);
      this_00->field_0x8 = _Dst;
      if (_Dst == (void *)0x0) {
        D3DXEffects__Compiler__CData___scalar_deleting_destructor_(this_00,(uint)pCVar4);
        goto LAB_1800cfc5a;
      }
      memcpy(_Dst,param_1,(ulonglong)param_2);
    }
    *(undefined8 *)this_00->pad_0x18 = self->field_0x20;
    *(CData **)(self->field_0x20 + 0x10) = this_00;
    self->field_0x20 = this_00;
    if (param_3 != (CData **)0x0) {
      *param_3 = this_00;
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects__Compiler__CData__AddReference
// Address: 1800cfcb0   Size: 155 bytes
// Mangled: ?AddReference@CData@Compiler@D3DXEffects@@QEAAJPEAV123@PEAPEAV123@@Z
// ==========================================================================
/* public: long __cdecl D3DXEffects__Compiler__CData__AddReference(class
   D3DXEffects__Compiler__CData * __ptr64,class D3DXEffects__Compiler__CData * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
D3DXEffects__Compiler__CData__AddReference(CData *self,CData *param_1,CData **param_2)

{
  CData *this_00;
  undefined4 *puVar1;
  uint uVar2;
  CData *pCVar3;
  
  pCVar3 = param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  uVar2 = (uint)pCVar3;
  if (this_00 != (CData *)0x0) {
    *(undefined8 *)this_00->pad_0x18 = 0;
    this_00->field_0x10 = 0;
    this_00->field_0x20 = this_00;
    this_00->field_0x28 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 1;
    puVar1 = operator_new(4,(CD3DXNEW *)pCVar3);
    this_00->field_0x8 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xffffffff;
      this_00->field_0x28 = param_1;
      *(undefined8 *)this_00->pad_0x18 = self->field_0x20;
      *(CData **)(self->field_0x20 + 0x10) = this_00;
      self->field_0x20 = this_00;
      return 0;
    }
    D3DXEffects__Compiler__CData___scalar_deleting_destructor_(this_00,uVar2);
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXEffects__Compiler__CData__AddString
// Address: 1800cfd54   Size: 103 bytes
// Mangled: ?AddString@CData@Compiler@D3DXEffects@@QEAAJPEBDPEAPEAV123@@Z
// ==========================================================================
/* public: long __cdecl D3DXEffects__Compiler__CData__AddString(char const * __ptr64,class
   D3DXEffects__Compiler__CData * __ptr64 * __ptr64) __ptr64 */

long __thiscall D3DXEffects__Compiler__CData__AddString(CData *self,char *param_1,CData **param_2)

{
  long lVar1;
  longlong lVar2;
  ulong local_res10 [6];
  
  local_res10[0] = 0;
  if (param_1 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != '\0');
    local_res10[0] = (int)lVar2 + 1;
  }
  lVar1 = AddData(self,(uchar *)local_res10,4,param_2);
  if ((-1 < lVar1) && (param_1 != (char *)0x0)) {
    lVar1 = AddData(self,(uchar *)param_1,local_res10[0],(CData **)0x0);
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CData__Serialize
// Address: 1800d7328   Size: 115 bytes
// Mangled: ?Serialize@CData@Compiler@D3DXEffects@@QEAAJPEAEPEAK@Z
// ==========================================================================
/* public: long __cdecl D3DXEffects__Compiler__CData__Serialize(unsigned char * __ptr64,unsigned
   long * __ptr64) __ptr64 */

long __thiscall D3DXEffects__Compiler__CData__Serialize(CData *self,uchar *param_1,ulong *param_2)

{
  void *_Src;
  
  for (; self != (CData *)0x0; self = (CData *)self->field_0x10) {
    if (param_2 != (ulong *)0x0) {
      *(ulong *)&self->field_0x30 = *param_2;
      *param_2 = *param_2 + *(int *)self->pad_0x0 * 4;
    }
    if (param_1 != (uchar *)0x0) {
      if (self->field_0x28 == 0) {
        _Src = (void *)self->field_0x8;
      }
      else {
        _Src = (void *)(self->field_0x28 + 0x30);
      }
      memcpy(param_1 + *(uint *)&self->field_0x30,_Src,(ulonglong)*(uint *)self->pad_0x0 << 2);
    }
  }
  return 0;
}

