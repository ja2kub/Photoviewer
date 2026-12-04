// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VerbThreadProc
#include "../types.h"

// ==========================================================================
// VerbThreadProc::Release
// Address: 18002ca70   Size: 47 bytes
// Mangled: ?Release@VerbThreadProc@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl VerbThreadProc::Release(void) __ptr64 */

ulong __thiscall VerbThreadProc::Release(VerbThreadProc *this)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &this->field_0x20;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (this != (VerbThreadProc *)0x0)) {
    (*this->vftable->_scalar_deleting_destructor_)(this,iVar2);
  }
  return uVar3;
}

// ==========================================================================
// VerbThreadProc::VerbThreadProc
// Address: 18003d524   Size: 218 bytes
// Mangled: ??0VerbThreadProc@@QEAA@PEAUIDataObject@@PEAUIUnknown@@PEAUIFolderView@@PEAJ@Z
// ==========================================================================
/* public: __cdecl VerbThreadProc::VerbThreadProc(struct IDataObject * __ptr64,struct IUnknown *
   __ptr64,struct IFolderView * __ptr64,long * __ptr64) __ptr64 */

VerbThreadProc * __thiscall
VerbThreadProc::VerbThreadProc
          (VerbThreadProc *this,IDataObject *param_1,IUnknown *param_2,IFolderView *param_3,
          long *param_4)

{
  HRESULT HVar1;
  
  LOCK();
  DAT_1800ae2ec = DAT_1800ae2ec + 1;
  UNLOCK();
  this->vftable = (VerbThreadProc_vtbl *)&_vftable_;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x20 = 1;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  ATL::CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>
            ((CComPtrBase<IEaselPhodeo> *)&this->field_0x38,param_2);
  this->field_0x40 = 0;
  if (param_1 == (IDataObject *)0x0) {
    *param_4 = -0x7ff8ffa9;
  }
  else {
    HVar1 = CoMarshalInterThreadInterfaceInStream
                      ((IID *)&IID_IDataObject,(LPUNKNOWN)param_1,(LPSTREAM *)&this->field_0x28);
    *param_4 = HVar1;
    if ((-1 < HVar1) && (param_3 != (IFolderView *)0x0)) {
      HVar1 = CoMarshalInterThreadInterfaceInStream
                        ((IID *)&IID_IFolderView,(LPUNKNOWN)param_3,(LPSTREAM *)&this->field_0x30);
      *param_4 = HVar1;
    }
  }
  return this;
}

// ==========================================================================
// VerbThreadProc::~VerbThreadProc
// Address: 18003dd74   Size: 165 bytes
// Mangled: ??1VerbThreadProc@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl VerbThreadProc::~VerbThreadProc(void) __ptr64 */

void __thiscall VerbThreadProc::~VerbThreadProc(VerbThreadProc *this)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  
  this_00 = &this->field_0x28;
  this->vftable = (VerbThreadProc_vtbl *)&_vftable_;
  if (*this_00 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)this_00,(IUnknown *)0x0);
  }
  ATL::CComPtr<IModularWindow>::operator=
            ((CComPtr<IModularWindow> *)&this->field_0x8,(IModularWindow *)0x0);
  puVar1 = (undefined8 *)this->field_0x40;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    this->field_0x40 = 0;
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x38);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x30);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)this_00);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x10);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x8);
  LOCK();
  DAT_1800ae2ec = DAT_1800ae2ec + -1;
  UNLOCK();
  return;
}

// ==========================================================================
// VerbThreadProc::`scalar_deleting_destructor'
// Address: 18003e1d0   Size: 52 bytes
// Mangled: ??_GVerbThreadProc@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl VerbThreadProc::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall VerbThreadProc::_scalar_deleting_destructor_(VerbThreadProc *this,uint param_1)

{
  ~VerbThreadProc(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

// ==========================================================================
// VerbThreadProc::AddRef
// Address: 18003e4c0   Size: 13 bytes
// Mangled: ?AddRef@VerbThreadProc@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl VerbThreadProc::AddRef(void) __ptr64 */

ulong __thiscall VerbThreadProc::AddRef(VerbThreadProc *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &this->field_0x20;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// VerbThreadProc::ThreadProcWithThreadRef
// Address: 1800443e0   Size: 55 bytes
// Mangled: ?ThreadProcWithThreadRef@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc::ThreadProcWithThreadRef(void * __ptr64) */

ulong __cdecl VerbThreadProc::ThreadProcWithThreadRef(void *param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)param_1 + 0x18))();
  (**(code **)(*(longlong *)param_1 + 8))(param_1);
  return uVar1;
}

// ==========================================================================
// VerbThreadProc::ThreadProcWithThreadRefCB
// Address: 180044420   Size: 149 bytes
// Mangled: ?ThreadProcWithThreadRefCB@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc::ThreadProcWithThreadRefCB(void * __ptr64)
    */

ulong __cdecl VerbThreadProc::ThreadProcWithThreadRefCB(void *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ProcessLock *this;
  undefined8 *puVar3;
  
  Unmarshall(param_1);
  uVar2 = (**(code **)(*(longlong *)param_1 + 0x10))(param_1);
  if (*(longlong *)((longlong)param_1 + 0x38) == 0) {
    this = BasePrivate::New(0x18,true);
    if (this == (ProcessLock *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)ProcessLock::ProcessLock(this);
    }
    puVar1 = *(undefined8 **)((longlong)param_1 + 0x40);
    if (puVar1 != puVar3) {
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      *(undefined8 **)((longlong)param_1 + 0x40) = puVar3;
    }
  }
  return uVar2;
}

// ==========================================================================
// VerbThreadProc::ThreadProcWithoutThreadRef
// Address: 1800444c0   Size: 55 bytes
// Mangled: ?ThreadProcWithoutThreadRef@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc::ThreadProcWithoutThreadRef(void * __ptr64)
    */

ulong __cdecl VerbThreadProc::ThreadProcWithoutThreadRef(void *param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)param_1 + 0x28))();
  (**(code **)(*(longlong *)param_1 + 8))(param_1);
  return uVar1;
}

// ==========================================================================
// VerbThreadProc::ThreadProcWithoutThreadRefCB
// Address: 180044500   Size: 149 bytes
// Mangled: ?ThreadProcWithoutThreadRefCB@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc::ThreadProcWithoutThreadRefCB(void *
   __ptr64) */

ulong __cdecl VerbThreadProc::ThreadProcWithoutThreadRefCB(void *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ProcessLock *this;
  undefined8 *puVar3;
  
  Unmarshall(param_1);
  uVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  if (*(longlong *)((longlong)param_1 + 0x38) == 0) {
    this = BasePrivate::New(0x18,true);
    if (this == (ProcessLock *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)ProcessLock::ProcessLock(this);
    }
    puVar1 = *(undefined8 **)((longlong)param_1 + 0x40);
    if (puVar1 != puVar3) {
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      *(undefined8 **)((longlong)param_1 + 0x40) = puVar3;
    }
  }
  return uVar2;
}

// ==========================================================================
// VerbThreadProc::Unmarshall
// Address: 18004489c   Size: 89 bytes
// Mangled: ?Unmarshall@VerbThreadProc@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl VerbThreadProc::Unmarshall(void) __ptr64 */

void __thiscall VerbThreadProc::Unmarshall(VerbThreadProc *this)

{
  if ((LPSTREAM)this->field_0x28 != (LPSTREAM)0x0) {
    CoGetInterfaceAndReleaseStream
              ((LPSTREAM)this->field_0x28,(IID *)&_GUID_0000010e_0000_0000_c000_000000000046,
               (LPVOID *)&this->field_0x8);
    this->field_0x28 = 0;
  }
  if ((LPSTREAM)this->field_0x30 != (LPSTREAM)0x0) {
    CoGetInterfaceAndReleaseStream
              ((LPSTREAM)this->field_0x30,(IID *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
               (LPVOID *)&this->field_0x10);
    this->field_0x30 = 0;
  }
  return;
}

