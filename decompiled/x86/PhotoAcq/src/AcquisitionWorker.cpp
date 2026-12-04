// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionWorker
#include "../types.h"

// ==========================================================================
// AcquisitionWorker::~AcquisitionWorker
// Address: 10015742   Size: 195 bytes
// Mangled: ??1AcquisitionWorker@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall AcquisitionWorker::~AcquisitionWorker(void) */

void __thiscall AcquisitionWorker::~AcquisitionWorker(AcquisitionWorker *this)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&this->field_0x1a0 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  *(undefined ***)(this->pad_0x0 + 0xc) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined ***)&this->field_0x80 = &_vftable__for__IPhotoAcquireProgressCB2__;
  *(undefined ***)((int)&this->field_0x80 + 4) = &_vftable__for__IPhotoEnumProgressCB__;
  *(undefined ***)&this->field_0x88 = &_vftable__for__MiscUtil__IEventClustererCallback__;
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)((int)&this->field_0x198 + 4));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x198);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)((int)&this->field_0x190 + 4));
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
  ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)(this->pad_0x140 + 0x44))
  ;
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  ~CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)(this->pad_0x140 + 0x14));
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  ~CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)(this->pad_0xe0 + 0x44));
  DeleteCriticalSection((LPCRITICAL_SECTION)(this->pad_0xe0 + 0x2c));
  ATL::
  CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
  ::
  ~CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
            ((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              *)((int)&this->field_0xd8 + 4));
  ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::RemoveAll
            ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)
             ((int)&this->field_0xc0 + 4));
  ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::RemoveAll
            ((CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
             (this->pad_0x98 + 0x14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this->field_0x90 + 4));
  PhotoPickerClientWorker::~PhotoPickerClientWorker((PhotoPickerClientWorker *)this);
  return;
}

// ==========================================================================
// AcquisitionWorker::ProcessWindowMessage
// Address: 10015810   Size: 119 bytes
// Mangled: ?ProcessWindowMessage@AcquisitionWorker@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall AcquisitionWorker::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
AcquisitionWorker::ProcessWindowMessage
          (AcquisitionWorker *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  uint uVar1;
  int iVar2;
  HWND__ *unaff_EBP;
  UserInputStringInfo *unaff_ESI;
  
  if (param_6 == 0) {
    if (param_2 == 0x40e) {
      if (param_4 == 0) {
LAB_10015855:
        iVar2 = 2;
      }
      else {
        iVar2 = 0;
        do {
          if (*(int *)(param_4 + 8 + iVar2 * 4) != (&_IID_IUserInputString)[iVar2])
          goto LAB_10015855;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 4);
        GetActiveWindow();
        iVar2 = UserInputDialog_DoModal(unaff_ESI,unaff_EBP);
      }
      *param_5 = iVar2;
      uVar1 = 1;
    }
    else {
      iVar2 = PhotoPickerClientWorker::ProcessWindowMessage
                        ((PhotoPickerClientWorker *)this,param_1,param_2,param_3,param_4,param_5,0);
      uVar1 = (uint)(iVar2 != 0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AcquisitionWorker::`vector_deleting_destructor'
// Address: 10015890   Size: 39 bytes
// Mangled: ??_EAcquisitionWorker@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall AcquisitionWorker::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
AcquisitionWorker::_vector_deleting_destructor_(AcquisitionWorker *this,uint param_1)

{
  ~AcquisitionWorker(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1d0);
  }
  return this;
}

// ==========================================================================
// AcquisitionWorker::`vector_deleting_destructor'`adjustor{12}'
// Address: 1001a9d0   Size: 8 bytes
// Mangled: ??_EAcquisitionWorker@@WM@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall AcquisitionWorker::`vector deleting
   destructor'`adjustor{12}' (unsigned int) */

void * __thiscall
AcquisitionWorker::_vector_deleting_destructor__adjustor_12__(AcquisitionWorker *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AcquisitionWorker *)((int)&this[-1].field_0x1c0 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// AcquisitionWorker::AcquisitionWorker
// Address: 1001b21e   Size: 439 bytes
// Mangled: ??0AcquisitionWorker@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall AcquisitionWorker::AcquisitionWorker(void) */

AcquisitionWorker * __thiscall AcquisitionWorker::AcquisitionWorker(AcquisitionWorker *this)

{
  uint in_stack_ffffffd0;
  float fVar1;
  float in_stack_ffffffdc;
  uint in_stack_ffffffe0;
  
  PhotoPickerClientWorker::PhotoPickerClientWorker((PhotoPickerClientWorker *)this);
  *(undefined ***)&this->field_0x88 = &MiscUtil::IEventClustererCallback::_vftable_;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  *(undefined ***)(this->pad_0x0 + 0xc) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined ***)&this->field_0x80 = &_vftable__for__IPhotoAcquireProgressCB2__;
  *(undefined ***)((int)&this->field_0x80 + 4) = &_vftable__for__IPhotoEnumProgressCB__;
  *(undefined ***)&this->field_0x88 = &_vftable__for__MiscUtil__IEventClustererCallback__;
  *(undefined4 *)&this->field_0x90 = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this->field_0x90 + 4));
  *(undefined4 *)(this->pad_0x98 + 0x14) = 0;
  *(undefined4 *)&this->field_0xb0 = 0;
  *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
  *(undefined4 *)&this->field_0xc0 = 10;
  *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  *(undefined4 *)&this->field_0xc8 = 0;
  *(undefined4 *)((int)&this->field_0xc8 + 4) = 0;
  *(undefined4 *)&this->field_0xd0 = 0;
  *(undefined4 *)((int)&this->field_0xd0 + 4) = 0;
  *(undefined4 *)&this->field_0xd8 = 10;
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)((int)&this->field_0xd8 + 4),in_stack_ffffffd0,2.25,1.4013e-44,in_stack_ffffffdc,
             in_stack_ffffffe0);
  fVar1 = 2.5578676e-29;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)(this->pad_0xe0 + 0x2c));
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)(this->pad_0xe0 + 0x44),in_stack_ffffffd0,2.25,fVar1,in_stack_ffffffdc,
             in_stack_ffffffe0);
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)(this->pad_0x140 + 0x14),in_stack_ffffffd0,2.25,fVar1,in_stack_ffffffdc,
             in_stack_ffffffe0);
  *(undefined4 *)(this->pad_0x140 + 0x44) = 0;
  *(undefined4 *)&this->field_0x188 = 0;
  *(undefined4 *)((int)&this->field_0x188 + 4) = 0;
  *(undefined4 *)&this->field_0x190 = 0;
  *(undefined4 *)((int)&this->field_0x190 + 4) = 0;
  *(undefined4 *)&this->field_0x198 = 0;
  *(undefined4 *)((int)&this->field_0x198 + 4) = 0;
  *(undefined4 *)&this->field_0x1a0 = 0;
  Base::String::String((String *)((int)&this->field_0x1a0 + 4));
  *(undefined4 *)((int)&this->field_0x1a8 + 4) = 0;
  *(undefined4 *)&this->field_0x1b0 = 0;
  *(undefined4 *)((int)&this->field_0x1b0 + 4) = 0;
  *(undefined4 *)&this->field_0x1b8 = 0;
  *(undefined2 *)&this->field_0x1c0 = 0;
  *(undefined1 *)((int)&this->field_0x1c0 + 2) = 0;
  *(undefined4 *)((int)&this->field_0x1c0 + 4) = 7;
  *(undefined4 *)&this->field_0x1c8 = 0;
  *(undefined1 *)((int)&this->field_0x1c8 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x1c8 + 5) = 0;
  return this;
}

// ==========================================================================
// AcquisitionWorker::Cancelled
// Address: 1001b3e0   Size: 52 bytes
// Mangled: ?Cancelled@AcquisitionWorker@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::Cancelled(int *) */

long AcquisitionWorker::Cancelled(AcquisitionWorker *this,int *param_2)

{
  long lVar1;
  void *unaff_ESI;
  ulong unaff_EDI;
  
  if (param_2 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    AcquisitionHelpers::MsgWaitForSingleHandle(unaff_ESI,unaff_EDI);
    lVar1 = 0;
    *param_2 = (uint)(this[-1].pad_0x140[0x40] != '\0');
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWorker::StartEnumeration
// Address: 1001b420   Size: 26 bytes
// Mangled: ?StartEnumeration@AcquisitionWorker@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::StartEnumeration(struct IPhotoAcquireSource *)
    */

long AcquisitionWorker::StartEnumeration(AcquisitionWorker *this,IPhotoAcquireSource *param_2)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)((int)&this->field_0x138 + 4) = DVar1;
  return 0;
}

// ==========================================================================
// AcquisitionWorker::FoundItem
// Address: 1001b440   Size: 36 bytes
// Mangled: ?FoundItem@AcquisitionWorker@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::FoundItem(struct IPhotoAcquireItem *) */

long AcquisitionWorker::FoundItem(AcquisitionWorker *this,IPhotoAcquireItem *param_2)

{
  *(int *)&this->field_0x10 = *(int *)&this->field_0x10 + 1;
  PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x20),0x402,0,*(LPARAM *)&this->field_0x10);
  return 0;
}

// ==========================================================================
// AcquisitionWorker::EndEnumeration
// Address: 1001b470   Size: 22 bytes
// Mangled: ?EndEnumeration@AcquisitionWorker@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::EndEnumeration(long) */

long AcquisitionWorker::EndEnumeration(AcquisitionWorker *this,long param_2)

{
  EnforceMinimumTaskDuration((AcquisitionWorker *)(this[-1].pad_0x140 + 0x10));
  return 0;
}

// ==========================================================================
// AcquisitionWorker::StartItemTransfer
// Address: 1001b490   Size: 139 bytes
// Mangled: ?StartItemTransfer@AcquisitionWorker@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::StartItemTransfer(unsigned int,struct
   IPhotoAcquireItem *) */

long AcquisitionWorker::StartItemTransfer(uint param_1,IPhotoAcquireItem *param_2)

{
  __POSITION *p_Var1;
  AcquisitionItem *pAVar2;
  long lVar3;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this;
  AcquisitionWorker *this_00;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d85f;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = '\0';
  local_1c = (LPCRITICAL_SECTION)(param_1 + 0x14);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(local_8._1_3_,1);
  p_Var1 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
                     ((CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
                      (param_1 + 0x2c),(uint)param_2);
  if (p_Var1 != (__POSITION *)0x0) {
    pAVar2 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                       (this,p_Var1);
    PopulateItemThumb(this_00,pAVar2);
    PostMessageW(*(HWND *)(param_1 - 0x70),0x403,0,(LPARAM)param_2);
  }
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar3 = FUN_1001b533();
  return lVar3;
}

// ==========================================================================
// AcquisitionWorker::DirectoryCreated
// Address: 1001b550   Size: 112 bytes
// Mangled: ?DirectoryCreated@AcquisitionWorker@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::DirectoryCreated(unsigned short const *) */

long AcquisitionWorker::DirectoryCreated(ushort *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  ushort *in_stack_00000008;
  uint uStack_34;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d88f;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == (ushort *)0x0) {
    local_14 = (undefined1 *)&uStack_34;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  puVar1 = (undefined4 *)Base::String::String((String *)&local_18,in_stack_00000008);
  local_8 = CONCAT31(local_8._1_3_,1);
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)(param_1 + 0x82),
             (ushort *)*puVar1);
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_1001b5d8();
  return lVar2;
}

// ==========================================================================
// AcquisitionWorker::UpdateTransferPercent
// Address: 1001b5f0   Size: 5 bytes
// Mangled: ?UpdateTransferPercent@AcquisitionWorker@@UAGJHI@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::UpdateTransferPercent(int,unsigned int) */

long AcquisitionWorker::UpdateTransferPercent(AcquisitionWorker *this,int param_2,uint param_3)

{
  return 0;
}

// ==========================================================================
// AcquisitionWorker::EndItemTransfer
// Address: 1001b600   Size: 46 bytes
// Mangled: ?EndItemTransfer@AcquisitionWorker@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem *,long) */

long AcquisitionWorker::EndItemTransfer
               (AcquisitionWorker *this,uint param_2,IPhotoAcquireItem *param_3,long param_4)

{
  long lVar1;
  
  if (param_3 == (IPhotoAcquireItem *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x20),0x404,0,param_2);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWorker::StartItemDelete
// Address: 1001b640   Size: 139 bytes
// Mangled: ?StartItemDelete@AcquisitionWorker@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::StartItemDelete(unsigned int,struct
   IPhotoAcquireItem *) */

long AcquisitionWorker::StartItemDelete
               (AcquisitionWorker *this,uint param_2,IPhotoAcquireItem *param_3)

{
  __POSITION *p_Var1;
  AcquisitionItem *pAVar2;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this_00;
  AcquisitionWorker *this_01;
  LPCRITICAL_SECTION local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = (LPCRITICAL_SECTION)((int)&this->field_0x10 + 4);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  p_Var1 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
                     ((CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
                      (this->pad_0x18 + 0x14),param_2);
  if (p_Var1 != (__POSITION *)0x0) {
    pAVar2 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                       (this_00,p_Var1);
    PopulateItemThumb(this_01,pAVar2);
    PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x20),0x405,0,param_2);
  }
  if ((char)local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AcquisitionWorker::EndItemDelete
// Address: 1001b6e0   Size: 33 bytes
// Mangled: ?EndItemDelete@AcquisitionWorker@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::EndItemDelete(unsigned int,struct
   IPhotoAcquireItem *,long) */

long AcquisitionWorker::EndItemDelete
               (AcquisitionWorker *this,uint param_2,IPhotoAcquireItem *param_3,long param_4)

{
  PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x20),0x406,0,param_2);
  return 0;
}

// ==========================================================================
// AcquisitionWorker::EndSession
// Address: 1001b710   Size: 32 bytes
// Mangled: ?EndSession@AcquisitionWorker@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::EndSession(long) */

long AcquisitionWorker::EndSession(AcquisitionWorker *this,long param_2)

{
  PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x20),0x401,0,0);
  return 0;
}

// ==========================================================================
// AcquisitionWorker::GetDeleteAfterAcquire
// Address: 1001b740   Size: 43 bytes
// Mangled: ?GetDeleteAfterAcquire@AcquisitionWorker@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::GetDeleteAfterAcquire(int *) */

long AcquisitionWorker::GetDeleteAfterAcquire(AcquisitionWorker *this,int *param_2)

{
  long lVar1;
  
  if (param_2 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = 0;
    *param_2 = (uint)(this->pad_0x140[0xc] != '\0');
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWorker::ErrorAdvise
// Address: 1001b780   Size: 112 bytes
// Mangled: ?ErrorAdvise@AcquisitionWorker@@UAGJJPBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::ErrorAdvise(long,unsigned short const *,enum
   tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT *) */

long AcquisitionWorker::ErrorAdvise
               (AcquisitionWorker *this,long param_2,ushort *param_3,
               tagERROR_ADVISE_MESSAGE_TYPE param_4,tagERROR_ADVISE_RESULT *param_5)

{
  tagERROR_ADVISE_RESULT tVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d8b2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_5 == (tagERROR_ADVISE_RESULT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  tVar1 = SendMessageW(*(HWND *)(this[-1].pad_0x140 + 0x20),0x409,param_4,(LPARAM)param_3);
  *param_5 = tVar1;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AcquisitionWorker::GetUserInput
// Address: 1001b820   Size: 212 bytes
// Mangled: ?GetUserInput@AcquisitionWorker@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::GetUserInput(struct _GUID const &,struct
   IUnknown *,struct tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long AcquisitionWorker::GetUserInput
               (AcquisitionWorker *this,_GUID *param_2,IUnknown *param_3,tagPROPVARIANT *param_4,
               tagPROPVARIANT *param_5)

{
  void *pvVar1;
  undefined1 auVar2 [4];
  IUnknown *pIVar3;
  long lVar4;
  LRESULT LVar5;
  UserInputInfoBase **unaff_EDI;
  undefined1 local_14 [4];
  void *local_10;
  undefined *puStack_c;
  uchar auStack_8 [4];
  
  pvVar1 = ExceptionList;
  auStack_8[0] = 0xff;
  auStack_8[1] = 0xff;
  auStack_8[2] = 0xff;
  auStack_8[3] = 0xff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  pIVar3 = (IUnknown *)(___security_cookie ^ (uint)(auStack_8 + 4));
  if (param_4 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  *(undefined4 *)(param_4 + 8) = 0;
  *(undefined4 *)(param_4 + 0xc) = 0;
  if (param_3 == (IUnknown *)0x0) {
    ExceptionList = pvVar1;
    return -0x7fffbffd;
  }
  local_14 = (undefined1  [4])0x0;
  lVar4 = UserInputInfoBase::Create((_GUID *)local_14,pIVar3,unaff_EDI);
  auVar2 = local_14;
  if (-1 < lVar4) {
    LVar5 = SendMessageW(*(HWND *)(this[-1].pad_0x140 + 0x20),0x40e,0,(LPARAM)local_14);
    if (LVar5 == 1) {
      *(undefined4 *)param_4 = 0;
      *(undefined4 *)(param_4 + 4) = 0;
      *(undefined4 *)(param_4 + 8) = 0;
      *(undefined4 *)(param_4 + 0xc) = 0;
      lVar4 = PropVariantCopy(param_4,(PROPVARIANT *)((int)auVar2 + 0x20));
      if (-1 < lVar4) {
        lVar4 = 0;
      }
    }
    else if (param_5 == (tagPROPVARIANT *)0x0) {
      lVar4 = -0x7fffbfff;
    }
    else {
      lVar4 = PropVariantCopy(param_4,param_5);
      if (-1 < lVar4) {
        lVar4 = 1;
      }
    }
  }
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)local_14);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// AcquisitionWorker::GetDirectoryCount
// Address: 1001b900   Size: 98 bytes
// Mangled: ?GetDirectoryCount@AcquisitionWorker@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::GetDirectoryCount(unsigned int *) */

long AcquisitionWorker::GetDirectoryCount(AcquisitionWorker *this,uint *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d8f8;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_2 == (uint *)0x0) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  *param_2 = *(uint *)(this->pad_0xe0 + 0x28);
  return 0;
}

// ==========================================================================
// AcquisitionWorker::GetDirectoryAt
// Address: 1001b990   Size: 127 bytes
// Mangled: ?GetDirectoryAt@AcquisitionWorker@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::GetDirectoryAt(unsigned int,unsigned short * *)
    */

long AcquisitionWorker::GetDirectoryAt(uint param_1,ushort **param_2)

{
  PhysicalID *pPVar1;
  BSTR pOVar2;
  undefined4 *in_stack_0000000c;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d91b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    if (param_2 < *(ushort ***)(param_1 + 0x108)) {
      pPVar1 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(param_1 + 0x104),(uint)param_2);
      pOVar2 = SysAllocStringLen(*(OLECHAR **)pPVar1,*(UINT *)(*(OLECHAR **)pPVar1 + -6));
      if (pOVar2 == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
        ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
      }
      *in_stack_0000000c = pOVar2;
      lVar3 = FUN_1001ba22();
      return lVar3;
    }
    lVar3 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// AcquisitionWorker::UpdateEnumerationPercent
// Address: 1001ba50   Size: 33 bytes
// Mangled: ?UpdateEnumerationPercent@AcquisitionWorker@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::UpdateEnumerationPercent(unsigned int) */

long AcquisitionWorker::UpdateEnumerationPercent(AcquisitionWorker *this,uint param_2)

{
  PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x1c),0x40c,0,param_2);
  return 0;
}

// ==========================================================================
// AcquisitionWorker::SetCurrentFolder
// Address: 1001ba80   Size: 33 bytes
// Mangled: ?SetCurrentFolder@AcquisitionWorker@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::SetCurrentFolder(unsigned short const *) */

long AcquisitionWorker::SetCurrentFolder(AcquisitionWorker *this,ushort *param_2)

{
  PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x1c),0x40b,0,(LPARAM)param_2);
  return 0;
}

// ==========================================================================
// AcquisitionWorker::HideLookingIn
// Address: 1001bab0   Size: 32 bytes
// Mangled: ?HideLookingIn@AcquisitionWorker@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWorker::HideLookingIn(void) */

long AcquisitionWorker::HideLookingIn(AcquisitionWorker *this)

{
  PostMessageW(*(HWND *)(this[-1].pad_0x140 + 0x1c),0x40d,0,0);
  return 0;
}

// ==========================================================================
// AcquisitionWorker::GetItemCount
// Address: 1001bae0   Size: 24 bytes
// Mangled: ?GetItemCount@AcquisitionWorker@@UAEIXZ
// ==========================================================================
/* public: virtual unsigned int __thiscall AcquisitionWorker::GetItemCount(void) */

uint __thiscall AcquisitionWorker::GetItemCount(AcquisitionWorker *this)

{
  if (*(char *)&this->field_0x138 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  return *(uint *)(this->pad_0x18 + 0x14);
}

// ==========================================================================
// AcquisitionWorker::GetItem
// Address: 1001bb00   Size: 76 bytes
// Mangled: ?GetItem@AcquisitionWorker@@UAEXIPAKPAU_FILETIME@@@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWorker::GetItem(unsigned int,unsigned long *,struct
   _FILETIME *) */

void __thiscall
AcquisitionWorker::GetItem(AcquisitionWorker *this,uint param_1,ulong *param_2,_FILETIME *param_3)

{
  DWORD DVar1;
  AcquisitionItem *pAVar2;
  
  if (param_3 != (_FILETIME *)0x0) {
    param_3->dwLowDateTime = 0;
    param_3->dwHighDateTime = 0;
    if (param_2 != (ulong *)0x0) {
      *param_2 = 0;
      pAVar2 = GetItemByOffset((AcquisitionWorker *)(this[-1].pad_0x140 + 8),param_1);
      DVar1 = *(DWORD *)((int)&pAVar2->field_0x10 + 4);
      param_3->dwLowDateTime = *(DWORD *)&pAVar2->field_0x10;
      param_3->dwHighDateTime = DVar1;
      *param_2 = *(ulong *)pAVar2->pad_0x0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffd);
}

// ==========================================================================
// AcquisitionWorker::CreateEventCluster
// Address: 1001bb60   Size: 14 bytes
// Mangled: ?CreateEventCluster@AcquisitionWorker@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall AcquisitionWorker::CreateEventCluster(void) */

ulong __thiscall AcquisitionWorker::CreateEventCluster(AcquisitionWorker *this)

{
  AcquisitionEvent *pAVar1;
  
  pAVar1 = CreateEventW((AcquisitionWorker *)(this[-1].pad_0x140 + 8));
  return *(ulong *)pAVar1;
}

// ==========================================================================
// AcquisitionWorker::AddItemToEventCluster
// Address: 1001bb80   Size: 17 bytes
// Mangled: ?AddItemToEventCluster@AcquisitionWorker@@UAEXKK@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWorker::AddItemToEventCluster(unsigned long,unsigned
   long) */

void __thiscall
AcquisitionWorker::AddItemToEventCluster(AcquisitionWorker *this,ulong param_1,ulong param_2)

{
  AddItemToEvent((AcquisitionWorker *)(this[-1].pad_0x140 + 8),param_1,param_2);
  return;
}

// ==========================================================================
// AcquisitionWorker::PromptUserError
// Address: 1001bba0   Size: 189 bytes
// Mangled: ?PromptUserError@AcquisitionWorker@@EAE?AW4tagERROR_ADVISE_RESULT@@W4tagERROR_ADVISE_MESSAGE_TYPE@@PBG@Z
// ==========================================================================
/* private: virtual enum tagERROR_ADVISE_RESULT __thiscall AcquisitionWorker::PromptUserError(enum
   tagERROR_ADVISE_MESSAGE_TYPE,unsigned short const *) */

tagERROR_ADVISE_RESULT __thiscall
AcquisitionWorker::PromptUserError
          (AcquisitionWorker *this,tagERROR_ADVISE_MESSAGE_TYPE param_1,ushort *param_2)

{
  ushort *puVar1;
  long lVar2;
  tagERROR_ADVISE_RESULT tVar3;
  tagERROR_ADVISE_RESULT *unaff_EDI;
  undefined1 auStackY_c0 [128];
  ushort *puVar4;
  ushort local_1c [2];
  HWND__ *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d953;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(local_1c + 0xc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c[0] = 6;
  local_1c[1] = 0;
  Base::String::String((String *)&local_18);
  local_8._0_1_ = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_18,0x6a);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (param_1 == 0) {
    GetActiveWindow();
    lVar2 = PhotoAcquireMessageBoxDialog_DoModal(local_18,local_1c,puVar1,unaff_EDI);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
  }
  else {
    puVar4 = (ushort *)0x40;
    if (param_1 == 1) {
      puVar4 = (ushort *)0x45;
    }
    else if (param_1 == 2) {
      puVar4 = (ushort *)0x44;
    }
    GetActiveWindow();
    AcquisitionHelpers::CenteredMessageBox(local_18,puVar4,puVar1,(uint)unaff_EDI);
    AcquisitionHelpers::ErrorAdviseResultFromMessageBoxResult((int)puVar1);
  }
  ATL::CStringData::Release((CStringData *)(local_18 + -4));
  tVar3 = FUN_1001bc6f();
  return tVar3;
}

// ==========================================================================
// AcquisitionWorker::Start
// Address: 1001bc89   Size: 154 bytes
// Mangled: ?Start@AcquisitionWorker@@QAEXPBGKKPAUHWND__@@W4tagPhotoPickerEntryPoint@@PAUIPhotoPickerClientWorkerCallback@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall AcquisitionWorker::Start(unsigned short const *,unsigned long,unsigned
   long,struct HWND__ *,enum tagPhotoPickerEntryPoint,struct IPhotoPickerClientWorkerCallback *) */

void __thiscall
AcquisitionWorker::Start
          (AcquisitionWorker *this,ushort *param_1,ulong param_2,ulong param_3,HWND__ *param_4,
          tagPhotoPickerEntryPoint param_5,IPhotoPickerClientWorkerCallback *param_6)

{
  code *pcVar1;
  int iVar2;
  ItemData *pIVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  
  if ((param_1 == (ushort *)0x0) || (param_6 == (IPhotoPickerClientWorkerCallback *)0x0)) {
    iVar2 = -0x7fffbffd;
  }
  else {
    Base::String::operator=((String *)((int)&this->field_0x1a0 + 4),param_1);
    puVar5 = (undefined4 *)((int)&this->field_0x198 + 4);
    *(ulong *)((int)&this->field_0x1b0 + 4) = param_2;
    *(ulong *)&this->field_0x1b8 = param_3;
    *(HWND__ **)&this->field_0x1a8 = param_4;
    *puVar5 = 0;
    pIVar3 = (ItemData *)(-(uint)(this != (AcquisitionWorker *)0x0) & (uint)&this->field_0x80);
    puVar4 = &__GUID_00f2ce1e_935e_4248_892c_130f32c45cb4;
    pcVar1 = (code *)**(undefined4 **)pIVar3;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,0x100096a4);
    iVar2 = (*pcVar1)(pIVar3,puVar4,puVar5);
    if (-1 < iVar2) {
      PhotoPickerClientWorker::Start((PhotoPickerClientWorker *)this,param_6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// AcquisitionWorker::StartWithSourceAndCB
// Address: 1001bd4c   Size: 132 bytes
// Mangled: ?StartWithSourceAndCB@AcquisitionWorker@@QAEXPAUIPhotoAcquireSource@@PAUIPhotoAcquireProgressCB@@PAUHWND__@@W4tagPhotoPickerEntryPoint@@PAUIPhotoPickerClientWorkerCallback@@PAPAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall AcquisitionWorker::StartWithSourceAndCB(struct IPhotoAcquireSource
   *,struct IPhotoAcquireProgressCB *,struct HWND__ *,enum tagPhotoPickerEntryPoint,struct
   IPhotoPickerClientWorkerCallback *,struct IEnumString * *) */

void __thiscall
AcquisitionWorker::StartWithSourceAndCB
          (AcquisitionWorker *this,IPhotoAcquireSource *param_1,IPhotoAcquireProgressCB *param_2,
          HWND__ *param_3,tagPhotoPickerEntryPoint param_4,IPhotoPickerClientWorkerCallback *param_5
          ,IEnumString **param_6)

{
  long lVar1;
  IPhotoAcquireProgressCB *in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  
  if ((param_1 == (IPhotoAcquireSource *)0x0) ||
     (param_5 == (IPhotoPickerClientWorkerCallback *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (*(IPhotoAcquireSource **)&this->field_0x198 != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffcc,in_stack_ffffffd0);
    }
    *(IEnumString ***)&this->field_0x1a0 = param_6;
    *(HWND__ **)&this->field_0x1a8 = param_3;
    lVar1 = IntermediateProgressCB_CreateInstance
                      ((IPhotoAcquireProgressCB *)((int)&this->field_0x198 + 4),in_stack_ffffffcc,
                       (IPhotoAcquireProgressCB **)in_stack_ffffffd0);
    if (-1 < lVar1) {
      PhotoPickerClientWorker::Start((PhotoPickerClientWorker *)this,param_5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// AcquisitionWorker::PromptUserToCancel
// Address: 1001be00   Size: 145 bytes
// Mangled: ?PromptUserToCancel@AcquisitionWorker@@EAE_NXZ
// ==========================================================================
/* private: virtual bool __thiscall AcquisitionWorker::PromptUserToCancel(void) */

bool __thiscall AcquisitionWorker::PromptUserToCancel(AcquisitionWorker *this)

{
  undefined1 uVar1;
  ushort *puVar2;
  uint unaff_EDI;
  undefined1 auStackY_c4 [128];
  int local_20;
  HWND__ *local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d9f5;
  local_10 = ExceptionList;
  puVar2 = (ushort *)(___security_cookie ^ (uint)(auStackY_c4 + 0xc0));
  local_14 = auStackY_c4 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  local_15 = 1;
  Base::String::String((String *)&local_1c);
  local_8._0_1_ = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_1c,0x6a);
  Base::String::String((String *)&local_20);
  local_8 = CONCAT31(local_8._1_3_,3);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_20,0x75);
  GetActiveWindow();
  AcquisitionHelpers::CenteredMessageBox(local_1c,(ushort *)0x34,puVar2,unaff_EDI);
  ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
  ATL::CStringData::Release((CStringData *)(local_1c + -4));
  uVar1 = FUN_1001bea3();
  return (bool)uVar1;
}

// ==========================================================================
// AcquisitionWorker::GetEnumerationCriticalSection
// Address: 1001bebb   Size: 27 bytes
// Mangled: ?GetEnumerationCriticalSection@AcquisitionWorker@@QAEAAVCCriticalSection@ATL@@XZ
// ==========================================================================
/* public: class ATL::CCriticalSection & __thiscall
   AcquisitionWorker::GetEnumerationCriticalSection(void) */

CCriticalSection * __thiscall
AcquisitionWorker::GetEnumerationCriticalSection(AcquisitionWorker *this)

{
  if (*(char *)&this->field_0x1c0 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  return (CCriticalSection *)((int)&this->field_0x90 + 4);
}

// ==========================================================================
// AcquisitionWorker::GetClusteringThresholdIndex
// Address: 1001bedc   Size: 127 bytes
// Mangled: ?GetClusteringThresholdIndex@AcquisitionWorker@@QAEIXZ
// ==========================================================================
/* public: unsigned int __thiscall AcquisitionWorker::GetClusteringThresholdIndex(void) */

uint __thiscall AcquisitionWorker::GetClusteringThresholdIndex(AcquisitionWorker *this)

{
  long lVar1;
  ulong *unaff_EBX;
  ulong unaff_ESI;
  uint uVar2;
  AcquisitionWorker *local_8;
  
  if (*(char *)((int)&this->field_0x1c0 + 2) == '\0') {
    uVar2 = 0;
    local_8 = this;
    lVar1 = AcquisitionHelpers::GetRegistryDWORD
                      ((HKEY__ *)L"DisableEventClustering",(ushort *)0x0,(ushort *)&local_8,
                       unaff_ESI,unaff_EBX);
    if ((lVar1 < 0) || (local_8 == (AcquisitionWorker *)0x0)) {
      lVar1 = AcquisitionHelpers::GetRegistryDWORD
                        ((HKEY__ *)L"EventClustererThreshold",(ushort *)0xf0,(ushort *)&local_8,
                         unaff_ESI,unaff_EBX);
      if (-1 < lVar1) {
        do {
          if ((AcquisitionWorker *)(&DAT_1000a0b0)[uVar2] == local_8) goto LAB_1001bf43;
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x3c);
      }
      uVar2 = 7;
    }
    else {
      uVar2 = 0x3b;
    }
LAB_1001bf43:
    *(uint *)((int)&this->field_0x1c0 + 4) = uVar2;
    *(undefined1 *)((int)&this->field_0x1c0 + 2) = 1;
  }
  return *(uint *)((int)&this->field_0x1c0 + 4);
}

// ==========================================================================
// AcquisitionWorker::GetClusteringThresholdIndexTooltip
// Address: 1001bf61   Size: 366 bytes
// Mangled: ?GetClusteringThresholdIndexTooltip@AcquisitionWorker@@QAE?AVString@Base@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: class Base::String __thiscall
   AcquisitionWorker::GetClusteringThresholdIndexTooltip(unsigned int) */

uint __thiscall
AcquisitionWorker::GetClusteringThresholdIndexTooltip(AcquisitionWorker *this,uint param_1)

{
  ResourceStringFormat *this_00;
  CStringData *pCVar1;
  uint in_stack_00000008;
  CStringData *in_stack_ffffffd4;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1001bf6d;
  if (0x3b < in_stack_00000008) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  this_00 = (ResourceStringFormat *)(&DAT_1000a0b0)[in_stack_00000008];
  if (this_00 == (ResourceStringFormat *)0x0) {
    Base::String::String((String *)local_14);
    local_8 = 0;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)local_14,0x4b6);
    local_8 = 1;
  }
  else if (this_00 == (ResourceStringFormat *)&DAT_0000003c) {
    Base::String::String((String *)local_14);
    local_8 = 2;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)local_14,0x4b1);
    local_8 = 3;
  }
  else {
    if (this_00 != (ResourceStringFormat *)0x5a0) {
      if (this_00 < (ResourceStringFormat *)0x5a1) {
        if ((uint)this_00 % 0x3c != 0) {
          Base::ResourceStringFormat::ResourceStringFormat
                    ((ResourceStringFormat *)-((int)this_00 >> 0x1f),(uint)&local_18,0x4b3,
                     ((double)(int)this_00 +
                     (double)(&__xmm_41f00000000000000000000000000000)[-((int)this_00 >> 0x1f)]) /
                     60.0);
          local_8 = 8;
          pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd4);
          local_14[0] = local_18;
          goto LAB_1001c0b8;
        }
        Base::ResourceStringFormat::ResourceStringFormat
                  (this_00,(uint)local_14,0x57a,(uint)this_00 / 0x3c);
        local_8 = 7;
      }
      else {
        Base::ResourceStringFormat::ResourceStringFormat
                  (this_00,(uint)local_14,0x4b5,(uint)this_00 / 0x5a0);
        local_8 = 6;
      }
      pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd4);
      goto LAB_1001c0b8;
    }
    Base::String::String((String *)local_14);
    local_8 = 4;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)local_14,0x4b4);
    local_8 = 5;
  }
  pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd4);
LAB_1001c0b8:
  *(CStringData **)param_1 = pCVar1 + 0x10;
  ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
  return param_1;
}

// ==========================================================================
// AcquisitionWorker::SetClusteringThresholdIndex
// Address: 1001c0d5   Size: 215 bytes
// Mangled: ?SetClusteringThresholdIndex@AcquisitionWorker@@QAEXI@Z
// ==========================================================================
/* public: void __thiscall AcquisitionWorker::SetClusteringThresholdIndex(unsigned int) */

void __thiscall AcquisitionWorker::SetClusteringThresholdIndex(AcquisitionWorker *this,uint param_1)

{
  int iVar1;
  HKEY hKey;
  uint uVar2;
  uint uVar3;
  ushort *extraout_ECX;
  wchar_t *lpValueName;
  int *lpData;
  HKEY local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c [2];
  
  if (0x3b < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  iVar1 = (&DAT_1000a0b0)[param_1];
  local_c[0] = iVar1;
  uVar2 = GetClusteringThresholdIndex(this);
  if ((&DAT_1000a0b0)[uVar2] != iVar1) {
    local_18 = (HKEY)0x0;
    local_14 = 0;
    local_10 = 0;
    uVar3 = ATL::CRegKey::Create
                      ((CRegKey *)&local_18,(HKEY__ *)0x80000001,
                       (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                       extraout_ECX,(ulong)extraout_ECX,0x20006,(_SECURITY_ATTRIBUTES *)extraout_ECX
                       ,(ulong *)extraout_ECX);
    hKey = local_18;
    uVar2 = uVar3 & 0xffff | 0x80070000;
    if ((int)uVar3 < 1) {
      uVar2 = uVar3;
    }
    if (-1 < (int)uVar2) {
      lpData = local_c + 1;
      lpValueName = L"DisableEventClustering";
      if ((&DAT_1000a0b0)[param_1] == 0) {
        local_c[1] = 1;
      }
      else {
        local_c[1] = 0;
        RegSetValueExW(local_18,L"DisableEventClustering",0,4,(BYTE *)lpData,4);
        lpData = local_c;
        lpValueName = L"EventClustererThreshold";
      }
      RegSetValueExW(hKey,lpValueName,0,4,(BYTE *)lpData,4);
    }
    *(uint *)((int)&this->field_0x1c0 + 4) = param_1;
    if (hKey != (HKEY)0x0) {
      RegCloseKey(hKey);
    }
  }
  return;
}

// ==========================================================================
// AcquisitionWorker::GetItemByOffset
// Address: 1001c1b2   Size: 60 bytes
// Mangled: ?GetItemByOffset@AcquisitionWorker@@QAEPAVAcquisitionItem@@I@Z
// ==========================================================================
/* public: class AcquisitionItem * __thiscall AcquisitionWorker::GetItemByOffset(unsigned int) */

AcquisitionItem * __thiscall
AcquisitionWorker::GetItemByOffset(AcquisitionWorker *this,uint param_1)

{
  __POSITION *p_Var1;
  AcquisitionItem *pAVar2;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this_00;
  long lVar3;
  
  if (*(char *)&this->field_0x1c0 == '\0') {
    lVar3 = -0x7fff0001;
  }
  else {
    p_Var1 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
                       ((CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
                        (this->pad_0x98 + 0x14),param_1);
    if (p_Var1 != (__POSITION *)0x0) {
      pAVar2 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                         (this_00,p_Var1);
      return pAVar2;
    }
    lVar3 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// AcquisitionWorker::GetEventByOffset
// Address: 1001c1f4   Size: 82 bytes
// Mangled: ?GetEventByOffset@AcquisitionWorker@@QAEPAVAcquisitionEvent@@I@Z
// ==========================================================================
/* public: class AcquisitionEvent * __thiscall AcquisitionWorker::GetEventByOffset(unsigned int) */

AcquisitionEvent * __thiscall
AcquisitionWorker::GetEventByOffset(AcquisitionWorker *this,uint param_1)

{
  __POSITION *p_Var1;
  AcquisitionItem *pAVar2;
  long lVar3;
  
  if (*(char *)&this->field_0x1c0 == '\0') {
    lVar3 = -0x7fff0001;
  }
  else {
    if ((param_1 < *(uint *)((int)&this->field_0xc8 + 4)) &&
       (p_Var1 = *(__POSITION **)((int)&this->field_0xc0 + 4), p_Var1 != (__POSITION *)0x0)) {
      if (param_1 == 0) {
LAB_1001c235:
        pAVar2 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                           ((CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)0x0,
                            p_Var1);
        return (AcquisitionEvent *)pAVar2;
      }
      do {
        p_Var1 = *(__POSITION **)p_Var1;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      if (p_Var1 != (__POSITION *)0x0) goto LAB_1001c235;
    }
    lVar3 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// AcquisitionWorker::GetEventByCookie
// Address: 1001c24c   Size: 46 bytes
// Mangled: ?GetEventByCookie@AcquisitionWorker@@QAEPAVAcquisitionEvent@@K@Z
// ==========================================================================
/* public: class AcquisitionEvent * __thiscall AcquisitionWorker::GetEventByCookie(unsigned long) */

AcquisitionEvent * __thiscall
AcquisitionWorker::GetEventByCookie(AcquisitionWorker *this,ulong param_1)

{
  CPair *pCVar1;
  AcquisitionItem *pAVar2;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this_00;
  
  pCVar1 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      ((int)&this->field_0xd8 + 4),param_1);
  if (pCVar1 == (CPair *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  pAVar2 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                     (this_00,*(__POSITION **)(pCVar1 + 4));
  return (AcquisitionEvent *)pAVar2;
}

// ==========================================================================
// AcquisitionWorker::DeleteEvent
// Address: 1001c280   Size: 89 bytes
// Mangled: ?DeleteEvent@AcquisitionWorker@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall AcquisitionWorker::DeleteEvent(unsigned long) */

void __thiscall AcquisitionWorker::DeleteEvent(AcquisitionWorker *this,ulong param_1)

{
  CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
  *this_00;
  CPair *pCVar1;
  
  this_00 = (CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
             *)((int)&this->field_0xd8 + 4);
  pCVar1 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      this_00,param_1);
  if (pCVar1 == (CPair *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::RemoveAt
            ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)
             ((int)&this->field_0xc0 + 4),*(__POSITION **)(pCVar1 + 4));
  ATL::
  CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
  ::RemoveKey(this_00,param_1);
  PostMessageW(*(HWND *)&this->field_0x10,0x408,0,param_1);
  return;
}

// ==========================================================================
// AcquisitionWorker::CreateEventW
// Address: 1001c2df   Size: 119 bytes
// Mangled: ?CreateEventW@AcquisitionWorker@@QAEPAVAcquisitionEvent@@XZ
// ==========================================================================
/* public: class AcquisitionEvent * __thiscall AcquisitionWorker::CreateEventW(void) */

AcquisitionEvent * __thiscall AcquisitionWorker::CreateEventW(AcquisitionWorker *this)

{
  ulong uVar1;
  __POSITION *p_Var2;
  AcquisitionItem *pAVar3;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this_00;
  ulong local_24 [7];
  __POSITION *local_8;
  
  if (*(char *)&this->field_0x1c0 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  local_24[1] = 0xffffffff;
  uVar1 = *(ulong *)&this->field_0x1b0;
  local_24[6] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  *(ulong *)&this->field_0x1b0 = uVar1 + 1;
  local_24[0] = uVar1;
  p_Var2 = ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::AddTail
                     ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)
                      ((int)&this->field_0xc0 + 4),(AcquisitionEvent *)local_24);
  local_8 = p_Var2;
  ATL::
  CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
  ::SetAt((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
           *)((int)&this->field_0xd8 + 4),uVar1,&local_8);
  pAVar3 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                     (this_00,p_Var2);
  return (AcquisitionEvent *)pAVar3;
}

// ==========================================================================
// AcquisitionWorker::AddItemToEvent
// Address: 1001c35c   Size: 67 bytes
// Mangled: ?AddItemToEvent@AcquisitionWorker@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall AcquisitionWorker::AddItemToEvent(unsigned long,unsigned long) */

void __thiscall
AcquisitionWorker::AddItemToEvent(AcquisitionWorker *this,ulong param_1,ulong param_2)

{
  ulong *puVar1;
  AcquisitionItem *this_00;
  AcquisitionEvent *pAVar2;
  
  this_00 = GetItemByOffset(this,param_2);
  puVar1 = *(ulong **)&this_00->field_0x28;
  pAVar2 = GetEventByCookie(this,param_1);
  AcquisitionItem::SetEvent(this_00,pAVar2);
  if ((puVar1 != (ulong *)0x0) && (puVar1[6] == 0)) {
    DeleteEvent(this,*puVar1);
  }
  return;
}

// ==========================================================================
// AcquisitionWorker::ClusterEvents
// Address: 1001c3a5   Size: 130 bytes
// Mangled: ?ClusterEvents@AcquisitionWorker@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall AcquisitionWorker::ClusterEvents(void) */

void __thiscall AcquisitionWorker::ClusterEvents(AcquisitionWorker *this)

{
  ulong uVar1;
  uint uVar2;
  AcquisitionEvent *pAVar3;
  AcquisitionItem *pAVar4;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *extraout_ECX;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *extraout_ECX_00;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this_00;
  __POSITION *p_Var5;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1001c3b1;
  uVar2 = GetClusteringThresholdIndex(this);
  local_14[0] = (&DAT_1000a0b0)[uVar2];
  if (local_14[0] == 0) {
    pAVar3 = CreateEventW(this);
    p_Var5 = *(__POSITION **)(this->pad_0x98 + 0x14);
    uVar1 = *(ulong *)pAVar3;
    this_00 = extraout_ECX;
    while (p_Var5 != (__POSITION *)0x0) {
      pAVar4 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                         (this_00,p_Var5);
      AddItemToEvent(this,uVar1,*(ulong *)pAVar4->pad_0x0);
      p_Var5 = *(__POSITION **)p_Var5;
      local_8 = 0xffffffff;
      this_00 = extraout_ECX_00;
    }
  }
  else {
    if (0x8051f < local_14[0] - 1U) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    MiscUtil::DiscreteEventClusterer::Cluster
              ((DiscreteEventClusterer *)local_14,
               (IEventClustererCallback *)
               (-(uint)(this != (AcquisitionWorker *)0x0) & (uint)&this->field_0x88));
  }
  return;
}

// ==========================================================================
// AcquisitionWorker::ThreadProc
// Address: 1001c440   Size: 587 bytes
// Mangled: ?ThreadProc@AcquisitionWorker@@EAEXXZ
// ==========================================================================
/* private: virtual void __thiscall AcquisitionWorker::ThreadProc(void) */

void __thiscall AcquisitionWorker::ThreadProc(AcquisitionWorker *this)

{
  code *pcVar1;
  MutexAndApplicationData *pMVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  IPhotoAcquireSource *pIVar6;
  IPhotoAcquireProgressCB *unaff_EDI;
  ItemData *pIVar7;
  undefined *puVar8;
  uint uVar9;
  ItemData **ppIVar10;
  undefined8 *puVar11;
  undefined1 auStack_46 [10];
  HWND__ local_3c;
  undefined4 local_38;
  undefined4 local_34;
  AcquisitionWorker *local_30;
  undefined4 local_2c;
  ItemData *local_28;
  IPhotoAcquireSource *local_24;
  int *local_20;
  ItemData *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1008dae8;
  local_10 = ExceptionList;
  pMVar2 = (MutexAndApplicationData *)(___security_cookie ^ (uint)(auStack_7 + 3));
  local_14 = auStack_46 + -0x12;
  ExceptionList = &local_10;
  local_34 = 0x80004005;
  local_2c = 0;
  local_8 = 1;
  auStack_7 = (undefined1  [3])0x0;
  local_30 = this;
  lVar3 = ComHelpers::CCoInit::Initialize((CCoInit *)&local_34);
  if (-1 < lVar3) {
    lVar3 = PhotoAcquireInternal_CreateInstance((IPhotoAcquire **)pMVar2);
    if (-1 < lVar3) {
      if (*(int *)&this->field_0x1b8 != 0) {
        local_1c = (ItemData *)0x0;
        local_8 = 2;
        pIVar7 = *(ItemData **)((int)&this->field_0x190 + 4);
        pcVar1 = (code *)**(undefined4 **)pIVar7;
        ppIVar10 = &local_1c;
        puVar8 = &__GUID_66333f8c_c40f_432a_bf7d_a41b55aef949;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar7,0x10009614);
        iVar4 = (*pcVar1)(pIVar7,puVar8,ppIVar10);
        if (-1 < iVar4) {
          pcVar1 = *(code **)(*(int *)local_1c + 0xc);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_1c,*(uint *)&this->field_0x1b8);
          lVar3 = (*pcVar1)();
          if (lVar3 < 0) goto LAB_1001c491;
        }
        local_8 = 1;
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
      }
      puVar11 = &this->field_0x198;
      if (*(int *)puVar11 == 0) {
        pIVar7 = *(ItemData **)((int)&this->field_0x190 + 4);
        uVar9 = *(uint *)((int)&this->field_0x1a0 + 4);
        pcVar1 = *(code **)(*(int *)pIVar7 + 0xc);
        local_20 = (int *)puVar11;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar7,uVar9);
        lVar3 = (*pcVar1)(pIVar7,uVar9,puVar11);
        if (lVar3 < 0) goto LAB_1001c491;
      }
      local_20 = (int *)&this->field_0x198;
      Base::String::String((String *)&local_24);
      local_8 = 3;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_24,0x6a);
      pIVar6 = local_24;
      local_3c.unused = 0;
      local_38 = 0;
      local_8 = 5;
      local_2c = 1;
      lVar3 = AcquisitionHelpers::CheckDeviceInUseAndRegister
                        (local_24,&local_3c,*(ushort **)((int)&this->field_0x198 + 4),pMVar2,
                         unaff_EDI);
      if (-1 < lVar3) {
        local_2c = 0;
        local_28 = (ItemData *)0x0;
        local_8 = 6;
        pcVar1 = (code *)**(undefined4 **)*local_20;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)*local_20,0x1000a09c);
        iVar4 = (*pcVar1)();
        if (iVar4 < 0) {
          piVar5 = local_20;
        }
        else {
          pcVar1 = *(code **)(*(int *)local_28 + 0x2c);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_28,(uint)((int)&this->field_0x1a8 + 4));
          lVar3 = (*pcVar1)();
          if (lVar3 < 0) goto LAB_1001c491;
          piVar5 = (int *)&this->field_0x198;
        }
        local_18 = (ItemData *)0x0;
        _local_8 = CONCAT31(auStack_7,7);
        pcVar1 = *(code **)(*(int *)*piVar5 + 0x20);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)*piVar5,(uint)&local_18);
        iVar4 = (*pcVar1)();
        if (-1 < iVar4) {
          local_20 = (int *)0x0;
          pcVar1 = *(code **)(*(int *)local_18 + 0x28);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18,(uint)&local_20);
          iVar4 = (*pcVar1)();
          if (-1 < iVar4) {
            *(uint *)&this->field_0x1c8 = *(uint *)((int)&this->field_0x1b0 + 4) | (uint)local_20;
            *(byte *)((int)&this->field_0x1c8 + 4) = (byte)(*(uint *)&this->field_0x1c8 >> 5) & 1;
            pcVar1 = *(code **)(*(int *)local_18 + 0x10);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_18,*(uint *)&this->field_0x1c8);
            (*pcVar1)();
            pIVar6 = local_24;
          }
        }
        PhotoPickerClientWorker::ThreadProc((PhotoPickerClientWorker *)this);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
        MutexAndApplicationData::~MutexAndApplicationData((MutexAndApplicationData *)&local_3c);
        ATL::CStringData::Release((CStringData *)(pIVar6 + -0x10));
        FUN_1001c6c4();
        return;
      }
    }
  }
LAB_1001c491:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// AcquisitionWorker::Enumerate
// Address: 1001c740   Size: 305 bytes
// Mangled: ?Enumerate@AcquisitionWorker@@EAEXXZ
// ==========================================================================
/* private: virtual void __thiscall AcquisitionWorker::Enumerate(void) */

void __thiscall AcquisitionWorker::Enumerate(AcquisitionWorker *this)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  CSimpleStringT<unsigned_short,0> *this_00;
  ushort *puVar6;
  String *unaff_EBX;
  int unaff_ESI;
  undefined8 *puVar7;
  ItemData *pIVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  AcquisitionWorker *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_14 = 0;
  local_18 = this;
  do {
    pIVar8 = *(ItemData **)&this->field_0x198;
    local_8 = local_8 & 0xffffff00;
    pcVar1 = *(code **)(*(int *)pIVar8 + 0x14);
    piVar12 = &local_14;
    uVar9 = *(undefined4 *)((int)&this->field_0x198 + 4);
    uVar10 = 0;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar8,0);
    uVar4 = (*pcVar1)(pIVar8,uVar10,uVar9,piVar12);
    if (-1 < (int)uVar4) goto LAB_1001c7fe;
    if (uVar4 == 0x80004004) goto LAB_1001c7f8;
    Base::String::String((String *)&local_c);
    lVar5 = AcquisitionHelpers::ConstructErrorString((long)&local_c,unaff_ESI,unaff_EBX);
    iVar3 = local_c;
    if (-1 < lVar5) {
      unaff_EBX = (String *)&local_10;
      local_10 = 6;
      puVar7 = &this->field_0x80;
      iVar2 = *(int *)puVar7;
      unaff_ESI = 1;
      uVar11 = uVar4;
      iVar13 = local_c;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)puVar7,uVar4);
      (**(code **)(iVar2 + 0x50))(puVar7,uVar11,iVar13);
      local_8 = local_8 & 0xff;
      if (local_10 == 5) {
        local_8 = 1;
      }
      this = local_18;
    }
    ATL::CStringData::Release((CStringData *)(iVar3 + -0x10));
  } while ((char)local_8 != '\0');
  if (-1 < (int)uVar4) {
LAB_1001c7fe:
    if (local_14 != 0) {
      local_20 = 0xffffffff;
      local_24 = 3;
      local_1c = 2;
      PhotoPickerClientWorker::QueueJob
                ((PhotoPickerClientWorker *)this,(PhotoPickerClientWorkerJob *)&local_24);
      *(undefined1 *)&this->field_0x1c0 = 1;
      return;
    }
    puVar7 = &this->field_0x80;
    pcVar1 = *(code **)(*(int *)puVar7 + 0x50);
    this_00 = (CSimpleStringT<unsigned_short,0> *)
              Base::ResourceString::ResourceString((ResourceString *)&local_18,0x72);
    puVar6 = ATL::CSimpleStringT<unsigned_short,0>::operator_unsigned_short_const_(this_00);
    piVar12 = &local_10;
    uVar10 = 3;
    uVar9 = 0x80070002;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)puVar7,0x80070002);
    (*pcVar1)(puVar7,uVar9,puVar6,uVar10,piVar12);
    Base::Path::~Path((Path *)&local_18);
    uVar4 = 0x80004004;
  }
LAB_1001c7f8:
                    /* WARNING: Subroutine does not return */
  Base::Throw(uVar4);
}

// ==========================================================================
// AcquisitionWorker::PostEnumerate
// Address: 1001c880   Size: 1098 bytes
// Mangled: ?PostEnumerate@AcquisitionWorker@@EAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall AcquisitionWorker::PostEnumerate(void) */

void __thiscall AcquisitionWorker::PostEnumerate(AcquisitionWorker *this)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  ushort *puVar4;
  undefined1 uVar5;
  long lVar6;
  int iVar7;
  CAtlPlex *pCVar8;
  ItemData *pIVar9;
  short *psVar10;
  undefined *puVar11;
  uint uVar12;
  ItemData **ppIVar13;
  ItemData *pIVar14;
  uint *puVar15;
  short local_bc [8];
  short local_ac [8];
  undefined1 local_9c [48];
  short local_6c [4];
  int local_64;
  undefined4 uStack_60;
  short local_5c [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  LPCRITICAL_SECTION local_48;
  char local_44;
  uint local_40;
  ushort *local_3c;
  int local_38;
  undefined4 *local_34;
  uint local_30;
  undefined4 local_2c;
  undefined8 local_28;
  BSTR local_20;
  undefined4 local_1c;
  ItemData *local_18;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xac;
  local_8 = 0x1001c88f;
  local_48 = (LPCRITICAL_SECTION)((int)&this->field_0x90 + 4);
  local_44 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_48);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  pIVar14 = *(ItemData **)&this->field_0x198;
  pcVar2 = *(code **)(*(int *)pIVar14 + 0x18);
  puVar15 = &local_40;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar14,(uint)puVar15);
  lVar6 = (*pcVar2)();
  if (lVar6 < 0) {
LAB_1001c8c8:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar6);
  }
  local_30 = 0;
  if (local_40 != 0) {
    do {
      local_18 = (ItemData *)0x0;
      local_8._0_1_ = 1;
      pIVar9 = *(ItemData **)&this->field_0x198;
      pcVar2 = *(code **)(*(int *)pIVar9 + 0x1c);
      ppIVar13 = &local_18;
      uVar12 = local_30;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar9,local_30);
      lVar6 = (*pcVar2)(pIVar9,uVar12,ppIVar13);
      if (lVar6 < 0) goto LAB_1001c8c8;
      Base::String::String((String *)&local_3c);
      local_1c = 0;
      local_28 = 0;
      local_13 = 0;
      local_20 = (BSTR)0x0;
      local_8 = CONCAT31(local_8._1_3_,3);
      pcVar2 = *(code **)(*(int *)local_18 + 0xc);
      pIVar9 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,(uint)&local_20);
      iVar7 = (*pcVar2)();
      if (-1 < iVar7) {
        iVar7 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)pIVar9);
        ATL::CSimpleStringT<unsigned_short,0>::SetString
                  ((CSimpleStringT<unsigned_short,0> *)&local_3c,(ushort *)local_20,iVar7);
      }
      pcVar2 = *(code **)(*(int *)local_18 + 0x28);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,(uint)&local_4c);
      iVar7 = (*pcVar2)();
      local_34 = (undefined4 *)0;
      if (-1 < iVar7) {
        local_34 = (undefined4 *)local_4c;
      }
      local_6c[0] = 0;
      local_6c[1] = 0;
      local_6c[2] = 0;
      local_6c[3] = 0;
      local_64 = 0;
      uStack_60 = 0;
      local_8._0_1_ = 4;
      pcVar2 = *(code **)(*(int *)local_18 + 0x14);
      psVar10 = local_6c;
      puVar11 = &_PKEY_PhotoAcquire_PerceivedType;
      pIVar9 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,0x1000a1dc);
      iVar7 = (*pcVar2)(pIVar9,puVar11,psVar10);
      if ((-1 < iVar7) && (local_6c[0] == 0x13)) {
        if (local_64 == 2) {
          local_1c = 1;
        }
        else {
          local_1c = 0;
          if (local_64 == 4) {
            local_1c = 2;
          }
        }
      }
      local_bc[0] = 0;
      local_bc[1] = 0;
      local_bc[2] = 0;
      local_bc[3] = 0;
      local_bc[4] = 0;
      local_bc[5] = 0;
      local_bc[6] = 0;
      local_bc[7] = 0;
      local_8._0_1_ = 5;
      pcVar2 = *(code **)(*(int *)local_18 + 0x14);
      psVar10 = local_bc;
      puVar11 = &_PKEY_PhotoAcquire_UsedSynthesizedDate;
      pIVar9 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,0x1000a1b4);
      iVar7 = (*pcVar2)(pIVar9,puVar11,psVar10);
      if (((iVar7 < 0) || (local_bc[0] != 0xb)) || (local_bc[4] != -1)) {
        local_5c[0] = 0;
        local_5c[1] = 0;
        local_5c[2] = 0;
        local_5c[3] = 0;
        local_54 = 0;
        local_50 = 0;
        local_8._0_1_ = 6;
        pcVar2 = *(code **)(*(int *)local_18 + 0x14);
        psVar10 = local_5c;
        puVar11 = &_PKEY_PhotoAcquire_DateCreated;
        pIVar9 = local_18;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18,0x1000a27c);
        iVar7 = (*pcVar2)(pIVar9,puVar11,psVar10);
        if ((iVar7 < 0) || (local_5c[0] != 0x40)) {
          local_2c = local_28._4_4_;
          uVar3 = (undefined4)local_28;
        }
        else {
          local_2c = local_50;
          uVar3 = local_54;
        }
        local_28 = CONCAT44(uVar3,(undefined4)local_28);
        PropVariantClear((PROPVARIANT *)local_5c);
      }
      else {
        local_2c = local_28._4_4_;
        local_28 = CONCAT44((undefined4)local_28,(undefined4)local_28);
      }
      local_ac[0] = 0;
      local_ac[1] = 0;
      local_ac[2] = 0;
      local_ac[3] = 0;
      local_ac[4] = 0;
      local_ac[5] = 0;
      local_ac[6] = 0;
      local_ac[7] = 0;
      local_8._0_1_ = 7;
      pcVar2 = *(code **)(*(int *)local_18 + 0x14);
      psVar10 = local_ac;
      puVar11 = &_PKEY_PhotoAcquire_PreviouslyAcquired;
      pIVar9 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,0x1000a1a0);
      iVar7 = (*pcVar2)(pIVar9,puVar11,psVar10);
      if (((iVar7 < 0) || (local_ac[0] != 0xb)) || (local_ac[4] != -1)) {
        local_11 = 1;
        local_12 = 0;
      }
      else {
        local_11 = 0;
        local_12 = 1;
      }
      local_38 = 0;
      pcVar2 = *(code **)(*(int *)local_18 + 0x20);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,(uint)&local_38);
      iVar7 = (*pcVar2)();
      pIVar9 = local_18;
      puVar4 = local_3c;
      if (-1 < iVar7) {
        local_13 = local_38 != 0;
        if ((*(char *)((int)&this->field_0x1c0 + 1) != '\0') || (uVar5 = 0, (bool)local_13)) {
          uVar5 = 1;
        }
        *(undefined1 *)((int)&this->field_0x1c0 + 1) = uVar5;
      }
      local_9c._0_4_ = local_30;
      Base::String::String((String *)(local_9c + 4),local_3c);
      local_9c[8] = local_11;
      local_9c[9] = local_12;
      local_9c[10] = local_13;
      local_9c._12_4_ = local_34;
      local_9c._16_4_ = local_28._4_4_;
      local_9c._20_4_ = local_2c;
      local_9c._24_4_ = local_1c;
      local_9c._28_4_ = 0;
      local_9c._32_4_ = 0;
      local_9c[0x24] = 0;
      local_9c._40_4_ = 0;
      local_8._0_1_ = 8;
      local_9c._44_4_ = pIVar9;
      if (pIVar9 != (ItemData *)0x0) {
        pcVar2 = *(code **)(*(int *)pIVar9 + 4);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar9,(uint)pIVar14);
        (*pcVar2)();
      }
      local_8._0_1_ = 9;
      local_1c = *(undefined4 *)&this->field_0xb0;
      if (*(int *)((int)&this->field_0xb8 + 4) == 0) {
        pCVar8 = ATL::CAtlPlex::Create((CAtlPlex **)0x38,(uint)pIVar14,(uint)puVar15);
        if (pCVar8 == (CAtlPlex *)0x0) {
          ATL::BaseAtlThrow(-0x7ff8fff2);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        iVar7 = *(int *)&this->field_0xc0;
        pCVar8 = pCVar8 + iVar7 * 0x38 + -0x34;
        while (iVar7 = iVar7 + -1, -1 < iVar7) {
          *(undefined4 *)pCVar8 = *(undefined4 *)((int)&this->field_0xb8 + 4);
          *(CAtlPlex **)((int)&this->field_0xb8 + 4) = pCVar8;
          pCVar8 = pCVar8 + -0x38;
        }
      }
      local_34 = *(undefined4 **)((int)&this->field_0xb8 + 4);
      uVar3 = *local_34;
      AcquisitionItem::AcquisitionItem
                ((AcquisitionItem *)(local_34 + 2),(AcquisitionItem *)local_9c);
      *(undefined4 *)((int)&this->field_0xb8 + 4) = uVar3;
      *local_34 = 0;
      local_34[1] = local_1c;
      piVar1 = (int *)((int)&this->field_0xb0 + 4);
      *piVar1 = *piVar1 + 1;
      if (*(undefined4 **)&this->field_0xb0 == (undefined4 *)0x0) {
        *(undefined4 **)(this->pad_0x98 + 0x14) = local_34;
      }
      else {
        **(undefined4 **)&this->field_0xb0 = local_34;
      }
      *(undefined4 **)&this->field_0xb0 = local_34;
      AcquisitionItem::~AcquisitionItem((AcquisitionItem *)local_9c);
      PropVariantClear((PROPVARIANT *)local_ac);
      PropVariantClear((PROPVARIANT *)local_bc);
      PropVariantClear((PROPVARIANT *)local_6c);
      SysFreeString(local_20);
      ATL::CStringData::Release((CStringData *)(puVar4 + -8));
      local_8._0_1_ = 0;
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      local_30 = local_30 + 1;
    } while (local_30 < local_40);
  }
  ClusterEvents(this);
  PostMessageW(*(HWND *)&this->field_0x10,0x400,0,0);
  if (local_44 != '\0') {
    LeaveCriticalSection(local_48);
  }
  return;
}

// ==========================================================================
// AcquisitionWorker::Copy
// Address: 1001ccd0   Size: 2062 bytes
// Mangled: ?Copy@AcquisitionWorker@@EAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall AcquisitionWorker::Copy(void) */

void __thiscall AcquisitionWorker::Copy(AcquisitionWorker *this)

{
  ushort uVar1;
  code *pcVar2;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *pCVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  int extraout_EAX;
  uint extraout_ECX;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *extraout_ECX_00;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *extraout_ECX_01;
  ushort *puVar7;
  AcquisitionWorker *this_00;
  AcquisitionWorker *this_01;
  AcquisitionWorker *this_02;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *extraout_ECX_02;
  wchar_t *pwVar8;
  code *pcVar9;
  AcquisitionItem *pAVar10;
  bool bVar11;
  ItemData *pIVar12;
  __POSITION *p_Var13;
  undefined4 uVar14;
  __POSITION *p_Var15;
  undefined4 uVar16;
  undefined *puVar17;
  undefined4 uVar18;
  code *pcVar19;
  undefined4 *puVar20;
  IPathnameFromTemplate **in_stack_fffff6a0;
  undefined4 local_950;
  undefined4 uStack_94c;
  uint local_948;
  undefined4 uStack_944;
  undefined4 local_940;
  undefined4 uStack_93c;
  int local_938;
  int local_934;
  undefined4 local_930;
  undefined4 uStack_92c;
  int local_928;
  int local_924;
  undefined4 local_920;
  undefined4 uStack_91c;
  int local_918;
  int local_914;
  ushort *local_910;
  undefined1 local_90c [16];
  undefined1 local_8fc [4];
  undefined1 local_8f8 [4];
  ItemData *local_8f4;
  BSTR local_8f0;
  uint local_8ec;
  wchar_t *local_8e8;
  uint local_8e4;
  code *local_8e0;
  AcquisitionItem *local_8dc;
  __POSITION *local_8d8;
  char local_8d1;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *local_8d0;
  code *local_8cc;
  char local_8c5;
  DestinationFolder local_8c4 [33];
  undefined1 local_6b0 [1132];
  ushort local_244 [286];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x940;
  local_8 = 0x1001ccdf;
  local_8cc = (code *)0x0;
  TransferSettings::TransferSettings((TransferSettings *)local_6b0);
  local_8 = 0;
  TransferSettings::Initialize
            ((TransferSettings *)local_6b0,
             *(tagPhotoAcquireDeviceType *)((int)&this->field_0x1a8 + 4),
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
             *(ulong *)&this->field_0x1b8);
  local_8e0 = (code *)((uint)local_8e0 & 0xffffff00);
  local_8d1 = Sqm::IsEnabled();
  local_8e4 = local_8e4 & 0xffffff00;
  pCVar3 = (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
           (extraout_ECX & 0xffffff00);
  local_90c._4_4_ = 0;
  local_8d0 = pCVar3;
  if ((bool)local_8d1) {
    local_8d8 = *(__POSITION **)((int)&this->field_0xc0 + 4);
    pcVar9 = (code *)0x0;
    while (local_8d8 != (__POSITION *)0x0) {
      ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt(pCVar3,local_8d8);
      GetEventString(this,(CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                           *)local_8fc,(AcquisitionEvent *)(this->pad_0xe0 + 0x44));
      local_8cc = (code *)((uint)pcVar9 | 2);
      iVar6 = *(int *)((int)local_8fc + -0xc);
      ATL::CStringData::Release((CStringData *)((int)local_8fc + -0x10));
      local_8d0 = (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
                  ((uint)local_8d0 & 0xff);
      if (iVar6 != 0) {
        local_8d0 = (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)0x1;
      }
      GetEventString(this,(CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                           *)local_8f8,(AcquisitionEvent *)(this->pad_0x140 + 0x14));
      local_8cc = (code *)((uint)local_8cc | 4);
      iVar6 = *(int *)((int)local_8f8 + -0xc);
      ATL::CStringData::Release((CStringData *)((int)local_8f8 + -0x10));
      local_8e4 = local_8e4 & 0xff;
      if (iVar6 != 0) {
        local_8e4 = 1;
      }
      if ((local_8d0._0_1_ != (String)0x0) && ((char)local_8e4 != '\0')) break;
      ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::GetNext
                ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)0x1,&local_8d8
                );
      pCVar3 = extraout_ECX_00;
      pcVar9 = local_8cc;
    }
  }
  GetSystemTimeAsFileTime((LPFILETIME)(local_90c + 8));
  if (local_6b0[0x28] == '\0') {
    local_8e0 = (code *)((uint)local_8e0 & 0xff);
    if (local_6b0._44_4_ == 6) {
      local_8e0 = (code *)0x1;
    }
  }
  local_8f4 = (ItemData *)0x0;
  Base::String::String((String *)&local_8d0);
  Base::String::String((String *)&local_8ec);
  local_8e4 = 0;
  pCVar3 = extraout_ECX_01;
  for (local_8fc = *(undefined1 (*) [4])&this->field_0xb0; local_8._0_1_ = 3,
      local_8fc != (undefined1  [4])0x0; local_8fc = *(undefined1 (*) [4])((int)local_8fc + 4)) {
    local_8dc = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                          (pCVar3,(__POSITION *)local_8fc);
    local_8d8 = (__POSITION *)0x0;
    AcquisitionItem::GetPhotoAcquireItem(local_8dc,(IPhotoAcquireItem **)&local_8d8);
    pAVar10 = local_8dc;
    uStack_94c = 0;
    uStack_944 = 0;
    local_8._0_1_ = 6;
    local_948 = (uint)(ushort)((*(char *)&local_8dc->field_0x8 != '\0') - 1);
    local_950 = 0xb;
    pcVar9 = *(code **)(*(int *)local_8d8 + 0x18);
    puVar20 = &local_950;
    puVar17 = &_PKEY_PhotoAcquire_SkipImport;
    p_Var13 = local_8d8;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)local_8d8,0x10005abc);
    iVar6 = (*pcVar9)(p_Var13,puVar17,puVar20);
    p_Var13 = local_8d8;
    if (iVar6 < 0) goto LAB_1001d463;
    if (local_8d1 == '\0') {
      if (*(char *)&pAVar10->field_0x8 != '\0') goto LAB_1001cf39;
    }
    else if (*(char *)&pAVar10->field_0x8 != '\0') {
      if (local_90c._4_4_ != *(int *)&pAVar10->field_0x28) {
        local_90c._4_4_ = *(undefined4 *)&pAVar10->field_0x28;
      }
LAB_1001cf39:
      if (*(char *)((int)&this->field_0x1c8 + 5) != '\0') {
        uStack_91c = 0;
        local_8._0_1_ = 7;
        local_918 = *(int *)(*(int *)&local_8dc->field_0x28 + 8);
        local_914 = *(int *)(*(int *)&local_8dc->field_0x28 + 0xc);
        if ((local_914 == 0) && (local_918 == 0)) {
          local_914 = local_90c._12_4_;
          local_918 = local_90c._8_4_;
        }
        local_920 = 0x40;
        pcVar9 = *(code **)(*(int *)local_8d8 + 0x18);
        puVar20 = &local_920;
        puVar17 = &_PKEY_PhotoAcquire_DateTakenOverride;
        p_Var15 = local_8d8;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)local_8d8,0x1000a1c8);
        iVar6 = (*pcVar9)(p_Var15,puVar17,puVar20);
        if (iVar6 < 0) goto LAB_1001d463;
        PropVariantClear((PROPVARIANT *)&local_920);
        uStack_92c = 0;
        local_8._0_1_ = 8;
        local_928 = *(int *)(*(int *)&local_8dc->field_0x28 + 8);
        local_924 = *(int *)(*(int *)&local_8dc->field_0x28 + 0xc);
        if ((local_924 == 0) && (local_928 == 0)) {
          local_924 = local_90c._12_4_;
          local_928 = local_90c._8_4_;
        }
        local_930 = 0x40;
        pcVar9 = *(code **)(*(int *)p_Var13 + 0x18);
        puVar20 = &local_930;
        puVar17 = &_PKEY_PhotoAcquire_DateTakenOldest;
        p_Var15 = p_Var13;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)p_Var13,0x1000a2a4);
        iVar6 = (*pcVar9)(p_Var15,puVar17,puVar20);
        if (iVar6 < 0) goto LAB_1001d463;
        PropVariantClear((PROPVARIANT *)&local_930);
        uStack_93c = 0;
        local_8._0_1_ = 9;
        local_938 = *(int *)(*(int *)&local_8dc->field_0x28 + 0x10);
        local_934 = *(int *)(*(int *)&local_8dc->field_0x28 + 0x14);
        if ((local_934 == 0) && (local_938 == 0)) {
          local_934 = local_90c._12_4_;
          local_938 = local_90c._8_4_;
        }
        local_940 = 0x40;
        pcVar9 = *(code **)(*(int *)p_Var13 + 0x18);
        puVar20 = &local_940;
        puVar17 = &_PKEY_PhotoAcquire_DateTakenNewest;
        p_Var15 = p_Var13;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)p_Var13,0x1000a290);
        iVar6 = (*pcVar9)(p_Var15,puVar17,puVar20);
        if (iVar6 < 0) goto LAB_1001d463;
        local_8._0_1_ = 6;
        PropVariantClear((PROPVARIANT *)&local_940);
        pAVar10 = local_8dc;
      }
      if (local_8e0._0_1_ == (String)0x0) {
LAB_1001d13c:
        local_8c5 = '\0';
      }
      else {
        GetEventString(this,(CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                             *)local_90c,(AcquisitionEvent *)(this->pad_0xe0 + 0x44));
        local_8cc = (code *)((uint)local_8cc | 0x21);
        if (*(int *)(local_90c._0_4_ + -0xc) != 0) goto LAB_1001d13c;
        local_8c5 = '\x01';
      }
      if (((uint)local_8cc & 1) != 0) {
        local_8cc = (code *)((uint)local_8cc & 0xfffffffe);
        ATL::CStringData::Release((CStringData *)(local_90c._0_4_ + -0x10));
      }
      if (local_8c5 != '\0') {
        if (*(int *)(local_8ec - 0xc) == 0) {
          local_8f0 = (BSTR)0x0;
          DestinationFolder::DestinationFolder(local_8c4,(DestinationFolder *)(local_6b0 + 0x34));
          local_8._0_1_ = 0xb;
          iVar6 = DestinationFolder::GetPathnameOrToken(local_8c4,(ushort **)&local_8f0);
          local_8._0_1_ = 10;
          if (iVar6 < 0) goto LAB_1001d463;
          iVar6 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_fffff6a0);
          ATL::CSimpleStringT<unsigned_short,0>::SetString
                    ((CSimpleStringT<unsigned_short,0> *)&local_8ec,(ushort *)local_8f0,iVar6);
          Base::Path::Append((Path *)&local_8ec,(ushort *)L"$(DateTaken)");
          local_8._0_1_ = 6;
          SysFreeString(local_8f0);
        }
        if ((local_8f4 == (ItemData *)0x0) &&
           (iVar6 = PathnameFromTemplate_CreateInstance(in_stack_fffff6a0), iVar6 < 0))
        goto LAB_1001d463;
        pcVar9 = *(code **)(*(int *)local_8f4 + 0xc);
        uVar14 = 0;
        uVar18 = 0x118;
        puVar7 = local_244;
        pIVar12 = local_8f4;
        uVar4 = local_8ec;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_8f4,local_8ec);
        iVar6 = (*pcVar9)(pIVar12,uVar4,p_Var13,puVar7,uVar18,uVar14);
        if (iVar6 < 0) goto LAB_1001d463;
        puVar7 = local_244;
        pCVar3 = local_8d0;
        do {
          uVar1 = *(ushort *)pCVar3->pad_0x0;
          bVar11 = uVar1 < *puVar7;
          if (uVar1 != *puVar7) {
LAB_1001d275:
            uVar4 = -(uint)bVar11 | 1;
            goto LAB_1001d27e;
          }
          if (uVar1 == 0) break;
          uVar1 = *(ushort *)(pCVar3->pad_0x0 + 2);
          bVar11 = uVar1 < puVar7[1];
          if (uVar1 != puVar7[1]) goto LAB_1001d275;
          pCVar3 = (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
                   (pCVar3->pad_0x0 + 4);
          puVar7 = puVar7 + 2;
        } while (uVar1 != 0);
        uVar4 = 0;
LAB_1001d27e:
        if (uVar4 != 0) {
          local_8e4 = 0;
          puVar7 = local_244;
          do {
            uVar1 = *puVar7;
            puVar7 = puVar7 + 1;
          } while (uVar1 != 0);
          ATL::CSimpleStringT<unsigned_short,0>::SetString
                    ((CSimpleStringT<unsigned_short,0> *)&local_8d0,local_244,
                     (int)puVar7 - (int)(local_244 + 1) >> 1);
        }
        Base::String::String((String *)&local_8e8);
        local_8 = CONCAT31(local_8._1_3_,0xc);
        local_8e4 = GetNextAvailableSequenceNumber
                              (this_00,(ushort *)local_8d0,local_8e4 + 1,(Path *)&local_8e8);
        pwVar8 = local_8e8;
        pwVar5 = wcsrchr(local_8e8,L'\\');
        if (pwVar5 != (wchar_t *)0x0) {
          iVar6 = (int)pwVar5 - (int)pwVar8 >> 1;
          if (iVar6 != -1) {
            ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::Delete((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                      *)&local_8e8,0,iVar6 + 1);
            pwVar8 = local_8e8;
          }
        }
        pAVar10 = local_8dc;
        SetEventString(this,(CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                             *)(this->pad_0xe0 + 0x44),*(AcquisitionEvent **)&local_8dc->field_0x28,
                       (String *)&local_8e8);
        local_8._0_1_ = 6;
        ATL::CStringData::Release((CStringData *)(pwVar8 + -8));
      }
      GetEventString(this,(CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                           *)&local_910,(AcquisitionEvent *)(this->pad_0xe0 + 0x44));
      pcVar9 = local_8cc;
      local_8._0_1_ = 0xd;
      SetStringProperty(this_01,pAVar10,(_tagpropertykey *)&_PKEY_PhotoAcquire_GroupTag,local_910);
      local_8._0_1_ = 6;
      ATL::CStringData::Release((CStringData *)(local_910 + -8));
      GetEventString(this,(CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                           *)local_8f8,(AcquisitionEvent *)(this->pad_0x140 + 0x14));
      pcVar9 = (code *)((uint)pcVar9 | 0x18);
      local_8._0_1_ = 0xe;
      local_8cc = pcVar9;
      SetStringProperty(this_02,pAVar10,(_tagpropertykey *)&_PKEY_PhotoAcquire_AdditionalTags,
                        (ushort *)local_8f8);
      ATL::CStringData::Release((CStringData *)((int)local_8f8 + -0x10));
    }
    PropVariantClear((PROPVARIANT *)&local_950);
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8d8);
    local_8._0_1_ = 4;
    if (local_8fc == (undefined1  [4])0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      iVar6 = extraout_EAX;
      goto LAB_1001d475;
    }
    pCVar3 = extraout_ECX_02;
  }
  Base::String::String((String *)&local_8e0);
  local_8._0_1_ = 0xf;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_8e0,0x6a);
  pcVar9 = local_8e0;
  local_8._0_1_ = 0x10;
  pIVar12 = *(ItemData **)((int)&this->field_0x190 + 4);
  uVar18 = *(undefined4 *)((int)&this->field_0x198 + 4);
  pcVar2 = *(code **)(*(int *)pIVar12 + 0x10);
  uVar16 = 0;
  uVar14 = 1;
  uVar4 = *(uint *)&this->field_0x198;
  pcVar19 = local_8e0;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar12,uVar4);
  iVar6 = (*pcVar2)(pIVar12,uVar4,uVar14,uVar16,pcVar19,uVar18);
  if (iVar6 == -0x7ff8ff56) {
    iVar6 = -0x7fffbffc;
  }
  else {
LAB_1001d475:
    if (-1 < iVar6) {
      if (*(uint *)&this->field_0x1a0 != 0) {
        pIVar12 = *(ItemData **)((int)&this->field_0x190 + 4);
        pcVar2 = *(code **)(*(int *)pIVar12 + 0x14);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar12,*(uint *)&this->field_0x1a0);
        iVar6 = (*pcVar2)();
        if (iVar6 < 0) goto LAB_1001d463;
      }
      ATL::CStringData::Release((CStringData *)(pcVar9 + -0x10));
      ATL::CStringData::Release((CStringData *)(local_8ec - 0x10));
      ATL::CStringData::Release((CStringData *)&local_8d0[-1].field_0x8);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8f4);
      TransferSettings::~TransferSettings((TransferSettings *)local_6b0);
      return;
    }
  }
LAB_1001d463:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar6);
}

// ==========================================================================
// AcquisitionWorker::RequestThumbnail
// Address: 1001d4f0   Size: 322 bytes
// Mangled: ?RequestThumbnail@AcquisitionWorker@@EAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall AcquisitionWorker::RequestThumbnail(unsigned long) */

void __thiscall AcquisitionWorker::RequestThumbnail(AcquisitionWorker *this,ulong param_1)

{
  code *pcVar1;
  bool bVar2;
  HBITMAP__ *pHVar3;
  int iVar4;
  __POSITION *p_Var5;
  AcquisitionItem *this_00;
  BOOL BVar6;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this_01;
  ItemData *pIVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  HBITMAP__ **ppHVar12;
  ItemData **ppIVar13;
  WTS_ALPHATYPE *pWVar14;
  ulong uVar15;
  LPCRITICAL_SECTION local_28;
  char local_24;
  WTS_ALPHATYPE local_20;
  ItemData *local_1c;
  ItemData *local_18;
  HBITMAP__ *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  bVar2 = false;
  local_1c = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pIVar7 = *(ItemData **)&this->field_0x198;
  pcVar1 = *(code **)(*(int *)pIVar7 + 0x1c);
  ppIVar13 = &local_1c;
  uVar15 = param_1;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar7,param_1);
  iVar4 = (*pcVar1)(pIVar7,uVar15,ppIVar13);
  if (-1 < iVar4) {
    local_14[0] = (HBITMAP__ *)0x0;
    local_8 = 2;
    local_18 = (ItemData *)0x0;
    if (local_1c != (ItemData *)0x0) {
      pcVar1 = (code *)**(undefined4 **)local_1c;
      ppIVar13 = &local_18;
      puVar11 = &__GUID_010bc358_d829_4c35_522f_b9937c1b9005;
      pIVar7 = local_1c;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_1c,0x1000a06c);
      (*pcVar1)(pIVar7,puVar11,ppIVar13);
    }
    local_8 = 3;
    if (local_18 != (ItemData *)0x0) {
      pcVar1 = *(code **)(*(int *)local_18 + 0xc);
      pWVar14 = &local_20;
      ppHVar12 = local_14;
      uVar10 = 1;
      uVar9 = 0x60;
      uVar8 = 0x60;
      pIVar7 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,0x60);
      iVar4 = (*pcVar1)(pIVar7,uVar8,uVar9,uVar10,ppHVar12,pWVar14);
      local_28 = (LPCRITICAL_SECTION)((int)&this->field_0x90 + 4);
      local_24 = '\0';
      ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
      _local_8 = CONCAT31(uStack_7,4);
      p_Var5 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
                         ((CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
                          (this->pad_0x98 + 0x14),param_1);
      if (p_Var5 != (__POSITION *)0x0) {
        this_00 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                            (this_01,p_Var5);
        pHVar3 = local_14[0];
        if (iVar4 < 0) {
          AcquisitionItem::SetThumbnailFailed(this_00);
        }
        else {
          local_14[0] = (HBITMAP__ *)0x0;
          AcquisitionItem::SetThumbnailInfo(this_00,pHVar3,local_20);
        }
        bVar2 = true;
      }
      if (local_24 != '\0') {
        LeaveCriticalSection(local_28);
      }
      if (bVar2) {
        PostMessageW(*(HWND *)&this->field_0x10,0x407,0,param_1);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      if ((local_14[0] != (HBITMAP__ *)0x0) && (BVar6 = DeleteObject(local_14[0]), BVar6 != 0)) {
        local_14[0] = (HBITMAP__ *)0x0;
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
      return;
    }
    iVar4 = -0x7fffbffe;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// AcquisitionWorker::RequestAllThumbnailsAndPrecaches
// Address: 1001d640   Size: 350 bytes
// Mangled: ?RequestAllThumbnailsAndPrecaches@AcquisitionWorker@@EAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall AcquisitionWorker::RequestAllThumbnailsAndPrecaches(void) */

void __thiscall AcquisitionWorker::RequestAllThumbnailsAndPrecaches(AcquisitionWorker *this)

{
  code *pcVar1;
  AcquisitionItem *pAVar2;
  int iVar3;
  JobPriority JVar4;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *extraout_ECX;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *extraout_ECX_00;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *pCVar5;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *extraout_ECX_01;
  CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this_00;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *pCVar6;
  ItemData *pIVar7;
  undefined *puVar8;
  short *psVar9;
  ItemData **ppIVar10;
  short local_48 [4];
  int local_40;
  undefined4 uStack_3c;
  short local_38 [8];
  LPCRITICAL_SECTION local_28;
  char local_24;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *local_20;
  __POSITION *local_1c;
  AcquisitionWorker *local_18;
  ItemData *local_14 [3];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0x1001d64c;
  local_28 = (LPCRITICAL_SECTION)((int)&this->field_0x90 + 4);
  local_24 = '\0';
  local_18 = this;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
  local_8 = 0;
  local_1c = *(__POSITION **)((int)&this->field_0xc0 + 4);
  this_00 = extraout_ECX;
  do {
    if (local_1c == (__POSITION *)0x0) {
      if (local_24 != '\0') {
        LeaveCriticalSection(local_28);
      }
      return;
    }
    pAVar2 = ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
                       (this_00,local_1c);
    pCVar5 = *(CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> **)
              (pAVar2->pad_0x0 + 4);
    pCVar6 = (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)
             (pCVar5->pad_0x0 + *(int *)&pAVar2->field_0x18);
    local_20 = pCVar5;
    if (pCVar5 < pCVar6) {
      do {
        pCVar6 = (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)
                 ((int)&pCVar6[-1].field_0x10 + 7);
        PhotoPickerClientWorker::QueueRequestThumbnail
                  ((PhotoPickerClientWorker *)this,(ulong)pCVar6);
        local_14[0] = (ItemData *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        pIVar7 = *(ItemData **)&this->field_0x198;
        pcVar1 = *(code **)(*(int *)pIVar7 + 0x1c);
        ppIVar10 = local_14;
        pCVar5 = pCVar6;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar7,(uint)pCVar6);
        iVar3 = (*pcVar1)(pIVar7,pCVar5,ppIVar10);
        if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar3);
        }
        local_48[0] = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_48[3] = 0;
        local_40 = 0;
        uStack_3c = 0;
        pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
        psVar9 = local_48;
        puVar8 = &_PKEY_PhotoAcquire_PerceivedType;
        pIVar7 = local_14[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_14[0],0x1000a1dc);
        iVar3 = (*pcVar1)(pIVar7,puVar8,psVar9);
        if (-1 < iVar3) {
          if ((local_48[0] == 0x13) && (local_40 == 2)) {
            local_38[0] = 0;
            local_38[1] = 0;
            local_38[2] = 0;
            local_38[3] = 0;
            local_38[4] = 0;
            local_38[5] = 0;
            local_38[6] = 0;
            local_38[7] = 0;
            pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
            psVar9 = local_38;
            puVar8 = &_PKEY_PhotoAcquire_PreviouslyAcquired;
            pIVar7 = local_14[0];
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_14[0],0x1000a1a0);
            iVar3 = (*pcVar1)(pIVar7,puVar8,psVar9);
            if ((iVar3 < 0) || ((local_38[0] != 0xb || (local_38[4] != -1)))) {
              JVar4 = 1;
            }
            else {
              JVar4 = 0;
            }
            PhotoPickerClientWorker::QueuePrecacheItem
                      ((PhotoPickerClientWorker *)local_18,(ulong)pCVar6,JVar4);
            PropVariantClear((PROPVARIANT *)local_38);
          }
          PropVariantClear((PROPVARIANT *)local_48);
        }
        local_8 = local_8 & 0xffffff00;
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
        pCVar5 = extraout_ECX_00;
        this = local_18;
      } while (local_20 < pCVar6);
    }
    ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::GetNext
              (pCVar5,&local_1c);
    this_00 = extraout_ECX_01;
  } while( true );
}

// ==========================================================================
// AcquisitionWorker::RefreshSettings
// Address: 1001d7b0   Size: 599 bytes
// Mangled: ?RefreshSettings@AcquisitionWorker@@EAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: virtual void __thiscall AcquisitionWorker::RefreshSettings(void) */

void __thiscall AcquisitionWorker::RefreshSettings(AcquisitionWorker *this)

{
  code *pcVar1;
  int iVar2;
  BSTR bstrString;
  BSTR bstrString_00;
  uint uVar3;
  ItemData *pIVar4;
  BSTR pOVar5;
  BSTR pOVar6;
  undefined *puVar7;
  BSTR pOVar8;
  ItemData **ppIVar9;
  BSTR pOVar10;
  ItemData *local_6a8;
  BSTR local_6a4;
  BSTR local_6a0;
  ItemData *local_69c;
  DestinationFolder local_698 [33];
  undefined1 local_484 [20];
  OLECHAR *local_470;
  OLECHAR *local_46c;
  char local_45c;
  undefined4 local_458;
  undefined4 local_454;
  DestinationFolder local_450 [33];
  DestinationFolder local_23c [35];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x6ac;
  local_8 = 0;
  TransferSettings::TransferSettings((TransferSettings *)local_484);
  local_8._0_1_ = 1;
  TransferSettings::Initialize
            ((TransferSettings *)local_484,
             *(tagPhotoAcquireDeviceType *)((int)&this->field_0x1a8 + 4),
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
             *(ulong *)&this->field_0x1b8);
  local_6a8 = (ItemData *)0x0;
  local_8._0_1_ = 2;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x198 + 0x20);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x198,(uint)&local_6a8);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_69c = (ItemData *)0x0;
    local_8._0_1_ = 3;
    pcVar1 = (code *)**(undefined4 **)local_6a8;
    ppIVar9 = &local_69c;
    puVar7 = &__GUID_73ad7779_5394_a9ef_f853_000f02d56ff5;
    pIVar4 = local_6a8;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_6a8,0x1000a08c);
    iVar2 = (*pcVar1)(pIVar4,puVar7,ppIVar9);
    if (-1 < iVar2) {
      uVar3 = *(uint *)((int)&this->field_0x1b0 + 4) | local_484._12_4_;
      *(byte *)((int)&this->field_0x1c8 + 4) = (byte)(uVar3 >> 5) & 1;
      pcVar1 = *(code **)(*(int *)local_69c + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_69c,uVar3);
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        *(uint *)&this->field_0x1c8 = uVar3;
        local_6a4 = (BSTR)0x0;
        local_6a0 = (BSTR)0x0;
        local_8._0_1_ = 7;
        DestinationFolder::DestinationFolder(local_698,local_450);
        iVar2 = DestinationFolder::GetPath(local_698,(ushort **)&local_6a4);
        if (-1 < iVar2) {
          if (local_45c != (char)-(char)(iVar2 >> 0x1f)) {
            local_484._16_4_ = local_46c;
          }
          bstrString = SysAllocString((OLECHAR *)local_484._16_4_);
          iVar2 = -0x7ff8fff2;
          if (bstrString != (BSTR)0x0) {
            DestinationFolder::DestinationFolder(local_698,local_23c);
            iVar2 = DestinationFolder::GetPath(local_698,(ushort **)&local_6a0);
            if (-1 < iVar2) {
              if (local_45c != (char)-(char)(iVar2 >> 0x1f)) {
                local_470 = local_46c;
              }
              bstrString_00 = SysAllocString(local_470);
              if (bstrString_00 == (BSTR)0x0) {
                iVar2 = -0x7ff8fff2;
              }
              else {
                pcVar1 = *(code **)(*(int *)local_69c + 0x48);
                uVar3 = (uint)(*(int *)(local_46c + -6) != 0);
                pIVar4 = local_69c;
                pOVar5 = local_6a4;
                pOVar6 = local_6a0;
                pOVar8 = bstrString;
                pOVar10 = bstrString_00;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_69c,uVar3);
                iVar2 = (*pcVar1)(pIVar4,uVar3,pOVar5,pOVar6,local_458,local_454,pOVar8,pOVar10);
                if (-1 < iVar2) {
                  SysFreeString(bstrString_00);
                  SysFreeString(local_6a0);
                  SysFreeString(bstrString);
                  SysFreeString(local_6a4);
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_69c);
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_6a8);
                  TransferSettings::~TransferSettings((TransferSettings *)local_484);
                  __EH_epilog3_catch_GS();
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// AcquisitionWorker::PrecacheItem
// Address: 1001da20   Size: 156 bytes
// Mangled: ?PrecacheItem@AcquisitionWorker@@EAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall AcquisitionWorker::PrecacheItem(unsigned long) */

void __thiscall AcquisitionWorker::PrecacheItem(AcquisitionWorker *this,ulong param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *pIVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  ItemData **ppIVar7;
  undefined4 *puVar8;
  undefined4 local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = 0;
  local_8 = 0;
  pIVar3 = *(ItemData **)&this->field_0x198;
  pcVar1 = *(code **)(*(int *)pIVar3 + 0x1c);
  puVar8 = &local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar3,param_1);
  iVar2 = (*pcVar1)(pIVar3,param_1,puVar8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_14[0] = (ItemData *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pIVar3 = *(ItemData **)((int)&this->field_0x190 + 4);
  pcVar1 = (code *)**(undefined4 **)pIVar3;
  ppIVar7 = local_14;
  puVar6 = &__GUID_1d76e2ce_dea3_e269_370d_64efd51c9a7c;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar3,0x1000a07c);
  iVar2 = (*pcVar1)(pIVar3,puVar6,ppIVar7);
  if (-1 < iVar2) {
    uVar4 = *(uint *)&this->field_0x198;
    pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
    pIVar3 = local_14[0];
    uVar5 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],uVar4);
    (*pcVar1)(pIVar3,uVar4,uVar5);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  return;
}

// ==========================================================================
// AcquisitionWorker::SetStringProperty
// Address: 1001dac2   Size: 143 bytes
// Mangled: ?SetStringProperty@AcquisitionWorker@@AAEXPAVAcquisitionItem@@ABU_tagpropertykey@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall AcquisitionWorker::SetStringProperty(class AcquisitionItem *,struct
   _tagpropertykey const &,unsigned short const *) */

void __thiscall
AcquisitionWorker::SetStringProperty
          (AcquisitionWorker *this,AcquisitionItem *param_1,_tagpropertykey *param_2,ushort *param_3
          )

{
  code *pcVar1;
  IPhotoAcquireItem *pIVar2;
  long lVar3;
  undefined4 *puVar4;
  ushort *in_stack_ffffffcc;
  ushort **in_stack_ffffffd0;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  IPhotoAcquireItem *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x1001dace;
  if (param_1 == (AcquisitionItem *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    local_24 = 0;
    uStack_20 = 0;
    local_1c = 0;
    uStack_18 = 0;
    local_8 = 0;
    lVar3 = AcquisitionHelpers::CoTaskMemStringDup(in_stack_ffffffcc,in_stack_ffffffd0);
    if (-1 < lVar3) {
      local_14[0] = (IPhotoAcquireItem *)0x0;
      local_24 = CONCAT22(local_24._2_2_,0x1f);
      local_8 = CONCAT31(local_8._1_3_,1);
      AcquisitionItem::GetPhotoAcquireItem(param_1,local_14);
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x18);
      puVar4 = &local_24;
      pIVar2 = local_14[0];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_14[0],(uint)param_2);
      lVar3 = (*pcVar1)(pIVar2,param_2,puVar4);
      if (-1 < lVar3) {
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
        PropVariantClear((PROPVARIANT *)&local_24);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// AcquisitionWorker::PopulateItemThumb
// Address: 1001db57   Size: 247 bytes
// Mangled: ?PopulateItemThumb@AcquisitionWorker@@AAEXPAVAcquisitionItem@@@Z
// ==========================================================================
/* private: void __thiscall AcquisitionWorker::PopulateItemThumb(class AcquisitionItem *) */

void __thiscall
AcquisitionWorker::PopulateItemThumb(AcquisitionWorker *this,AcquisitionItem *param_1)

{
  code *pcVar1;
  HBITMAP__ *pHVar2;
  uint uVar3;
  int iVar4;
  BOOL BVar5;
  ItemData *pIVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  IPhotoAcquireItem *pIVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  HBITMAP__ **ppHVar12;
  ItemData **ppIVar13;
  WTS_ALPHATYPE *pWVar14;
  WTS_ALPHATYPE local_20;
  IPhotoAcquireItem *local_1c;
  ItemData *local_18;
  HBITMAP__ *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008ddde;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(int *)((int)&param_1->field_0x18 + 4) == 0) {
    local_1c = (IPhotoAcquireItem *)0x0;
    AcquisitionItem::GetPhotoAcquireItem(param_1,&local_1c);
    local_8 = 0;
    local_18 = (ItemData *)0x0;
    if (local_1c != (IPhotoAcquireItem *)0x0) {
      pcVar1 = (code *)**(undefined4 **)local_1c;
      ppIVar13 = &local_18;
      puVar11 = &__GUID_010bc358_d829_4c35_522f_b9937c1b9005;
      pIVar9 = local_1c;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_1c,0x1000a06c);
      (*pcVar1)(pIVar9,puVar11,ppIVar13,uVar3);
    }
    local_8 = 0xffffffff;
    if (local_18 == (ItemData *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    local_14 = (HBITMAP__ *)0x0;
    pcVar1 = *(code **)(*(int *)local_18 + 0xc);
    pWVar14 = &local_20;
    ppHVar12 = &local_14;
    uVar10 = 0;
    uVar8 = 0x60;
    uVar7 = 0x60;
    pIVar6 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,0x60);
    iVar4 = (*pcVar1)(pIVar6,uVar7,uVar8,uVar10,ppHVar12,pWVar14);
    pHVar2 = local_14;
    if (iVar4 < 0) {
      AcquisitionItem::SetThumbnailFailed(param_1);
    }
    else {
      local_14 = (HBITMAP__ *)0x0;
      AcquisitionItem::SetThumbnailInfo(param_1,pHVar2,local_20);
    }
    if (local_14 != (HBITMAP__ *)0x0) {
      BVar5 = DeleteObject(local_14);
      if (BVar5 != 0) {
        local_14 = (HBITMAP__ *)0x0;
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWorker::EnforceMinimumTaskDuration
// Address: 1001dc59   Size: 43 bytes
// Mangled: ?EnforceMinimumTaskDuration@AcquisitionWorker@@AAEXXZ
// ==========================================================================
/* private: void __thiscall AcquisitionWorker::EnforceMinimumTaskDuration(void) */

void __thiscall AcquisitionWorker::EnforceMinimumTaskDuration(AcquisitionWorker *this)

{
  int iVar1;
  DWORD DVar2;
  
  DVar2 = GetTickCount();
  iVar1 = *(int *)((int)&this->field_0x1b8 + 4);
  if (DVar2 - iVar1 < 1000) {
    Sleep((iVar1 - DVar2) + 1000);
  }
  return;
}

// ==========================================================================
// AcquisitionWorker::GetNextAvailableSequenceNumber
// Address: 1001dc8a   Size: 123 bytes
// Mangled: ?GetNextAvailableSequenceNumber@AcquisitionWorker@@AAEIPBGIPAVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: unsigned int __thiscall AcquisitionWorker::GetNextAvailableSequenceNumber(unsigned short
   const *,unsigned int,class Base::Path *) */

uint __thiscall
AcquisitionWorker::GetNextAvailableSequenceNumber
          (AcquisitionWorker *this,ushort *param_1,uint param_2,Path *param_3)

{
  LPCWSTR pWVar1;
  BOOL BVar2;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  LPCWSTR local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1001dc96;
  while( true ) {
    if (param_2 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    Base::String::String((String *)local_14);
    local_8 = 0;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Format(this_00,(ushort *)local_14,&u__s__03u,param_1,param_2);
    pWVar1 = local_14[0];
    BVar2 = PathFileExistsW(local_14[0]);
    if (BVar2 == 0) break;
    local_8 = 0xffffffff;
    ATL::CStringData::Release((CStringData *)(pWVar1 + -8));
    param_2 = param_2 + 1;
  }
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)param_3,
             (CSimpleStringT<unsigned_short,0> *)local_14);
  ATL::CStringData::Release((CStringData *)(pWVar1 + -8));
  return param_2;
}

// ==========================================================================
// AcquisitionWorker::GetEventString
// Address: 1001dd0b   Size: 125 bytes
// Mangled: ?GetEventString@AcquisitionWorker@@AAE?AVString@Base@@ABV?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@ABVAcquisitionEvent@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class Base::String __thiscall AcquisitionWorker::GetEventString(class
   ATL::CAtlMap<unsigned long,class Base::String,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<class Base::String> > const &,class AcquisitionEvent const &) */

CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
* __thiscall
AcquisitionWorker::GetEventString
          (AcquisitionWorker *this,
          CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
          *param_1,AcquisitionEvent *param_2)

{
  CNode *pCVar1;
  int in_stack_0000000c;
  LPCRITICAL_SECTION local_28;
  char local_24;
  uint local_20;
  uint local_1c;
  CNode *local_18;
  undefined4 local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_28 = (LPCRITICAL_SECTION)(this->pad_0xe0 + 0x2c);
  local_8 = 0;
  local_14 = 0;
  local_24 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
  local_8 = 1;
  Base::String::String((String *)param_1);
  local_14 = 1;
  pCVar1 = ATL::
           CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)param_2,*(ulong *)(in_stack_0000000c + 4),&local_20,&local_1c,&local_18);
  if (pCVar1 != (CNode *)0x0) {
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)param_1,
               (CSimpleStringT<unsigned_short,0> *)(pCVar1 + 4));
  }
  if (local_24 != '\0') {
    LeaveCriticalSection(local_28);
  }
  return param_1;
}

// ==========================================================================
// AcquisitionWorker::SetEventString
// Address: 1001dd8e   Size: 128 bytes
// Mangled: ?SetEventString@AcquisitionWorker@@AAEXPAV?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@ABVAcquisitionEvent@@ABVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall AcquisitionWorker::SetEventString(class ATL::CAtlMap<unsigned long,class
   Base::String,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class
   Base::String> > *,class AcquisitionEvent const &,class Base::String const &) */

void __thiscall
AcquisitionWorker::SetEventString
          (AcquisitionWorker *this,
          CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
          *param_1,AcquisitionEvent *param_2,String *param_3)

{
  CNode *pCVar1;
  LPCRITICAL_SECTION local_24;
  char local_20;
  uint local_1c;
  uint local_18;
  CNode *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x1001dd9a;
  local_24 = (LPCRITICAL_SECTION)(this->pad_0xe0 + 0x2c);
  local_20 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
  local_8 = 0;
  if (*(int *)(*(ushort **)param_3 + -6) == 0) {
    local_14[0] = (CNode *)0x0;
    pCVar1 = ATL::
             CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
             ::GetNode(param_1,*(ulong *)(param_2 + 4),&local_1c,&local_18,local_14);
    if (pCVar1 != (CNode *)0x0) {
      ATL::
      CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
      ::RemoveNode(param_1,pCVar1,local_14[0]);
    }
  }
  else {
    ATL::
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::SetAt(param_1,*(ulong *)(param_2 + 4),*(ushort **)param_3);
  }
  if (local_20 != '\0') {
    LeaveCriticalSection(local_24);
  }
  return;
}

