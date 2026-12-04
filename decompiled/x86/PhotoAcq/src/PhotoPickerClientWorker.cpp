// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerClientWorker
#include "../types.h"

// ==========================================================================
// PhotoPickerClientWorker::ProcessWindowMessage
// Address: 100155f0   Size: 332 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerClientWorker@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerClientWorker::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerClientWorker::ProcessWindowMessage
          (PhotoPickerClientWorker *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  uint unaff_ESI;
  code *pcVar2;
  ItemData *unaff_EDI;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x400) {
    pcVar2 = *(code **)**(undefined4 **)((int)&this->field_0x68 + 4);
  }
  else {
    if (param_2 != 0x401) {
      if (param_2 == 0x402) {
        pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 8);
      }
      else if (param_2 == 0x403) {
        pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0xc);
      }
      else {
        if (param_2 == 0x404) {
          pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x10);
          goto LAB_10015612;
        }
        if (param_2 == 0x405) {
          pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x14);
        }
        else if (param_2 == 0x406) {
          pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x18);
        }
        else if (param_2 == 0x407) {
          pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x1c);
        }
        else if (param_2 == 0x408) {
          pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x20);
        }
        else {
          if (param_2 == 0x409) {
            lVar1 = OnErrorAdvise((PhotoPickerClientWorker *)((int)&this[-1].field_0x70 + 4),
                                  (uint)this,param_3,param_4,(int *)this);
            *param_5 = lVar1;
            return 1;
          }
          if (param_2 == 0x40a) {
            pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x24);
            goto LAB_10015612;
          }
          if (param_2 == 0x40b) {
            pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x28);
          }
          else {
            if (param_2 != 0x40c) {
              if (param_2 != 0x40d) {
                return 0;
              }
              pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x30);
              goto LAB_10015612;
            }
            pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 0x2c);
          }
        }
      }
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)param_4,(uint)unaff_EDI);
      (*pcVar2)();
      goto LAB_1001561e;
    }
    pcVar2 = *(code **)(**(int **)((int)&this->field_0x68 + 4) + 4);
  }
LAB_10015612:
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar2)();
LAB_1001561e:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// PhotoPickerClientWorker::PhotoPickerClientWorker
// Address: 10043eb4   Size: 135 bytes
// Mangled: ??0PhotoPickerClientWorker@@IAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: __thiscall PhotoPickerClientWorker::PhotoPickerClientWorker(void) */

PhotoPickerClientWorker * __thiscall
PhotoPickerClientWorker::PhotoPickerClientWorker(PhotoPickerClientWorker *this)

{
  code *pcVar1;
  
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(code **)((int)&this->field_0x28 + 4) = pcVar1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined1 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this->field_0x38 + 4));
  *(undefined4 *)(this->pad_0x40 + 0x14) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 10;
  *(undefined4 *)&this->field_0x70 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 2;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined1 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x78 + 5) = 0;
  return this;
}

// ==========================================================================
// PhotoPickerClientWorker::`scalar_deleting_destructor'
// Address: 10043f50   Size: 39 bytes
// Mangled: ??_GPhotoPickerClientWorker@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PhotoPickerClientWorker::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoPickerClientWorker::_scalar_deleting_destructor_(PhotoPickerClientWorker *this,uint param_1)

{
  ~PhotoPickerClientWorker(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x80);
  }
  return this;
}

// ==========================================================================
// PhotoPickerClientWorker::~PhotoPickerClientWorker
// Address: 10043fcc   Size: 172 bytes
// Mangled: ??1PhotoPickerClientWorker@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall PhotoPickerClientWorker::~PhotoPickerClientWorker(void) */

void __thiscall PhotoPickerClientWorker::~PhotoPickerClientWorker(PhotoPickerClientWorker *this)

{
  HWND hWnd;
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cb89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hWnd = *(HWND *)&this->field_0x10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)&this->field_0x10,0x10,0,0);
  }
  ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
  RemoveAll((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_> *
            )(this->pad_0x40 + 0x14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this->field_0x38 + 4));
  if (*(int *)&this->field_0x38 != 0) {
    CloseHandle(*(HANDLE *)&this->field_0x38);
    *(undefined4 *)&this->field_0x38 = 0;
  }
  if (*(int *)((int)&this->field_0x30 + 4) != 0) {
    CloseHandle(*(HANDLE *)((int)&this->field_0x30 + 4));
    *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  }
  local_8 = 0;
  if (*(int *)&this->field_0x20 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x20);
  }
  Base::Thread::~Thread((Thread *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::OnErrorAdvise
// Address: 10044083   Size: 72 bytes
// Mangled: ?OnErrorAdvise@PhotoPickerClientWorker@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerClientWorker::OnErrorAdvise(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerClientWorker::OnErrorAdvise
          (PhotoPickerClientWorker *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  void *unaff_ESI;
  ulong unaff_EDI;
  
  if ((param_2 != 0) || (*(char *)((int)&this->field_0x78 + 4) == '\0')) {
    AcquisitionHelpers::MsgWaitForSingleHandle(unaff_ESI,unaff_EDI);
    pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x3c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_2,param_3);
    iVar2 = (*pcVar1)();
    if (iVar2 != 4) {
      return iVar2;
    }
    *(undefined1 *)((int)&this->field_0x78 + 4) = 1;
  }
  return 3;
}

// ==========================================================================
// PhotoPickerClientWorker::Start
// Address: 100440e0   Size: 153 bytes
// Mangled: ?Start@PhotoPickerClientWorker@@UAEXPAUIPhotoPickerClientWorkerCallback@@@Z
// ==========================================================================
/* public: virtual void __thiscall PhotoPickerClientWorker::Start(struct
   IPhotoPickerClientWorkerCallback *) */

void __thiscall
PhotoPickerClientWorker::Start
          (PhotoPickerClientWorker *this,IPhotoPickerClientWorkerCallback *param_1)

{
  code *pcVar1;
  ushort uVar2;
  HWND__ *pHVar3;
  HANDLE pvVar4;
  undefined4 extraout_ECX;
  _SECURITY_ATTRIBUTES *p_Var5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1 == (IPhotoPickerClientWorkerCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (DAT_100a40c0 == 0) {
    DAT_100a40c0 = 0;
  }
  uVar2 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWndClassInfo(void)'
                      ::__l2::wc,(undefined1 *)((int)&this->field_0x28 + 4),this);
  pHVar3 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)
                      ((int)&this->field_0x8 + 4),0xfffffffd,0,0,0x56000000,0,0,uVar2,extraout_ECX);
  if (pHVar3 != (HWND__ *)0x0) {
    pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)&this->field_0x30 + 4) = pvVar4;
    if (pvVar4 != (HANDLE)0x0) {
      uVar7 = 0;
      uVar6 = 1;
      p_Var5 = (_SECURITY_ATTRIBUTES *)0x1;
      pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
      *(HANDLE *)&this->field_0x38 = pvVar4;
      if (pvVar4 != (HANDLE)0x0) {
        Base::Thread::Create((Thread *)this,p_Var5,uVar6,uVar7);
        *(IPhotoPickerClientWorkerCallback **)&this->field_0x78 = param_1;
        return;
      }
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::Stop
// Address: 10044180   Size: 126 bytes
// Mangled: ?Stop@PhotoPickerClientWorker@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall PhotoPickerClientWorker::Stop(void) */

void __thiscall PhotoPickerClientWorker::Stop(PhotoPickerClientWorker *this)

{
  int iVar1;
  bool bVar2;
  DWORD DVar3;
  BOOL BVar4;
  long lVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar2 = Base::Thread::IsActive((Thread *)this);
  if (bVar2) {
    local_c = 0xffffffff;
    local_10 = 9;
    local_8 = 2;
    QueueJob(this,(PhotoPickerClientWorkerJob *)&local_10);
    iVar1 = *(int *)(this->pad_0x0 + 4);
    *(undefined1 *)((int)&this->field_0x78 + 5) = 1;
    if (iVar1 == 0) {
      lVar5 = -0x7ff8fffa;
LAB_100441c0:
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar5);
    }
    DVar3 = GetCurrentThreadId();
    if (*(DWORD *)&this->field_0x8 == DVar3) {
      lVar5 = -0x7fffbffb;
      goto LAB_100441c0;
    }
    DVar3 = WaitForSingleObject(*(HANDLE *)(this->pad_0x0 + 4),0xffffffff);
    if (DVar3 == 0xffffffff) goto LAB_100441f5;
  }
  BVar4 = DestroyWindow(*(HWND *)&this->field_0x10);
  if (BVar4 != 0) {
    return;
  }
LAB_100441f5:
  Base::ThrowLastError();
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::QueueRequestThumbnail
// Address: 10044204   Size: 41 bytes
// Mangled: ?QueueRequestThumbnail@PhotoPickerClientWorker@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerClientWorker::QueueRequestThumbnail(unsigned long) */

void __thiscall
PhotoPickerClientWorker::QueueRequestThumbnail(PhotoPickerClientWorker *this,ulong param_1)

{
  undefined4 local_10;
  ulong local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_10 = 5;
  local_8 = 2;
  QueueJob(this,(PhotoPickerClientWorkerJob *)&local_10);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::QueuePrecacheItem
// Address: 10044233   Size: 40 bytes
// Mangled: ?QueuePrecacheItem@PhotoPickerClientWorker@@QAEXKW4JobPriority@PhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerClientWorker::QueuePrecacheItem(unsigned long,enum
   PhotoPickerClientWorkerJob::JobPriority) */

void __thiscall
PhotoPickerClientWorker::QueuePrecacheItem
          (PhotoPickerClientWorker *this,ulong param_1,JobPriority param_2)

{
  undefined4 local_10;
  ulong local_c;
  JobPriority local_8;
  
  local_c = param_1;
  local_8 = param_2;
  local_10 = 7;
  QueueJob(this,(PhotoPickerClientWorkerJob *)&local_10);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::AttemptCancel
// Address: 10044261   Size: 165 bytes
// Mangled: ?AttemptCancel@PhotoPickerClientWorker@@QAE_NH@Z
// ==========================================================================
/* public: bool __thiscall PhotoPickerClientWorker::AttemptCancel(int) */

bool __thiscall PhotoPickerClientWorker::AttemptCancel(PhotoPickerClientWorker *this,int param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  ItemData *pIVar4;
  uint unaff_EDI;
  undefined1 auStackY_b8 [128];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009060c;
  local_10 = ExceptionList;
  pIVar4 = (ItemData *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  cVar3 = '\x01';
  local_15 = '\x01';
  puVar2 = auStackY_b8 + 0x84;
  if (param_1 == 0) {
    ResetEvent(*(HANDLE *)&this->field_0x38);
    pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x38);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,unaff_EDI);
    cVar3 = (*pcVar1)();
    local_15 = cVar3;
    SetEvent(*(HANDLE *)&this->field_0x38);
    puVar2 = local_14;
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return false;
    }
  }
  local_14 = puVar2;
  *(undefined1 *)&this->field_0x30 = 1;
  local_8 = 0;
  local_20 = 0xffffffff;
  local_24 = 9;
  local_1c = 2;
  QueueJob(this,(PhotoPickerClientWorkerJob *)&local_24);
  *(undefined1 *)((int)&this->field_0x78 + 5) = 1;
  ExceptionList = local_10;
  return (bool)cVar3;
}

// ==========================================================================
// PhotoPickerClientWorker::ExecuteJob
// Address: 10044320   Size: 158 bytes
// Mangled: ?ExecuteJob@PhotoPickerClientWorker@@MAE_NABUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: virtual bool __thiscall PhotoPickerClientWorker::ExecuteJob(struct
   PhotoPickerClientWorkerJob const &) */

bool __thiscall
PhotoPickerClientWorker::ExecuteJob
          (PhotoPickerClientWorker *this,PhotoPickerClientWorkerJob *param_1)

{
  bool bVar2;
  bool bVar1;
  code *pcVar3;
  ItemData *in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  
  bVar2 = false;
  bVar1 = false;
  switch(*(undefined4 *)param_1) {
  case 1:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x14);
    bVar1 = bVar2;
    break;
  case 2:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x18);
    bVar1 = bVar2;
    break;
  case 3:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x1c);
    bVar1 = bVar2;
    break;
  case 4:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x20);
    bVar1 = bVar2;
    break;
  case 5:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x24);
    goto LAB_1004436d;
  case 6:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x28);
    bVar1 = bVar2;
    break;
  case 7:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x34);
LAB_1004436d:
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)(param_1 + 4),(uint)in_stack_ffffffd8);
    (*pcVar3)();
    return false;
  case 8:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x2c);
    bVar1 = bVar2;
    break;
  case 9:
    pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x30);
    bVar1 = true;
    break;
  default:
    goto switchD_10044342_default;
  }
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_stack_ffffffd8,in_stack_ffffffdc);
  (*pcVar3)();
switchD_10044342_default:
  return bVar1;
}

// ==========================================================================
// PhotoPickerClientWorker::ThreadProc
// Address: 10044410   Size: 226 bytes
// Mangled: ?ThreadProc@PhotoPickerClientWorker@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall PhotoPickerClientWorker::ThreadProc(void) */

void __thiscall PhotoPickerClientWorker::ThreadProc(PhotoPickerClientWorker *this)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  ItemData *pIVar5;
  long lVar6;
  ulong unaff_EDI;
  undefined1 auStack_26 [14];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009065f;
  local_10 = ExceptionList;
  pIVar5 = (ItemData *)(___security_cookie ^ (uint)(auStack_26 + 0x22));
  local_14 = auStack_26 + -0x12;
  ExceptionList = &local_10;
  local_18 = -0x7fffbffb;
  local_8 = 1;
  lVar6 = ComHelpers::CCoInit::Initialize((CCoInit *)&local_18);
  if (lVar6 < 0) {
LAB_1004445d:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar6);
  }
  cVar4 = '\0';
  do {
    if (cVar4 != '\0') {
LAB_100444bd:
      if (-1 < local_18) {
        CoUninitialize();
        local_18 = -0x7fffbffb;
      }
      iVar2 = *(int *)this->pad_0x0;
      *(undefined1 *)((int)&this->field_0x78 + 5) = 1;
      pcVar1 = *(code **)(iVar2 + 0x40);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar5,unaff_EDI);
      (*pcVar1)();
      if (*(char *)&this->field_0x30 != '\0') {
        PostMessageW(*(HWND *)&this->field_0x10,0x40a,0,0);
      }
      ExceptionList = local_10;
      return;
    }
    lVar6 = AcquisitionHelpers::MsgWaitForSingleHandle(pIVar5,unaff_EDI);
    if (lVar6 < 0) goto LAB_1004445d;
    while( true ) {
      if (cVar4 != '\0') goto LAB_100444bd;
      bVar3 = DequeueJob(this,(PhotoPickerClientWorkerJob *)((int)&this->field_0x68 + 4));
      if (!bVar3) break;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)((int)&this->field_0x68 + 4),(uint)pIVar5);
      cVar4 = (*pcVar1)();
    }
  } while( true );
}

// ==========================================================================
// PhotoPickerClientWorker::QueueJob
// Address: 10044513   Size: 303 bytes
// Mangled: ?QueueJob@PhotoPickerClientWorker@@IAEXABUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: void __thiscall PhotoPickerClientWorker::QueueJob(struct PhotoPickerClientWorkerJob
   const &) */

void __thiscall
PhotoPickerClientWorker::QueueJob(PhotoPickerClientWorker *this,PhotoPickerClientWorkerJob *param_1)

{
  int iVar1;
  CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_> *this_00;
  __POSITION *p_Var2;
  __POSITION *p_Var3;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  PhotoPickerClientWorkerJob *local_18;
  __POSITION *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1004451f;
  if (*(char *)((int)&this->field_0x78 + 5) != '\0') {
    return;
  }
  local_20 = (LPCRITICAL_SECTION)((int)&this->field_0x38 + 4);
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_18 = param_1 + 4;
  p_Var3 = (__POSITION *)0x0;
  local_14 = (__POSITION *)0x0;
  if ((*(int *)param_1 == *(int *)((int)&this->field_0x68 + 4)) &&
     (*(int *)local_18 == *(int *)&this->field_0x70)) goto LAB_1004462b;
  p_Var2 = *(__POSITION **)(this->pad_0x40 + 0x14);
  if (p_Var2 != (__POSITION *)0x0) {
    do {
      local_8._0_1_ = 0;
      if ((*(int *)param_1 == *(int *)(p_Var2 + 8)) &&
         (*(int *)(param_1 + 4) == *(int *)(p_Var2 + 0xc))) {
        iVar1 = *(int *)(param_1 + 8);
        if (iVar1 == 2) {
          ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
          ::MoveToHead((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
                        *)(this->pad_0x40 + 0x14),p_Var2);
          goto LAB_1004462b;
        }
        if (iVar1 == 1) {
          p_Var3 = local_14;
        }
        else if (iVar1 != 0) goto LAB_1004462b;
        if (p_Var3 != (__POSITION *)0x0) {
          ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
          ::RemoveAt((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
                      *)(this->pad_0x40 + 0x14),p_Var2);
          ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
          ::InsertBefore((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
                          *)(this->pad_0x40 + 0x14),p_Var3,param_1);
        }
        goto LAB_1004462b;
      }
      if (*(int *)(p_Var2 + 0x10) == 0) {
        if (p_Var3 == (__POSITION *)0x0) {
          p_Var3 = p_Var2;
        }
      }
      else if ((*(int *)(p_Var2 + 0x10) == 1) && (local_14 == (__POSITION *)0x0)) {
        local_14 = p_Var2;
      }
      p_Var2 = *(__POSITION **)p_Var2;
    } while (p_Var2 != (__POSITION *)0x0);
  }
  local_8._0_1_ = 0;
  this_00 = (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_> *
            )(this->pad_0x40 + 0x14);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
LAB_10044610:
    if (p_Var3 == (__POSITION *)0x0) {
      ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
      AddTail(this_00,param_1);
    }
    else {
LAB_10044616:
      ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
      InsertBefore(this_00,p_Var3,param_1);
    }
  }
  else {
    if (iVar1 == 1) {
      if (local_14 == (__POSITION *)0x0) goto LAB_10044610;
      p_Var3 = local_14;
      goto LAB_10044616;
    }
    if (iVar1 == 2) {
      ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
      AddHead(this_00,param_1);
    }
  }
  SetEvent(*(HANDLE *)((int)&this->field_0x30 + 4));
LAB_1004462b:
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::DequeueJob
// Address: 10044648   Size: 128 bytes
// Mangled: ?DequeueJob@PhotoPickerClientWorker@@IAE_NPAUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: bool __thiscall PhotoPickerClientWorker::DequeueJob(struct PhotoPickerClientWorkerJob
   *) */

bool __thiscall
PhotoPickerClientWorker::DequeueJob
          (PhotoPickerClientWorker *this,PhotoPickerClientWorkerJob *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  CNode *extraout_EAX;
  CNode *pCVar5;
  CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
  *extraout_ECX;
  CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_> *this_00;
  bool bVar6;
  LPCRITICAL_SECTION local_18;
  char local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10044654;
  local_18 = (LPCRITICAL_SECTION)((int)&this->field_0x38 + 4);
  bVar6 = false;
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)((int)&this->field_0x58 + 4) != 0) {
    this_00 = (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
               *)(this->pad_0x40 + 0x14);
    pCVar5 = *(CNode **)this_00->pad_0x0;
    if (pCVar5 == (CNode *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pCVar5 = extraout_EAX;
      this_00 = extraout_ECX;
    }
    iVar4 = *(int *)pCVar5;
    uVar1 = *(undefined4 *)(pCVar5 + 8);
    uVar2 = *(undefined4 *)(pCVar5 + 0xc);
    uVar3 = *(undefined4 *)(pCVar5 + 0x10);
    *(int *)this_00->pad_0x0 = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 4) = 0;
    }
    ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
    FreeNode(this_00,pCVar5);
    bVar6 = true;
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  return bVar6;
}

// ==========================================================================
// PhotoPickerClientWorker::`vector_deleting_destructor'`adjustor{12}'
// Address: 10044960   Size: 8 bytes
// Mangled: ??_EPhotoPickerClientWorker@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall PhotoPickerClientWorker::`vector deleting
   destructor'`adjustor{12}' (unsigned int) */

void * __thiscall
PhotoPickerClientWorker::_vector_deleting_destructor__adjustor_12__
          (PhotoPickerClientWorker *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerClientWorker *)((int)&this[-1].field_0x70 + 4),param_1);
  return pvVar1;
}

