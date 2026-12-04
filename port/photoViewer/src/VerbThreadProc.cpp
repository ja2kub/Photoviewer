// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VerbThreadProc
#include "../compat.h"

// ==========================================================================
// VerbThreadProc::VerbThreadProc
// Address: 1002460b   Size: 139 bytes
// Mangled: ??0VerbThreadProc@@QAE@PAUIDataObject@@PAUIUnknown@@PAUIFolderView@@PAJ@Z
// ==========================================================================
/* public: __thiscall VerbThreadProc_VerbThreadProc(struct IDataObject *,struct IUnknown *,struct
   IFolderView *,long *) */

VerbThreadProc * __thiscall
VerbThreadProc_VerbThreadProc
          (VerbThreadProc *self,IDataObject *param_1,IUnknown *param_2,IFolderView *param_3,
          long *param_4)

{
  LPSTREAM *ppStm;
  HRESULT HVar1;
  
  LOCK();
  DAT_100904b0 = DAT_100904b0 + 1;
  UNLOCK();
  self->vftable = (VerbThreadProc_vtbl *)&_vftable_;
  ppStm = (LPSTREAM *)((int)&self->field_0x10 + 4);
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 1;
  *ppStm = (LPSTREAM)0x0;
  *(undefined4 *)&self->field_0x14 = 0;
  ATL__CComPtr_IUnknown__CComPtr_IUnknown((CComPtr_IUnknown *)((int)&self->field_0x14 + 4),(IShellItem *)param_2);
  *(undefined4 *)&self->field_0x20 = 0;
  if (param_1 == (IDataObject *)0x0) {
    *param_4 = -0x7ff8ffa9;
  }
  else {
    HVar1 = CoMarshalInterThreadInterfaceInStream((IID *)&_IID_IDataObject,(LPUNKNOWN)param_1,ppStm)
    ;
    *param_4 = HVar1;
    if ((-1 < HVar1) && (param_3 != (IFolderView *)0x0)) {
      HVar1 = CoMarshalInterThreadInterfaceInStream
                        ((IID *)&_IID_IFolderView,(LPUNKNOWN)param_3,(LPSTREAM *)&self->field_0x14);
      *param_4 = HVar1;
    }
  }
  return self;
}

// ==========================================================================
// VerbThreadProc::GhidraQ_scalar_deleting_destructor
// Address: 100246a0   Size: 36 bytes
// Mangled: ??_GVerbThreadProc@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall VerbThreadProc___scalar_deleting_destructor_(VerbThreadProc *self,uint param_1)

{
  dtor_VerbThreadProc(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100246ca   Size: 112 bytes
// Mangled: ??1VerbThreadProc@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall VerbThreadProc__dtor_VerbThreadProc(void) */

void __thiscall VerbThreadProc__dtor_VerbThreadProc(VerbThreadProc *self)

{
  CComPtrBase_IEngine *this_00;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  this_00 = (CComPtrBase_IEngine *)((int)&self->field_0x10 + 4);
  self->vftable = (VerbThreadProc_vtbl *)&_vftable_;
  if (*(int *)this_00 != 0) {
    ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  if (*(int *)&self->field_0x14 != 0) {
    ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)&self->field_0x20);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x14 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x14);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine(this_00);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x8 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x8);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x14);
  LOCK();
  DAT_100904b0 = DAT_100904b0 + -1;
  UNLOCK();
  return;
}

// ==========================================================================
// VerbThreadProc::AddRef
// Address: 10024740   Size: 21 bytes
// Mangled: ?AddRef@VerbThreadProc@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall VerbThreadProc_AddRef(void) */

ulong VerbThreadProc_AddRef(VerbThreadProc *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// VerbThreadProc::Release
// Address: 10024760   Size: 54 bytes
// Mangled: ?Release@VerbThreadProc@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall VerbThreadProc_Release(void) */

ulong VerbThreadProc_Release(VerbThreadProc *self)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  LOCK();
  puVar1 = &self->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (self != (VerbThreadProc *)0x0)) {
    uVar4 = 1;
    pcVar3 = self->vftable->_scalar_deleting_destructor_;
    __empty_global_delete();
    (*pcVar3)(uVar4);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// GhidraStatic_VerbThreadProc_ThreadProcWithThreadRefCB
// Address: 100247a0   Size: 150 bytes
// Mangled: ?ThreadProcWithThreadRefCB@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc_ThreadProcWithThreadRefCB(void *) */

ulong VerbThreadProc_ThreadProcWithThreadRefCB(void *param_1)

{
  code *pcVar1;
  ulong uVar2;
  ProcessLock *self;
  ProcessLock *pPVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d0dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  Unmarshall(param_1);
  pcVar1 = *(code **)(*(int *)param_1 + 8);
  __empty_global_delete();
  uVar2 = (*pcVar1)();
  pPVar3 = (ProcessLock *)0x0;
  if (*(int *)((int)param_1 + 0x1c) == 0) {
    local_8 = 0;
    self = BasePrivate__New(0xc,true);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (self != (ProcessLock *)0x0) {
      pPVar3 = (ProcessLock *)ProcessLock_ProcessLock(self);
    }
    GhidraMethod_Ptr_ProcessLock__operator_assign((Ptr_ProcessLock *)((int)param_1 + 0x20),pPVar3);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// GhidraStatic_VerbThreadProc_ThreadProcWithThreadRef
// Address: 10024850   Size: 97 bytes
// Mangled: ?ThreadProcWithThreadRef@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc_ThreadProcWithThreadRef(void *) */

ulong VerbThreadProc_ThreadProcWithThreadRef(void *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  __empty_global_delete();
  uVar3 = (*pcVar1)(uVar2);
  pcVar1 = *(code **)(*(int *)param_1 + 4);
  __empty_global_delete();
  (*pcVar1)(param_1);
  ExceptionList = local_10;
  return uVar3;
}

// ==========================================================================
// GhidraStatic_VerbThreadProc_ThreadProcWithoutThreadRefCB
// Address: 100248c0   Size: 150 bytes
// Mangled: ?ThreadProcWithoutThreadRefCB@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc_ThreadProcWithoutThreadRefCB(void *) */

ulong VerbThreadProc_ThreadProcWithoutThreadRefCB(void *param_1)

{
  code *pcVar1;
  ulong uVar2;
  ProcessLock *self;
  ProcessLock *pPVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d111;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  Unmarshall(param_1);
  pcVar1 = *(code **)(*(int *)param_1 + 0x10);
  __empty_global_delete();
  uVar2 = (*pcVar1)();
  pPVar3 = (ProcessLock *)0x0;
  if (*(int *)((int)param_1 + 0x1c) == 0) {
    local_8 = 0;
    self = BasePrivate__New(0xc,true);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (self != (ProcessLock *)0x0) {
      pPVar3 = (ProcessLock *)ProcessLock_ProcessLock(self);
    }
    GhidraMethod_Ptr_ProcessLock__operator_assign((Ptr_ProcessLock *)((int)param_1 + 0x20),pPVar3);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// GhidraStatic_VerbThreadProc_ThreadProcWithoutThreadRef
// Address: 10024970   Size: 97 bytes
// Mangled: ?ThreadProcWithoutThreadRef@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc_ThreadProcWithoutThreadRef(void *) */

ulong VerbThreadProc_ThreadProcWithoutThreadRef(void *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  __empty_global_delete();
  uVar3 = (*pcVar1)(uVar2);
  pcVar1 = *(code **)(*(int *)param_1 + 4);
  __empty_global_delete();
  (*pcVar1)(param_1);
  ExceptionList = local_10;
  return uVar3;
}

// ==========================================================================
// VerbThreadProc::Unmarshall
// Address: 100249dc   Size: 63 bytes
// Mangled: ?Unmarshall@VerbThreadProc@@AAEXXZ
// ==========================================================================
/* private: void __thiscall VerbThreadProc_Unmarshall(void) */

void __thiscall VerbThreadProc_Unmarshall(VerbThreadProc *self)

{
  if (*(int *)((int)&self->field_0x10 + 4) != 0) {
    CoGetInterfaceAndReleaseStream
              (*(LPSTREAM *)((int)&self->field_0x10 + 4),
               (IID *)&__GUID_0000010e_0000_0000_c000_000000000046,(LPVOID *)&self->field_0x14);
    *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  }
  if (*(int *)&self->field_0x14 != 0) {
    CoGetInterfaceAndReleaseStream
              (*(LPSTREAM *)&self->field_0x14,(IID *)&__GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
               (LPVOID *)&self->field_0x8);
    *(undefined4 *)&self->field_0x14 = 0;
  }
  return;
}


