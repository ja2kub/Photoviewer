// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VerbThreadProc
#include "../types.h"

// ==========================================================================
// VerbThreadProc__Release
// Address: 18002ca70   Size: 47 bytes
// Mangled: ?Release@VerbThreadProc@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl VerbThreadProc__Release(void) __ptr64 */

ulong __thiscall VerbThreadProc__Release(VerbThreadProc *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &self->field_0x20;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (self != (VerbThreadProc *)0x0)) {
    ((code *)self->vftable->_scalar_deleting_destructor_)(self,iVar2);
  }
  return uVar3;
}

// ==========================================================================
// VerbThreadProc__VerbThreadProc
// Address: 18003d524   Size: 218 bytes
// Mangled: ??0VerbThreadProc@@QEAA@PEAUIDataObject@@PEAUIUnknown@@PEAUIFolderView@@PEAJ@Z
// ==========================================================================
/* public: __cdecl VerbThreadProc__VerbThreadProc(struct IDataObject * __ptr64,struct IUnknown *
   __ptr64,struct IFolderView * __ptr64,long * __ptr64) __ptr64 */

VerbThreadProc * __thiscall
VerbThreadProc__VerbThreadProc
          (VerbThreadProc *self,IDataObject *param_1,IUnknown *param_2,IFolderView *param_3,
          long *param_4)

{
  HRESULT HVar1;
  
  LOCK();
  DAT_1800ae2ec = DAT_1800ae2ec + 1;
  UNLOCK();
  self->vftable = (VerbThreadProc_vtbl *)&VerbThreadProc___vftable_;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x20 = 1;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  ATL__CComPtrBase__IEaselPhodeo__CComPtrBase__IEaselPhodeo
            ((CComPtrBase__IEaselPhodeo *)&self->field_0x38,param_2);
  self->field_0x40 = 0;
  if (param_1 == (IDataObject *)0x0) {
    *param_4 = -0x7ff8ffa9;
  }
  else {
    HVar1 = CoMarshalInterThreadInterfaceInStream
                      ((IID *)&IID_IDataObject,(LPUNKNOWN)param_1,(LPSTREAM *)&self->field_0x28);
    *param_4 = HVar1;
    if ((-1 < HVar1) && (param_3 != (IFolderView *)0x0)) {
      HVar1 = CoMarshalInterThreadInterfaceInStream
                        ((IID *)&IID_IFolderView,(LPUNKNOWN)param_3,(LPSTREAM *)&self->field_0x30);
      *param_4 = HVar1;
    }
  }
  return self;
}

// ==========================================================================
// VerbThreadProc__dtor_VerbThreadProc
// Address: 18003dd74   Size: 165 bytes
// Mangled: ??1VerbThreadProc@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl VerbThreadProc__dtor_VerbThreadProc(void) __ptr64 */

void __thiscall VerbThreadProc__dtor_VerbThreadProc(VerbThreadProc *self)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  
  this_00 = &self->field_0x28;
  self->vftable = (VerbThreadProc_vtbl *)&VerbThreadProc___vftable_;
  if (*this_00 != 0) {
    ATL__AtlComPtrAssign((IUnknown **)this_00,(IUnknown *)0x0);
  }
  ATL__CComPtr__IModularWindow__operator_assign
            ((CComPtr__IModularWindow *)&self->field_0x8,(IModularWindow *)0x0);
  puVar1 = (undefined8 *)self->field_0x40;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    self->field_0x40 = 0;
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x38);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x30);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)this_00);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x8);
  LOCK();
  DAT_1800ae2ec = DAT_1800ae2ec + -1;
  UNLOCK();
  return;
}

// ==========================================================================
// VerbThreadProc__GhidraQ_scalar_deleting_destructor
// Address: 18003e1d0   Size: 52 bytes
// Mangled: ??_GVerbThreadProc@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl VerbThreadProc::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall VerbThreadProc___scalar_deleting_destructor_(VerbThreadProc *self,uint param_1)

{
  VerbThreadProc__dtor_VerbThreadProc(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

// ==========================================================================
// VerbThreadProc__AddRef
// Address: 18003e4c0   Size: 13 bytes
// Mangled: ?AddRef@VerbThreadProc@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl VerbThreadProc__AddRef(void) __ptr64 */

ulong __thiscall VerbThreadProc__AddRef(VerbThreadProc *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x20;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// VerbThreadProc__ThreadProcWithThreadRef
// Address: 1800443e0   Size: 55 bytes
// Mangled: ?ThreadProcWithThreadRef@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc__ThreadProcWithThreadRef(void * __ptr64) */

ulong __cdecl VerbThreadProc__ThreadProcWithThreadRef(void *param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)param_1 + 0x18))((void *)(param_1));
  (**(code **)(*(longlong *)param_1 + 8))(param_1);
  return uVar1;
}

// ==========================================================================
// VerbThreadProc__ThreadProcWithThreadRefCB
// Address: 180044420   Size: 149 bytes
// Mangled: ?ThreadProcWithThreadRefCB@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc__ThreadProcWithThreadRefCB(void * __ptr64)
    */

ulong __cdecl VerbThreadProc__ThreadProcWithThreadRefCB(void *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ProcessLock *self;
  undefined8 *puVar3;
  
  Unmarshall(param_1);
  uVar2 = (**(code **)(*(longlong *)param_1 + 0x10))(param_1);
  if (*(longlong *)((longlong)param_1 + 0x38) == 0) {
    self = BasePrivate__New(0x18,true);
    if (self == (ProcessLock *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)ProcessLock__ProcessLock(self);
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
// VerbThreadProc__ThreadProcWithoutThreadRef
// Address: 1800444c0   Size: 55 bytes
// Mangled: ?ThreadProcWithoutThreadRef@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc__ThreadProcWithoutThreadRef(void * __ptr64)
    */

ulong __cdecl VerbThreadProc__ThreadProcWithoutThreadRef(void *param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)param_1 + 0x28))((void *)(param_1));
  (**(code **)(*(longlong *)param_1 + 8))(param_1);
  return uVar1;
}

// ==========================================================================
// VerbThreadProc__ThreadProcWithoutThreadRefCB
// Address: 180044500   Size: 149 bytes
// Mangled: ?ThreadProcWithoutThreadRefCB@VerbThreadProc@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl VerbThreadProc__ThreadProcWithoutThreadRefCB(void *
   __ptr64) */

ulong __cdecl VerbThreadProc__ThreadProcWithoutThreadRefCB(void *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ProcessLock *self;
  undefined8 *puVar3;
  
  Unmarshall(param_1);
  uVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  if (*(longlong *)((longlong)param_1 + 0x38) == 0) {
    self = BasePrivate__New(0x18,true);
    if (self == (ProcessLock *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)ProcessLock__ProcessLock(self);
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
// VerbThreadProc__Unmarshall
// Address: 18004489c   Size: 89 bytes
// Mangled: ?Unmarshall@VerbThreadProc@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl VerbThreadProc__Unmarshall(void) __ptr64 */

void __thiscall VerbThreadProc__Unmarshall(VerbThreadProc *self)

{
  if ((LPSTREAM)self->field_0x28 != (LPSTREAM)0x0) {
    CoGetInterfaceAndReleaseStream
              ((LPSTREAM)self->field_0x28,(IID *)&_GUID_0000010e_0000_0000_c000_000000000046,
               (LPVOID *)&self->field_0x8);
    self->field_0x28 = 0;
  }
  if ((LPSTREAM)self->field_0x30 != (LPSTREAM)0x0) {
    CoGetInterfaceAndReleaseStream
              ((LPSTREAM)self->field_0x30,(IID *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
               (LPVOID *)&self->field_0x10);
    self->field_0x30 = 0;
  }
  return;
}

