// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore__CBuffer
#include "../types.h"

// ==========================================================================
// D3DXCore__CBuffer__CBuffer
// Address: 1800ef798   Size: 30 bytes
// Mangled: ??0CBuffer@D3DXCore@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXCore__CBuffer__CBuffer(void) __ptr64 */

CBuffer * __thiscall D3DXCore__CBuffer__CBuffer(CBuffer *self)

{
  self->field_0x10 = 0;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0;
  self->vftable = (CBuffer_vtbl *)&D3DXCore_CBuffer___vftable_;
  *(undefined4 *)&self->field_0x8 = 1;
  return self;
}

// ==========================================================================
// D3DXCore__CBuffer::GhidraQ_scalar_deleting_destructor
// Address: 1800ef7c0   Size: 75 bytes
// Mangled: ??_GCBuffer@D3DXCore@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXCore__CBuffer::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall D3DXCore__CBuffer___scalar_deleting_destructor_(CBuffer *self,uint param_1)

{
  self->vftable = (CBuffer_vtbl *)&D3DXCore_CBuffer___vftable_;
  BasePrivate__Delete((void *)self->field_0x10);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXCore__CBuffer__Create
// Address: 1800ef814   Size: 138 bytes
// Mangled: ?Create@CBuffer@D3DXCore@@SAJKPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXCore__CBuffer__Create(unsigned long,class D3DXCore__CBuffer *
   __ptr64 * __ptr64) */

long __cdecl D3DXCore__CBuffer__Create(ulong param_1,CBuffer **param_2)

{
  long lVar1;
  int iVar2;
  CBuffer *pCVar3;
  
  if (param_2 == (CBuffer **)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    pCVar3 = operator_new(0x18,(CD3DXNEW *)param_2);
    if ((pCVar3 != (CBuffer *)0x0) &&
       (pCVar3 = (CBuffer *)D3DXCore__CBuffer__CBuffer(pCVar3), pCVar3 != (CBuffer *)0x0)) {
      iVar2 = (*pCVar3->vftable->Init)(pCVar3,param_1);
      if (iVar2 < 0) {
        (*pCVar3->vftable->_scalar_deleting_destructor_)(pCVar3,1);
        return iVar2;
      }
      *param_2 = pCVar3;
      return 0;
    }
    lVar1 = -0x7ff8fff2;
  }
  return lVar1;
}

// ==========================================================================
// D3DXCore__CBuffer__GetBufferSize
// Address: 1800ef8b0   Size: 4 bytes
// Mangled: ?GetBufferSize@CBuffer@D3DXCore@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXCore__CBuffer__GetBufferSize(void) __ptr64 */

ulong __thiscall D3DXCore__CBuffer__GetBufferSize(CBuffer *self)

{
  return *(ulong *)((longlong)&self->field_0x8 + 4);
}

// ==========================================================================
// D3DXCore__CBuffer__Init
// Address: 1800ef8c0   Size: 54 bytes
// Mangled: ?Init@CBuffer@D3DXCore@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXCore__CBuffer__Init(unsigned long) __ptr64 */

long __thiscall D3DXCore__CBuffer__Init(CBuffer *self,ulong param_1)

{
  long lVar1;
  void *pvVar2;
  undefined4 in_register_00000014;
  
  pvVar2 = operator_new((ulonglong)param_1,(CD3DXNEW *)CONCAT44(in_register_00000014,param_1));
  self->field_0x10 = pvVar2;
  if (pvVar2 == (void *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    *(ulong *)((longlong)&self->field_0x8 + 4) = param_1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXCore__CBuffer__QueryInterface
// Address: 1800ef900   Size: 93 bytes
// Mangled: ?QueryInterface@CBuffer@D3DXCore@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXCore__CBuffer__QueryInterface(struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall D3DXCore__CBuffer__QueryInterface(CBuffer *self,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  
  *param_2 = (void *)0x0;
  GhidraSub((void *)&(lVar1), 0, 4) = param_1->Data1;
  GhidraSub((void *)&(lVar1), 4, 2) = param_1->Data2;
  GhidraSub((void *)&(lVar1), 6, 2) = param_1->Data3;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
  }
  if (lVar1 != 0) {
    lVar1 = *(longlong *)param_1 + -0x40e251958ba5fb08;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + -0x2013a9c980d58ac;
    }
    if (lVar1 != 0) {
      return -0x7fffbffe;
    }
  }
  *param_2 = self;
  (*self->vftable->AddRef)();
  return 0;
}

// ==========================================================================
// D3DXCore__CBuffer__Release
// Address: 1800ef970   Size: 47 bytes
// Mangled: ?Release@CBuffer@D3DXCore@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl D3DXCore__CBuffer__Release(void) __ptr64 */

ulong __thiscall D3DXCore__CBuffer__Release(CBuffer *self)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = *(int *)&self->field_0x8;
  uVar1 = iVar2 - 1;
  *(ulong *)&self->field_0x8 = uVar1;
  if (iVar2 == 1) {
    (*self->vftable->_scalar_deleting_destructor_)();
  }
  return uVar1;
}

// ==========================================================================
// D3DXCore__CBuffer__Set
// Address: 1800ef9b0   Size: 65 bytes
// Mangled: ?Set@CBuffer@D3DXCore@@UEAAJPEAEK@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXCore__CBuffer__Set(unsigned char * __ptr64,unsigned long)
   __ptr64 */

long __thiscall D3DXCore__CBuffer__Set(CBuffer *self,uchar *param_1,ulong param_2)

{
  BasePrivate__Delete((void *)self->field_0x10);
  self->field_0x10 = param_1;
  *(ulong *)((longlong)&self->field_0x8 + 4) = param_2;
  return 0;
}

