// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VerbThreadProc
#include "../types.h"

// ==========================================================================
// VerbThreadProc::VerbThreadProc
// Address: 1002460b   Size: 139 bytes
// Mangled: ??0VerbThreadProc@@QAE@PAUIDataObject@@PAUIUnknown@@PAUIFolderView@@PAJ@Z
// ==========================================================================
/* public: __thiscall VerbThreadProc::VerbThreadProc(struct IDataObject *,struct IUnknown *,struct
   IFolderView *,long *) */

VerbThreadProc * __thiscall
VerbThreadProc::VerbThreadProc
          (VerbThreadProc *this,IDataObject *param_1,IUnknown *param_2,IFolderView *param_3,
          long *param_4)

{
  LPSTREAM *ppStm;
  HRESULT HVar1;
  
  LOCK();
  DAT_100904b0 = DAT_100904b0 + 1;
  UNLOCK();
  this->vftable = (VerbThreadProc_vtbl *)&_vftable_;
  ppStm = (LPSTREAM *)((int)&this->field_0x10 + 4);
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 1;
  *ppStm = (LPSTREAM)0x0;
  *(undefined4 *)&this->field_0x18 = 0;
  ATL::CComPtr<IUnknown>::CComPtr<IUnknown>
            ((CComPtr<IUnknown> *)((int)&this->field_0x18 + 4),(IShellItem *)param_2);
  *(undefined4 *)&this->field_0x20 = 0;
  if (param_1 == (IDataObject *)0x0) {
    *param_4 = -0x7ff8ffa9;
  }
  else {
    HVar1 = CoMarshalInterThreadInterfaceInStream((IID *)&_IID_IDataObject,(LPUNKNOWN)param_1,ppStm)
    ;
    *param_4 = HVar1;
    if ((-1 < HVar1) && (param_3 != (IFolderView *)0x0)) {
      HVar1 = CoMarshalInterThreadInterfaceInStream
                        ((IID *)&_IID_IFolderView,(LPUNKNOWN)param_3,(LPSTREAM *)&this->field_0x18);
      *param_4 = HVar1;
    }
  }
  return this;
}

// ==========================================================================
// VerbThreadProc::`scalar_deleting_destructor'
// Address: 100246a0   Size: 36 bytes
// Mangled: ??_GVerbThreadProc@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall VerbThreadProc::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall VerbThreadProc::_scalar_deleting_destructor_(VerbThreadProc *this,uint param_1)

{
  ~VerbThreadProc(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

// ==========================================================================
// VerbThreadProc::~VerbThreadProc
// Address: 100246ca   Size: 112 bytes
// Mangled: ??1VerbThreadProc@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall VerbThreadProc::~VerbThreadProc(void) */

void __thiscall VerbThreadProc::~VerbThreadProc(VerbThreadProc *this)

{
  CComPtrBase<IEngine> *this_00;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  this_00 = (CComPtrBase<IEngine> *)((int)&this->field_0x10 + 4);
  this->vftable = (VerbThreadProc_vtbl *)&_vftable_;
  if (*(int *)this_00 != 0) {
    ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  if (*(int *)&this->field_0x4 != 0) {
    ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&this->field_0x20);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x18 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x18);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>(this_00);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x8 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x8);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x4);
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
/* public: virtual unsigned long __stdcall VerbThreadProc::AddRef(void) */

ulong VerbThreadProc::AddRef(VerbThreadProc *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &this->field_0x10;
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
/* public: virtual unsigned long __stdcall VerbThreadProc::Release(void) */

ulong VerbThreadProc::Release(VerbThreadProc *this)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  LOCK();
  puVar1 = &this->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (this != (VerbThreadProc *)0x0)) {
    uVar4 = 1;
    pcVar3 = this->vftable->_scalar_deleting_destructor_;
    __empty_global_delete();
    (*pcVar3)(uVar4);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// VerbThreadProc::ThreadProcWithThreadRefCB
// Address: 100247a0   Size: 150 bytes
// Mangled: ?ThreadProcWithThreadRefCB@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc::ThreadProcWithThreadRefCB(void *) */

ulong VerbThreadProc::ThreadProcWithThreadRefCB(void *param_1)

{
  code *pcVar1;
  ulong uVar2;
  ProcessLock *this;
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
    this = BasePrivate::New(0xc,true);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this != (ProcessLock *)0x0) {
      pPVar3 = (ProcessLock *)ProcessLock::ProcessLock(this);
    }
    Base::Ptr<ProcessLock>::operator=((Ptr<ProcessLock> *)((int)param_1 + 0x20),pPVar3);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// VerbThreadProc::ThreadProcWithThreadRef
// Address: 10024850   Size: 97 bytes
// Mangled: ?ThreadProcWithThreadRef@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc::ThreadProcWithThreadRef(void *) */

ulong VerbThreadProc::ThreadProcWithThreadRef(void *param_1)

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
// VerbThreadProc::ThreadProcWithoutThreadRefCB
// Address: 100248c0   Size: 150 bytes
// Mangled: ?ThreadProcWithoutThreadRefCB@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc::ThreadProcWithoutThreadRefCB(void *) */

ulong VerbThreadProc::ThreadProcWithoutThreadRefCB(void *param_1)

{
  code *pcVar1;
  ulong uVar2;
  ProcessLock *this;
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
    this = BasePrivate::New(0xc,true);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this != (ProcessLock *)0x0) {
      pPVar3 = (ProcessLock *)ProcessLock::ProcessLock(this);
    }
    Base::Ptr<ProcessLock>::operator=((Ptr<ProcessLock> *)((int)param_1 + 0x20),pPVar3);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// VerbThreadProc::ThreadProcWithoutThreadRef
// Address: 10024970   Size: 97 bytes
// Mangled: ?ThreadProcWithoutThreadRef@VerbThreadProc@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall VerbThreadProc::ThreadProcWithoutThreadRef(void *) */

ulong VerbThreadProc::ThreadProcWithoutThreadRef(void *param_1)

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
/* private: void __thiscall VerbThreadProc::Unmarshall(void) */

void __thiscall VerbThreadProc::Unmarshall(VerbThreadProc *this)

{
  if (*(int *)((int)&this->field_0x10 + 4) != 0) {
    CoGetInterfaceAndReleaseStream
              (*(LPSTREAM *)((int)&this->field_0x10 + 4),
               (IID *)&__GUID_0000010e_0000_0000_c000_000000000046,(LPVOID *)&this->field_0x4);
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  }
  if (*(int *)&this->field_0x18 != 0) {
    CoGetInterfaceAndReleaseStream
              (*(LPSTREAM *)&this->field_0x18,(IID *)&__GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
               (LPVOID *)&this->field_0x8);
    *(undefined4 *)&this->field_0x18 = 0;
  }
  return;
}

