// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerClientWorker
#include "../types.h"

// ==========================================================================
// PhotoPickerClientWorker::OnThreadExit
// Address: 180002fc0   Size: 3 bytes
// Mangled: ?OnThreadExit@PhotoPickerClientWorker@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl PhotoPickerClientWorker::OnThreadExit(void) __ptr64 */

void __thiscall PhotoPickerClientWorker::OnThreadExit(PhotoPickerClientWorker *this)

{
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::ProcessWindowMessage
// Address: 18000b270   Size: 444 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerClientWorker@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl PhotoPickerClientWorker::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerClientWorker::ProcessWindowMessage
          (PhotoPickerClientWorker *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  code *pcVar1;
  __int64 _Var2;
  int *in_stack_ffffffffffffffe8;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x400) {
    pcVar1 = (code *)**(undefined8 **)this->field_0xc8;
  }
  else {
    if (param_2 != 0x401) {
      if (param_2 == 0x402) {
        pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x10);
      }
      else if (param_2 == 0x403) {
        pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x18);
      }
      else {
        if (param_2 == 0x404) {
          pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x20);
          goto LAB_18000b2a0;
        }
        if (param_2 == 0x405) {
          pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x28);
        }
        else if (param_2 == 0x406) {
          pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x30);
        }
        else if (param_2 == 0x407) {
          pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x38);
        }
        else {
          if (param_2 != 0x408) {
            if (param_2 == 0x409) {
              _Var2 = OnErrorAdvise((PhotoPickerClientWorker *)&this[-1].field_0xd8,(uint)param_4,
                                    param_3,param_4,in_stack_ffffffffffffffe8);
              *param_5 = _Var2;
              return 1;
            }
            if (param_2 == 0x40a) {
              pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x48);
            }
            else {
              if (param_2 == 0x40b) {
                (**(code **)(*(longlong *)this->field_0xc8 + 0x50))();
                goto LAB_18000b2a5;
              }
              if (param_2 == 0x40c) {
                pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x58);
                goto LAB_18000b2e7;
              }
              if (param_2 != 0x40d) {
                return 0;
              }
              pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x60);
            }
            goto LAB_18000b2a0;
          }
          pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 0x40);
        }
      }
LAB_18000b2e7:
      (*pcVar1)();
      goto LAB_18000b2a5;
    }
    pcVar1 = *(code **)(*(longlong *)this->field_0xc8 + 8);
  }
LAB_18000b2a0:
  (*pcVar1)();
LAB_18000b2a5:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// PhotoPickerClientWorker::PostMessageAborted
// Address: 18000f644   Size: 22 bytes
// Mangled: ?PostMessageAborted@PhotoPickerClientWorker@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl PhotoPickerClientWorker::PostMessageAborted(void) __ptr64 */

void __thiscall PhotoPickerClientWorker::PostMessageAborted(PhotoPickerClientWorker *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018000f653. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostMessageW((HWND)this->field_0x20,0x40a,0,0);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::PhotoPickerClientWorker
// Address: 18003a9d0   Size: 198 bytes
// Mangled: ??0PhotoPickerClientWorker@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl PhotoPickerClientWorker::PhotoPickerClientWorker(void) __ptr64 */

PhotoPickerClientWorker * __thiscall
PhotoPickerClientWorker::PhotoPickerClientWorker(PhotoPickerClientWorker *this)

{
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  this->field_0x20 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  this->field_0x58 = DefWindowProcW_exref;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  this->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined1 *)&this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x78);
  this->field_0xa0 = 0;
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  *(undefined4 *)&this->field_0xc8 = 10;
  *(undefined4 *)&this->field_0xd0 = 0;
  *(undefined4 *)((longlong)&this->field_0xd0 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0xd8 = 2;
  this->field_0xe0 = 0;
  *(undefined1 *)&this->field_0xe8 = 0;
  *(undefined1 *)((longlong)&this->field_0xe8 + 1) = 0;
  return this;
}

// ==========================================================================
// PhotoPickerClientWorker::~PhotoPickerClientWorker
// Address: 18003aacc   Size: 144 bytes
// Mangled: ??1PhotoPickerClientWorker@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl PhotoPickerClientWorker::~PhotoPickerClientWorker(void) __ptr64 */

void __thiscall PhotoPickerClientWorker::~PhotoPickerClientWorker(PhotoPickerClientWorker *this)

{
  BOOL BVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  this->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  BVar1 = IsWindow((HWND)this->field_0x20);
  if (BVar1 != 0) {
    SendMessageW((HWND)this->field_0x20,0x10,0,0);
  }
  ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::RemoveAll
            ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)&this->field_0xa0)
  ;
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x78);
  ATL::CHandle::~CHandle((CHandle *)&this->field_0x70);
  ATL::CHandle::~CHandle((CHandle *)&this->field_0x68);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x40);
  Base::Thread::~Thread((Thread *)this);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::`vector_deleting_destructor'`adjustor{24}'
// Address: 18003aba0   Size: 9 bytes
// Mangled: ??_EPhotoPickerClientWorker@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl PhotoPickerClientWorker::`vector deleting
   destructor'`adjustor{24}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerClientWorker::_vector_deleting_destructor__adjustor_24__
          (PhotoPickerClientWorker *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoPickerClientWorker *)&this[-1].field_0xd8,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerClientWorker::`vector_deleting_destructor'
// Address: 18003abb0   Size: 52 bytes
// Mangled: ??_EPhotoPickerClientWorker@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PhotoPickerClientWorker::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerClientWorker::_vector_deleting_destructor_(PhotoPickerClientWorker *this,uint param_1)

{
  ~PhotoPickerClientWorker(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xf0);
  }
  return this;
}

// ==========================================================================
// PhotoPickerClientWorker::AttemptCancel
// Address: 18003ad48   Size: 108 bytes
// Mangled: ?AttemptCancel@PhotoPickerClientWorker@@QEAA_NH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl PhotoPickerClientWorker::AttemptCancel(int) __ptr64 */

bool __thiscall PhotoPickerClientWorker::AttemptCancel(PhotoPickerClientWorker *this,int param_1)

{
  char cVar1;
  
  cVar1 = '\x01';
  if (param_1 == 0) {
    ResetEvent((HANDLE)this->field_0x70);
    cVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x70))(this);
    SetEvent((HANDLE)this->field_0x70);
    if (cVar1 == '\0') {
      return false;
    }
  }
  *(undefined1 *)&this->field_0x60 = 1;
  QueueQuit(this);
  return (bool)cVar1;
}

// ==========================================================================
// PhotoPickerClientWorker::DequeueJob
// Address: 18003af6c   Size: 166 bytes
// Mangled: ?DequeueJob@PhotoPickerClientWorker@@IEAA_NPEAUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* protected: bool __cdecl PhotoPickerClientWorker::DequeueJob(struct PhotoPickerClientWorkerJob *
   __ptr64) __ptr64 */

bool __thiscall
PhotoPickerClientWorker::DequeueJob
          (PhotoPickerClientWorker *this,PhotoPickerClientWorkerJob *param_1)

{
  undefined8 *this_00;
  undefined8 uVar1;
  undefined4 uVar2;
  CNode *pCVar3;
  longlong lVar4;
  code *pcVar5;
  undefined1 uVar6;
  bool bVar7;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x78,in_R8B);
  if (this->field_0xb0 == 0) {
    ATL::CCritSecLock::~CCritSecLock(&local_18);
    bVar7 = false;
  }
  else {
    this_00 = &this->field_0xa0;
    pCVar3 = (CNode *)*this_00;
    if (pCVar3 == (CNode *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar5 = (code *)swi(3);
      uVar6 = (*pcVar5)();
      return (bool)uVar6;
    }
    uVar1 = *(undefined8 *)(pCVar3 + 0x10);
    uVar2 = *(undefined4 *)(pCVar3 + 0x18);
    lVar4 = *(longlong *)pCVar3;
    *this_00 = lVar4;
    if (lVar4 == 0) {
      this->field_0xa8 = 0;
    }
    else {
      *(undefined8 *)(lVar4 + 8) = 0;
    }
    ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::FreeNode
              ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)this_00,pCVar3);
    *(undefined8 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    ATL::CCritSecLock::~CCritSecLock(&local_18);
    bVar7 = true;
  }
  return bVar7;
}

// ==========================================================================
// PhotoPickerClientWorker::ExecuteJob
// Address: 18003b020   Size: 194 bytes
// Mangled: ?ExecuteJob@PhotoPickerClientWorker@@MEAA_NAEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual bool __cdecl PhotoPickerClientWorker::ExecuteJob(struct
   PhotoPickerClientWorkerJob const & __ptr64) __ptr64 */

bool __thiscall
PhotoPickerClientWorker::ExecuteJob
          (PhotoPickerClientWorker *this,PhotoPickerClientWorkerJob *param_1)

{
  int iVar1;
  code *pcVar2;
  bool local_res10;
  
  local_res10 = false;
  iVar1 = *(int *)param_1;
  if (iVar1 == 1) {
    pcVar2 = *(code **)(*(longlong *)this->pad_0x0 + 0x28);
  }
  else if (iVar1 == 2) {
    pcVar2 = *(code **)(*(longlong *)this->pad_0x0 + 0x30);
  }
  else if (iVar1 == 3) {
    pcVar2 = *(code **)(*(longlong *)this->pad_0x0 + 0x38);
  }
  else if (iVar1 == 4) {
    pcVar2 = *(code **)(*(longlong *)this->pad_0x0 + 0x40);
  }
  else {
    if (iVar1 == 5) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x48))(this,*(undefined4 *)(param_1 + 4));
      return false;
    }
    if (iVar1 == 6) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x50))();
      return false;
    }
    if (iVar1 == 7) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x68))(this,*(undefined4 *)(param_1 + 4));
      return false;
    }
    if (iVar1 == 8) {
      pcVar2 = *(code **)(*(longlong *)this->pad_0x0 + 0x58);
    }
    else {
      if (iVar1 != 9) {
        return false;
      }
      local_res10 = true;
      pcVar2 = *(code **)(*(longlong *)this->pad_0x0 + 0x60);
    }
  }
  (*pcVar2)();
  return local_res10;
}

// ==========================================================================
// PhotoPickerClientWorker::OnErrorAdvise
// Address: 18003b254   Size: 125 bytes
// Mangled: ?OnErrorAdvise@PhotoPickerClientWorker@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerClientWorker::OnErrorAdvise(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerClientWorker::OnErrorAdvise
          (PhotoPickerClientWorker *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  
  if (((int)param_2 != 0) || (*(char *)&this->field_0xe8 == (char)param_2)) {
    AcquisitionHelpers::MsgWaitForSingleHandle((void *)this->field_0x70,param_1);
    iVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x78))(this,param_2 & 0xffffffff,param_3);
    if (iVar1 != 4) goto LAB_18003b2b7;
    *(undefined1 *)&this->field_0xe8 = 1;
  }
  iVar1 = 3;
LAB_18003b2b7:
  return (longlong)iVar1;
}

// ==========================================================================
// PhotoPickerClientWorker::QueueJob
// Address: 18003b2dc   Size: 455 bytes
// Mangled: ?QueueJob@PhotoPickerClientWorker@@IEAAXAEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* protected: void __cdecl PhotoPickerClientWorker::QueueJob(struct PhotoPickerClientWorkerJob const
   & __ptr64) __ptr64 */

void __thiscall
PhotoPickerClientWorker::QueueJob(PhotoPickerClientWorker *this,PhotoPickerClientWorkerJob *param_1)

{
  int iVar1;
  __POSITION *p_Var2;
  __POSITION *p_Var3;
  __POSITION *p_Var4;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (*(char *)((longlong)&this->field_0xe8 + 1) != '\0') {
    return;
  }
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x78,in_R8B);
  p_Var3 = (__POSITION *)0x0;
  p_Var4 = (__POSITION *)0x0;
  if ((*(int *)param_1 == *(int *)&this->field_0xd0) &&
     (*(int *)(param_1 + 4) == *(int *)((longlong)&this->field_0xd0 + 4))) goto LAB_18003b484;
  for (p_Var2 = (__POSITION *)this->field_0xa0; p_Var2 != (__POSITION *)0x0;
      p_Var2 = *(__POSITION **)p_Var2) {
    if ((*(int *)param_1 == *(int *)(p_Var2 + 0x10)) &&
       (*(int *)(param_1 + 4) == *(int *)(p_Var2 + 0x14))) {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 2) {
        if (p_Var2 != (__POSITION *)this->field_0xa0) {
          if (*(longlong *)p_Var2 == 0) {
            this->field_0xa8 = *(undefined8 *)(p_Var2 + 8);
          }
          else {
            *(undefined8 *)(*(longlong *)p_Var2 + 8) = *(undefined8 *)(p_Var2 + 8);
          }
          **(undefined8 **)(p_Var2 + 8) = *(undefined8 *)p_Var2;
          *(__POSITION **)(this->field_0xa0 + 8) = p_Var2;
          *(undefined8 *)p_Var2 = this->field_0xa0;
          *(undefined8 *)(p_Var2 + 8) = 0;
          this->field_0xa0 = p_Var2;
        }
        goto LAB_18003b484;
      }
      if (iVar1 == 1) {
        if (p_Var4 == (__POSITION *)0x0) goto LAB_18003b484;
        ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
        RemoveAt((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
                  *)&this->field_0xa0,p_Var2);
        p_Var3 = p_Var4;
      }
      else {
        if ((iVar1 != 0) || (p_Var3 == (__POSITION *)0x0)) goto LAB_18003b484;
        ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
        RemoveAt((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
                  *)&this->field_0xa0,p_Var2);
      }
      ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
      InsertBefore((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
                    *)&this->field_0xa0,p_Var3,param_1);
      goto LAB_18003b484;
    }
    if (*(int *)(p_Var2 + 0x18) == 0) {
      if (p_Var3 == (__POSITION *)0x0) {
        p_Var3 = p_Var2;
      }
    }
    else if ((*(int *)(p_Var2 + 0x18) == 1) && (p_Var4 == (__POSITION *)0x0)) {
      p_Var4 = p_Var2;
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
LAB_18003b459:
    if (p_Var3 == (__POSITION *)0x0) {
      ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
      AddTail((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
               *)&this->field_0xa0,param_1);
    }
    else {
LAB_18003b461:
      ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
      InsertBefore((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
                    *)&this->field_0xa0,p_Var3,param_1);
    }
  }
  else {
    if (iVar1 == 1) {
      if (p_Var4 == (__POSITION *)0x0) goto LAB_18003b459;
      p_Var3 = p_Var4;
      goto LAB_18003b461;
    }
    if (iVar1 == 2) {
      ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
      AddHead((CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
               *)&this->field_0xa0,param_1);
    }
  }
  SetEvent((HANDLE)this->field_0x68);
LAB_18003b484:
  ATL::CCritSecLock::~CCritSecLock(&local_18);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::QueuePrecacheItem
// Address: 18003b4ac   Size: 35 bytes
// Mangled: ?QueuePrecacheItem@PhotoPickerClientWorker@@QEAAXKW4JobPriority@PhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerClientWorker::QueuePrecacheItem(unsigned long,enum
   PhotoPickerClientWorkerJob::JobPriority) __ptr64 */

void __thiscall
PhotoPickerClientWorker::QueuePrecacheItem
          (PhotoPickerClientWorker *this,ulong param_1,JobPriority param_2)

{
  undefined4 local_18;
  ulong local_14;
  JobPriority local_10;
  
  local_18 = 7;
  local_14 = param_1;
  local_10 = param_2;
  QueueJob(this,(PhotoPickerClientWorkerJob *)&local_18);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::QueueQuit
// Address: 18003b4d8   Size: 51 bytes
// Mangled: ?QueueQuit@PhotoPickerClientWorker@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl PhotoPickerClientWorker::QueueQuit(void) __ptr64 */

void __thiscall PhotoPickerClientWorker::QueueQuit(PhotoPickerClientWorker *this)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0xffffffff;
  local_18 = 9;
  local_10 = 2;
  QueueJob(this,(PhotoPickerClientWorkerJob *)&local_18);
  *(undefined1 *)((longlong)&this->field_0xe8 + 1) = 1;
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::QueueRequestThumbnail
// Address: 18003b514   Size: 38 bytes
// Mangled: ?QueueRequestThumbnail@PhotoPickerClientWorker@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerClientWorker::QueueRequestThumbnail(unsigned long) __ptr64 */

void __thiscall
PhotoPickerClientWorker::QueueRequestThumbnail(PhotoPickerClientWorker *this,ulong param_1)

{
  undefined4 local_18;
  ulong local_14;
  undefined4 local_10;
  
  local_18 = 5;
  local_10 = 2;
  local_14 = param_1;
  QueueJob(this,(PhotoPickerClientWorkerJob *)&local_18);
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::Start
// Address: 18003b5a0   Size: 324 bytes
// Mangled: ?Start@PhotoPickerClientWorker@@UEAAXPEAUIPhotoPickerClientWorkerCallback@@@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerClientWorker::Start(struct
   IPhotoPickerClientWorkerCallback * __ptr64) __ptr64 */

void __thiscall
PhotoPickerClientWorker::Start
          (PhotoPickerClientWorker *this,IPhotoPickerClientWorkerCallback *param_1)

{
  code *pcVar1;
  bool bVar2;
  ushort uVar3;
  HWND__ *pHVar4;
  HANDLE pvVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (param_1 == (IPhotoPickerClientWorkerCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (DAT_1800cd190 == 0) {
    DAT_1800cd190 = 0;
  }
  uVar3 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
  uVar7 = 0;
  pHVar4 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create();
  if (pHVar4 != (HWND__ *)0x0) {
    pvVar5 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    this->field_0x68 = pvVar5;
    if (pvVar5 != (HANDLE)0x0) {
      pvVar5 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
      this->field_0x70 = pvVar5;
      if (pvVar5 != (HANDLE)0x0) {
        if (this->field_0x8 != 0) {
          bVar2 = Base::Thread::IsActive((Thread *)this);
          if (bVar2) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(-0x7ff8fffa);
          }
          CloseHandle((HANDLE)this->field_0x8);
        }
        lVar6 = _o__beginthreadex(0,0,BasePrivate::ThreadProcHook,this,0,&this->field_0x10,uVar7,
                                  uVar3);
        this->field_0x8 = lVar6;
        if (lVar6 != 0) {
          this->field_0xe0 = param_1;
          return;
        }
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
// Address: 18003b830   Size: 137 bytes
// Mangled: ?Stop@PhotoPickerClientWorker@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerClientWorker::Stop(void) __ptr64 */

void __thiscall PhotoPickerClientWorker::Stop(PhotoPickerClientWorker *this)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  BOOL BVar4;
  
  bVar2 = Base::Thread::IsActive((Thread *)this);
  if (bVar2) {
    QueueQuit(this);
    if (this->field_0x8 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fffa);
    }
    DVar3 = GetCurrentThreadId();
    if (*(DWORD *)&this->field_0x10 == DVar3) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    DVar3 = WaitForSingleObject((HANDLE)this->field_0x8,0xffffffff);
    if (DVar3 == 0xffffffff) goto LAB_18003b8b2;
  }
  BVar4 = DestroyWindow((HWND)this->field_0x20);
  if (BVar4 != 0) {
    return;
  }
LAB_18003b8b2:
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PhotoPickerClientWorker::ThreadProc
// Address: 18003b8d0   Size: 202 bytes
// Mangled: ?ThreadProc@PhotoPickerClientWorker@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl PhotoPickerClientWorker::ThreadProc(void) __ptr64 */

void __thiscall PhotoPickerClientWorker::ThreadProc(PhotoPickerClientWorker *this)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined8 *in_RDX;
  undefined4 local_res10 [2];
  
  local_res10[0] = 0x80004005;
  lVar4 = ComHelpers::CCoInit::Initialize((CCoInit *)local_res10);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  cVar3 = '\0';
  while (cVar3 == '\0') {
    lVar4 = AcquisitionHelpers::MsgWaitForSingleHandle((void *)this->field_0x68,(ulong)in_RDX);
    if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar4);
    }
    while( true ) {
      if (cVar3 != '\0') goto LAB_18003b95e;
      puVar1 = &this->field_0xd0;
      in_RDX = puVar1;
      bVar2 = DequeueJob(this,(PhotoPickerClientWorkerJob *)puVar1);
      if (!bVar2) break;
      cVar3 = (**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this,puVar1);
    }
  }
LAB_18003b95e:
  ComHelpers::CCoInit::~CCoInit((CCoInit *)local_res10);
  *(undefined1 *)((longlong)&this->field_0xe8 + 1) = 1;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x80))(this);
  if (*(char *)&this->field_0x60 != '\0') {
    PostMessageAborted(this);
  }
  return;
}

