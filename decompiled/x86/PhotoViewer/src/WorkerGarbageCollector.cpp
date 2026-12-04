// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WorkerGarbageCollector
#include "../types.h"

// ==========================================================================
// WorkerGarbageCollector::ProcessWindowMessage
// Address: 1004bdb0   Size: 44 bytes
// Mangled: ?ProcessWindowMessage@WorkerGarbageCollector@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall WorkerGarbageCollector::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
WorkerGarbageCollector::ProcessWindowMessage
          (WorkerGarbageCollector *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  uint in_stack_ffffffec;
  uint in_stack_fffffff0;
  long in_stack_fffffff4;
  int *in_stack_fffffff8;
  
  if ((param_6 == 0) && (param_2 == 0x113)) {
    lVar1 = OnTimer(this,in_stack_ffffffec,in_stack_fffffff0,in_stack_fffffff4,in_stack_fffffff8);
    *param_5 = lVar1;
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// WorkerGarbageCollector::WorkerGarbageCollector
// Address: 1004bde2   Size: 139 bytes
// Mangled: ??0WorkerGarbageCollector@@QAE@XZ
// ==========================================================================
/* public: __thiscall WorkerGarbageCollector::WorkerGarbageCollector(void) */

WorkerGarbageCollector * __thiscall
WorkerGarbageCollector::WorkerGarbageCollector(WorkerGarbageCollector *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(code **)&this->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x14) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<WorkerGarbageCollector,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__Base__RefCountBase__;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this->field_0x28 + 4));
  *(undefined4 *)(this->pad_0x30 + 0x14) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 10;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this->field_0x58 + 4));
  *(undefined4 *)(this->pad_0x60 + 0x14) = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// WorkerGarbageCollector::`vector_deleting_destructor'
// Address: 1004be80   Size: 36 bytes
// Mangled: ??_EWorkerGarbageCollector@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall WorkerGarbageCollector::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
WorkerGarbageCollector::_vector_deleting_destructor_(WorkerGarbageCollector *this,uint param_1)

{
  ~WorkerGarbageCollector(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x7c);
  }
  return this;
}

// ==========================================================================
// WorkerGarbageCollector::~WorkerGarbageCollector
// Address: 1004beaa   Size: 124 bytes
// Mangled: ??1WorkerGarbageCollector@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall WorkerGarbageCollector::~WorkerGarbageCollector(void) */

void __thiscall WorkerGarbageCollector::~WorkerGarbageCollector(WorkerGarbageCollector *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<WorkerGarbageCollector,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__Base__RefCountBase__;
  Shutdown(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this->field_0x58 + 4));
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)(this->pad_0x30 + 0x14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this->field_0x28 + 4));
  *(undefined ***)((int)&this->field_0x20 + 4) = &Base::RefCountBase::_vftable_;
  local_8 = 0;
  if (*(int *)(this->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x0 + 0x14));
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// WorkerGarbageCollector::Shutdown
// Address: 1004bf31   Size: 98 bytes
// Mangled: ?Shutdown@WorkerGarbageCollector@@QAEXXZ
// ==========================================================================
/* public: void __thiscall WorkerGarbageCollector::Shutdown(void) */

void __thiscall WorkerGarbageCollector::Shutdown(WorkerGarbageCollector *this)

{
  uint uStack_34;
  LPCRITICAL_SECTION local_24;
  char local_20;
  undefined8 *local_1c;
  WorkerGarbageCollector *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007f896;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = (LPCRITICAL_SECTION)((int)&this->field_0x58 + 4);
  local_20 = '\0';
  local_18 = this;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
  local_8 = 0;
  local_1c = &this->field_0x78;
  if (*(int *)local_1c == 1) {
    local_8 = 1;
    Dispose(this,true);
    FUN_1004bf9f();
    return;
  }
  if (local_20 != '\0') {
    LeaveCriticalSection(local_24);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// WorkerGarbageCollector::Add
// Address: 1004bfe0   Size: 248 bytes
// Mangled: ?Add@WorkerGarbageCollector@@QAEXPAVPhotoDocumentLoadWorker@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall WorkerGarbageCollector::Add(class PhotoDocumentLoadWorker *) */

void __thiscall
WorkerGarbageCollector::Add(WorkerGarbageCollector *this,PhotoDocumentLoadWorker *param_1)

{
  ushort uVar1;
  DWORD DVar2;
  HWND__ *pHVar3;
  CNode *pCVar4;
  undefined4 extraout_ECX;
  CNode *extraout_ECX_00;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  LPCRITICAL_SECTION local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1004bfec;
  local_20 = (LPCRITICAL_SECTION)((int)&this->field_0x58 + 4);
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = 0;
  if (*(int *)&this->field_0x78 == 0) {
    DVar2 = GetCurrentThreadId();
    *(DWORD *)(this->pad_0x60 + 0x14) = DVar2;
    if (DAT_1008f4f0 == 0) {
      DAT_1008f4f0 = 0;
    }
    uVar1 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                      (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<WorkerGarbageCollector,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWndClassInfo(void)'
                        ::__l2::wc,&this->field_0x20,local_14);
    pHVar3 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)this,
                        extraout_ECX,0,0,0x56000000,0,0,uVar1,extraout_ECX);
    if (pHVar3 == (HWND__ *)0x0) {
      Base::ThrowLastError();
    }
    *(undefined4 *)&this->field_0x78 = 1;
  }
  local_18 = (LPCRITICAL_SECTION)((int)&this->field_0x28 + 4);
  local_14 = local_14 & 0xffffff00;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  pCVar4 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                      *)(this->pad_0x30 + 0x14),(IMediaHandlerEventSink *)param_1,
                     *(CNode **)&this->field_0x48,extraout_ECX_00);
  if (*(undefined4 **)&this->field_0x48 == (undefined4 *)0x0) {
    *(CNode **)(this->pad_0x30 + 0x14) = pCVar4;
  }
  else {
    **(undefined4 **)&this->field_0x48 = pCVar4;
  }
  *(CNode **)&this->field_0x48 = pCVar4;
  if (*(int *)&this->field_0x78 == 1) {
    SetTimer(*(HWND *)(this->pad_0x0 + 4),0x91d,100,(TIMERPROC)0x0);
  }
  else {
    Dispose(this,true);
  }
  if ((char)local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  return;
}

// ==========================================================================
// WorkerGarbageCollector::OnTimer
// Address: 1004c0de   Size: 74 bytes
// Mangled: ?OnTimer@WorkerGarbageCollector@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall WorkerGarbageCollector::OnTimer(unsigned int,unsigned int,long,int &) */

long __thiscall
WorkerGarbageCollector::OnTimer
          (WorkerGarbageCollector *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007f8f1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Dispose(this,false);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// WorkerGarbageCollector::Dispose
// Address: 1004c139   Size: 311 bytes
// Mangled: ?Dispose@WorkerGarbageCollector@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall WorkerGarbageCollector::Dispose(bool) */

void __thiscall WorkerGarbageCollector::Dispose(WorkerGarbageCollector *this,bool param_1)

{
  code *pcVar1;
  int iVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  int *piVar5;
  HANDLE *ppvVar6;
  char *pcVar7;
  LPCRITICAL_SECTION local_28;
  char local_24;
  WorkerGarbageCollector *local_20;
  uint local_1c;
  HANDLE local_18;
  char local_11 [9];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x1004c145;
  local_28 = (LPCRITICAL_SECTION)((int)&this->field_0x28 + 4);
  local_24 = '\0';
  local_20 = this;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
  local_8 = 0;
  pCVar3 = *(CNode **)(this->pad_0x30 + 0x14);
  if (pCVar3 != (CNode *)0x0) {
    do {
      pCVar4 = (CNode *)0x0;
      if (param_1) {
        local_18 = (HANDLE)0xffffffff;
        local_1c = (uint)(pCVar3 != (CNode *)0x0);
        if (pCVar3 == (CNode *)0x0) goto LAB_1004c264;
        piVar5 = *(int **)(pCVar3 + 8);
        pcVar1 = *(code **)(*piVar5 + 0x18);
        ppvVar6 = &local_18;
        __empty_global_delete();
        iVar2 = (*pcVar1)(piVar5,ppvVar6);
        if (-1 < iVar2) {
          WaitForSingleObject(local_18,0xffffffff);
        }
LAB_1004c1e5:
        pCVar4 = pCVar3;
      }
      else {
        local_11[0] = '\x01';
        local_1c = (uint)(pCVar3 != (CNode *)0x0);
        if (pCVar3 == (CNode *)0x0) goto LAB_1004c264;
        piVar5 = *(int **)(pCVar3 + 8);
        pcVar1 = *(code **)(*piVar5 + 0x38);
        pcVar7 = local_11;
        __empty_global_delete();
        iVar2 = (*pcVar1)(piVar5,pcVar7);
        if ((iVar2 < 0) || (local_11[0] == '\0')) goto LAB_1004c1e5;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_1c == 0) {
LAB_1004c264:
        ATL::BaseAtlThrow(-0x7fffbffb);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      pCVar3 = *(CNode **)pCVar3;
      local_8 = (uint)local_8._1_3_ << 8;
      if (pCVar4 != (CNode *)0x0) {
        if (pCVar4 == *(CNode **)(local_20->pad_0x30 + 0x14)) {
          *(undefined4 *)(local_20->pad_0x30 + 0x14) = *(undefined4 *)pCVar4;
        }
        else {
          **(undefined4 **)(pCVar4 + 4) = *(undefined4 *)pCVar4;
        }
        if (pCVar4 == *(CNode **)&local_20->field_0x48) {
          *(undefined4 *)&local_20->field_0x48 = *(undefined4 *)(pCVar4 + 4);
        }
        else {
          *(undefined4 *)(*(int *)pCVar4 + 4) = *(undefined4 *)(pCVar4 + 4);
        }
        ATL::
        CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
        ::FreeNode((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                    *)(local_20->pad_0x30 + 0x14),pCVar4);
        local_8 = local_8 & 0xffffff00;
      }
    } while (pCVar3 != (CNode *)0x0);
    this = local_20;
  }
  if (*(int *)((int)&this->field_0x48 + 4) == 0) {
    KillTimer(*(HWND *)(this->pad_0x0 + 4),0x91d);
  }
  if (local_24 != '\0') {
    LeaveCriticalSection(local_28);
  }
  return;
}

// ==========================================================================
// WorkerGarbageCollector::`vector_deleting_destructor'`adjustor{36}'
// Address: 1004c280   Size: 8 bytes
// Mangled: ??_EWorkerGarbageCollector@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall WorkerGarbageCollector::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
WorkerGarbageCollector::_vector_deleting_destructor__adjustor_36__
          (WorkerGarbageCollector *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((WorkerGarbageCollector *)((int)&this[-1].field_0x58 + 4),param_1);
  return pvVar1;
}

