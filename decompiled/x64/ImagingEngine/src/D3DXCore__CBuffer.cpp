// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CBuffer
#include "../types.h"

// ==========================================================================
// D3DXCore::CBuffer::CBuffer
// Address: 1800ef798   Size: 30 bytes
// Mangled: ??0CBuffer@D3DXCore@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXCore::CBuffer::CBuffer(void) __ptr64 */

CBuffer * __thiscall D3DXCore::CBuffer::CBuffer(CBuffer *this)

{
  this->field_0x10 = 0;
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0;
  this->vftable = (CBuffer_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x8 = 1;
  return this;
}

// ==========================================================================
// D3DXCore::CBuffer::`scalar_deleting_destructor'
// Address: 1800ef7c0   Size: 75 bytes
// Mangled: ??_GCBuffer@D3DXCore@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXCore::CBuffer::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall D3DXCore::CBuffer::_scalar_deleting_destructor_(CBuffer *this,uint param_1)

{
  this->vftable = (CBuffer_vtbl *)&_vftable_;
  BasePrivate::Delete((void *)this->field_0x10);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXCore::CBuffer::Create
// Address: 1800ef814   Size: 138 bytes
// Mangled: ?Create@CBuffer@D3DXCore@@SAJKPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXCore::CBuffer::Create(unsigned long,class D3DXCore::CBuffer *
   __ptr64 * __ptr64) */

long __cdecl D3DXCore::CBuffer::Create(ulong param_1,CBuffer **param_2)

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
       (pCVar3 = (CBuffer *)CBuffer(pCVar3), pCVar3 != (CBuffer *)0x0)) {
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
// D3DXCore::CBuffer::GetBufferSize
// Address: 1800ef8b0   Size: 4 bytes
// Mangled: ?GetBufferSize@CBuffer@D3DXCore@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXCore::CBuffer::GetBufferSize(void) __ptr64 */

ulong __thiscall D3DXCore::CBuffer::GetBufferSize(CBuffer *this)

{
  return *(ulong *)((longlong)&this->field_0x8 + 4);
}

// ==========================================================================
// D3DXCore::CBuffer::Init
// Address: 1800ef8c0   Size: 54 bytes
// Mangled: ?Init@CBuffer@D3DXCore@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXCore::CBuffer::Init(unsigned long) __ptr64 */

long __thiscall D3DXCore::CBuffer::Init(CBuffer *this,ulong param_1)

{
  long lVar1;
  void *pvVar2;
  undefined4 in_register_00000014;
  
  pvVar2 = operator_new((ulonglong)param_1,(CD3DXNEW *)CONCAT44(in_register_00000014,param_1));
  this->field_0x10 = pvVar2;
  if (pvVar2 == (void *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    *(ulong *)((longlong)&this->field_0x8 + 4) = param_1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXCore::CBuffer::QueryInterface
// Address: 1800ef900   Size: 93 bytes
// Mangled: ?QueryInterface@CBuffer@D3DXCore@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXCore::CBuffer::QueryInterface(struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall D3DXCore::CBuffer::QueryInterface(CBuffer *this,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  
  *param_2 = (void *)0x0;
  lVar1._0_4_ = param_1->Data1;
  lVar1._4_2_ = param_1->Data2;
  lVar1._6_2_ = param_1->Data3;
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
  *param_2 = this;
  (*this->vftable->AddRef)();
  return 0;
}

// ==========================================================================
// D3DXCore::CBuffer::Release
// Address: 1800ef970   Size: 47 bytes
// Mangled: ?Release@CBuffer@D3DXCore@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl D3DXCore::CBuffer::Release(void) __ptr64 */

ulong __thiscall D3DXCore::CBuffer::Release(CBuffer *this)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = *(int *)&this->field_0x8;
  uVar1 = iVar2 - 1;
  *(ulong *)&this->field_0x8 = uVar1;
  if (iVar2 == 1) {
    (*this->vftable->_scalar_deleting_destructor_)();
  }
  return uVar1;
}

// ==========================================================================
// D3DXCore::CBuffer::Set
// Address: 1800ef9b0   Size: 65 bytes
// Mangled: ?Set@CBuffer@D3DXCore@@UEAAJPEAEK@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXCore::CBuffer::Set(unsigned char * __ptr64,unsigned long)
   __ptr64 */

long __thiscall D3DXCore::CBuffer::Set(CBuffer *this,uchar *param_1,ulong param_2)

{
  BasePrivate::Delete((void *)this->field_0x10);
  this->field_0x10 = param_1;
  *(ulong *)((longlong)&this->field_0x8 + 4) = param_2;
  return 0;
}

