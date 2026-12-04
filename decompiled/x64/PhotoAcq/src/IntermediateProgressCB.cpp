// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IntermediateProgressCB
#include "../types.h"

// ==========================================================================
// IntermediateProgressCB::~IntermediateProgressCB
// Address: 18002856c   Size: 30 bytes
// Mangled: ??1IntermediateProgressCB@@QEAA@XZ
// ==========================================================================
/* public: __cdecl IntermediateProgressCB::~IntermediateProgressCB(void) __ptr64 */

void __thiscall IntermediateProgressCB::~IntermediateProgressCB(IntermediateProgressCB *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  this->field_0x8 = &_vftable__for__IPhotoEnumProgressCB__;
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)&this->field_0x18);
  return;
}

// ==========================================================================
// IntermediateProgressCB::AutoRotatedItem
// Address: 180028670   Size: 110 bytes
// Mangled: ?AutoRotatedItem@IntermediateProgressCB@@UEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::AutoRotatedItem(struct IPhotoAcquireItem *
   __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::AutoRotatedItem(IntermediateProgressCB *this,IPhotoAcquireItem *param_1)

{
  int iVar1;
  String *pSVar2;
  longlong *local_res8;
  
  local_res8 = (longlong *)0x0;
  pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x18,0);
  iVar1 = (**(code **)**(undefined8 **)pSVar2)
                    (*(undefined8 **)pSVar2,&_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab,&local_res8)
  ;
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_res8 + 0xc0))(local_res8,param_1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return iVar1;
}

// ==========================================================================
// IntermediateProgressCB::Cancelled
// Address: 1800286f0   Size: 115 bytes
// Mangled: ?Cancelled@IntermediateProgressCB@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::Cancelled(int * __ptr64) __ptr64 */

long __thiscall IntermediateProgressCB::Cancelled(IntermediateProgressCB *this,int *param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  *param_1 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*param_1 != 0) {
        return 0;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x18))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::DirectoryCreated
// Address: 180028840   Size: 107 bytes
// Mangled: ?DirectoryCreated@IntermediateProgressCB@@UEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::DirectoryCreated(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::DirectoryCreated(IntermediateProgressCB *this,ushort *param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x48))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::EndDelete
// Address: 1800288c0   Size: 97 bytes
// Mangled: ?EndDelete@IntermediateProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::EndDelete(long) __ptr64 */

long __thiscall IntermediateProgressCB::EndDelete(IntermediateProgressCB *this,long param_1)

{
  String *pSVar1;
  __uint64 _Var2;
  
  _Var2 = 0;
  if (this->field_0x38 != 0) {
    do {
      pSVar1 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var2);
      (**(code **)(**(longlong **)pSVar1 + 0x88))(*(longlong **)pSVar1,param_1);
      _Var2 = _Var2 + 1;
    } while (_Var2 < (ulonglong)this->field_0x38);
  }
  return 0;
}

// ==========================================================================
// IntermediateProgressCB::EndEnumeration
// Address: 180028930   Size: 105 bytes
// Mangled: ?EndEnumeration@IntermediateProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::EndEnumeration(long) __ptr64 */

long __thiscall IntermediateProgressCB::EndEnumeration(IntermediateProgressCB *this,long param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x30))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::EndItemDelete
// Address: 1800289a0   Size: 143 bytes
// Mangled: ?EndItemDelete@IntermediateProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::EndItemDelete(unsigned int,struct
   IPhotoAcquireItem * __ptr64,long) __ptr64 */

long __thiscall
IntermediateProgressCB::EndItemDelete
          (IntermediateProgressCB *this,uint param_1,IPhotoAcquireItem *param_2,long param_3)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x80))
                        (*(longlong **)pSVar2,param_1,param_2,param_3);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::EndItemTransfer
// Address: 180028a40   Size: 140 bytes
// Mangled: ?EndItemTransfer@IntermediateProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem * __ptr64,long) __ptr64 */

long __thiscall
IntermediateProgressCB::EndItemTransfer
          (IntermediateProgressCB *this,uint param_1,IPhotoAcquireItem *param_2,long param_3)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x58))
                        (*(longlong **)pSVar2,param_1,param_2,param_3);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::EndSession
// Address: 180028ae0   Size: 108 bytes
// Mangled: ?EndSession@IntermediateProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::EndSession(long) __ptr64 */

long __thiscall IntermediateProgressCB::EndSession(IntermediateProgressCB *this,long param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x90))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::EndTransfer
// Address: 180028b60   Size: 105 bytes
// Mangled: ?EndTransfer@IntermediateProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::EndTransfer(long) __ptr64 */

long __thiscall IntermediateProgressCB::EndTransfer(IntermediateProgressCB *this,long param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x60))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::ErrorAdvise
// Address: 180028bd0   Size: 138 bytes
// Mangled: ?ErrorAdvise@IntermediateProgressCB@@UEAAJJPEBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PEAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::ErrorAdvise(long,unsigned short const *
   __ptr64,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT * __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::ErrorAdvise
          (IntermediateProgressCB *this,long param_1,ushort *param_2,
          tagERROR_ADVISE_MESSAGE_TYPE param_3,tagERROR_ADVISE_RESULT *param_4)

{
  __uint64 _Var1;
  int iVar2;
  String *pSVar3;
  
  _Var1 = this->field_0x38;
  iVar2 = -0x7fffbfff;
  while ((_Var1 = _Var1 - 1, _Var1 != 0 && (iVar2 == -0x7fffbfff))) {
    pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                        &this->field_0x18,_Var1);
    iVar2 = (**(code **)(**(longlong **)pSVar3 + 0xa0))
                      (*(longlong **)pSVar3,param_1,param_2,param_3,param_4);
  }
  return iVar2;
}

// ==========================================================================
// IntermediateProgressCB::FoundItem
// Address: 180028c70   Size: 102 bytes
// Mangled: ?FoundItem@IntermediateProgressCB@@UEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::FoundItem(struct IPhotoAcquireItem *
   __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::FoundItem(IntermediateProgressCB *this,IPhotoAcquireItem *param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  _Var3 = this->field_0x38;
  iVar4 = 0;
  while( true ) {
    _Var3 = _Var3 - 1;
    if ((_Var3 == 0) || (iVar4 != 0)) break;
    pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                        &this->field_0x18,_Var3);
    iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x28))(*(longlong **)pSVar2,param_1);
    iVar4 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar4 = iVar1;
    }
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::GetDeleteAfterAcquire
// Address: 180028ce0   Size: 60 bytes
// Mangled: ?GetDeleteAfterAcquire@IntermediateProgressCB@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::GetDeleteAfterAcquire(int * __ptr64) __ptr64
    */

long __thiscall
IntermediateProgressCB::GetDeleteAfterAcquire(IntermediateProgressCB *this,int *param_1)

{
  int iVar1;
  int iVar2;
  String *pSVar3;
  
  pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x18,0);
  iVar1 = (**(code **)(**(longlong **)pSVar3 + 0x98))(*(longlong **)pSVar3,param_1);
  iVar2 = 0;
  if (iVar1 != -0x7fffbfff) {
    iVar2 = iVar1;
  }
  return iVar2;
}

// ==========================================================================
// IntermediateProgressCB::GetDirectoryAt
// Address: 180028d30   Size: 124 bytes
// Mangled: ?GetDirectoryAt@IntermediateProgressCB@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::GetDirectoryAt(unsigned int,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::GetDirectoryAt(IntermediateProgressCB *this,uint param_1,ushort **param_2)

{
  int iVar1;
  String *pSVar2;
  longlong *local_res8;
  
  local_res8 = (longlong *)0x0;
  pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x18,0);
  iVar1 = (**(code **)**(undefined8 **)pSVar2)
                    (*(undefined8 **)pSVar2,&_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab,&local_res8)
  ;
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_res8 + 0xb8))(local_res8,param_1,param_2);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return iVar1;
}

// ==========================================================================
// IntermediateProgressCB::GetDirectoryCount
// Address: 180028dc0   Size: 110 bytes
// Mangled: ?GetDirectoryCount@IntermediateProgressCB@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::GetDirectoryCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall
IntermediateProgressCB::GetDirectoryCount(IntermediateProgressCB *this,uint *param_1)

{
  int iVar1;
  String *pSVar2;
  longlong *local_res8;
  
  local_res8 = (longlong *)0x0;
  pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x18,0);
  iVar1 = (**(code **)**(undefined8 **)pSVar2)
                    (*(undefined8 **)pSVar2,&_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab,&local_res8)
  ;
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_res8 + 0xb0))(local_res8,param_1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return iVar1;
}

// ==========================================================================
// IntermediateProgressCB::GetUserInput
// Address: 180028e40   Size: 92 bytes
// Mangled: ?GetUserInput@IntermediateProgressCB@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAUtagPROPVARIANT@@PEBU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::GetUserInput(struct _GUID const &
   __ptr64,struct IUnknown * __ptr64,struct tagPROPVARIANT * __ptr64,struct tagPROPVARIANT const *
   __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::GetUserInput
          (IntermediateProgressCB *this,_GUID *param_1,IUnknown *param_2,tagPROPVARIANT *param_3,
          tagPROPVARIANT *param_4)

{
  long lVar1;
  String *pSVar2;
  
  pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x18,1);
  lVar1 = (**(code **)(**(longlong **)pSVar2 + 0xa8))
                    (*(longlong **)pSVar2,param_1,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// IntermediateProgressCB::HideLookingIn
// Address: 180028eb0   Size: 92 bytes
// Mangled: ?HideLookingIn@IntermediateProgressCB@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::HideLookingIn(void) __ptr64 */

long __thiscall IntermediateProgressCB::HideLookingIn(IntermediateProgressCB *this)

{
  int iVar1;
  String *pSVar2;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)0x0;
  pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x10,0);
  iVar1 = (**(code **)**(undefined8 **)pSVar2)
                    (*(undefined8 **)pSVar2,&_GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87,local_res8);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_res8[0] + 0x28))();
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_res8);
  return iVar1;
}

// ==========================================================================
// IntermediateProgressCB::Initialize
// Address: 180028f14   Size: 75 bytes
// Mangled: ?Initialize@IntermediateProgressCB@@QEAAJPEAUIPhotoAcquireProgressCB@@0@Z
// ==========================================================================
/* public: long __cdecl IntermediateProgressCB::Initialize(struct IPhotoAcquireProgressCB *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::Initialize
          (IntermediateProgressCB *this,IPhotoAcquireProgressCB *param_1,
          IPhotoAcquireProgressCB *param_2)

{
  IPhotoAcquireProgressCB *local_res10;
  IPhotoAcquireProgressCB *local_res18 [2];
  
  local_res10 = param_1;
  local_res18[0] = param_2;
  ATL::CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_>::Add
            ((CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_> *)
             &this->field_0x18,(ushort **)&local_res10);
  ATL::CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_>::Add
            ((CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_> *)
             &this->field_0x18,(ushort **)local_res18);
  this->field_0x38 = this->field_0x20;
  return 0;
}

// ==========================================================================
// IntermediateProgressCB::SetCurrentFolder
// Address: 180029100   Size: 107 bytes
// Mangled: ?SetCurrentFolder@IntermediateProgressCB@@UEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::SetCurrentFolder(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::SetCurrentFolder(IntermediateProgressCB *this,ushort *param_1)

{
  int iVar1;
  String *pSVar2;
  longlong *local_res8;
  
  local_res8 = (longlong *)0x0;
  pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x10,0);
  iVar1 = (**(code **)**(undefined8 **)pSVar2)
                    (*(undefined8 **)pSVar2,&_GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87,&local_res8)
  ;
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_res8 + 0x20))(local_res8,param_1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return iVar1;
}

// ==========================================================================
// IntermediateProgressCB::StartDelete
// Address: 180029180   Size: 107 bytes
// Mangled: ?StartDelete@IntermediateProgressCB@@UEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::StartDelete(struct IPhotoAcquireSource *
   __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::StartDelete(IntermediateProgressCB *this,IPhotoAcquireSource *param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x68))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::StartEnumeration
// Address: 180029200   Size: 107 bytes
// Mangled: ?StartEnumeration@IntermediateProgressCB@@UEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::StartEnumeration(struct IPhotoAcquireSource
   * __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::StartEnumeration(IntermediateProgressCB *this,IPhotoAcquireSource *param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x20))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::StartItemDelete
// Address: 180029280   Size: 121 bytes
// Mangled: ?StartItemDelete@IntermediateProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::StartItemDelete(unsigned int,struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::StartItemDelete
          (IntermediateProgressCB *this,uint param_1,IPhotoAcquireItem *param_2)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x70))(*(longlong **)pSVar2,param_1,param_2);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::StartItemTransfer
// Address: 180029300   Size: 121 bytes
// Mangled: ?StartItemTransfer@IntermediateProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::StartItemTransfer(unsigned int,struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::StartItemTransfer
          (IntermediateProgressCB *this,uint param_1,IPhotoAcquireItem *param_2)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x40))(*(longlong **)pSVar2,param_1,param_2);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::StartTransfer
// Address: 180029380   Size: 107 bytes
// Mangled: ?StartTransfer@IntermediateProgressCB@@UEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::StartTransfer(struct IPhotoAcquireSource *
   __ptr64) __ptr64 */

long __thiscall
IntermediateProgressCB::StartTransfer(IntermediateProgressCB *this,IPhotoAcquireSource *param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x38))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::UpdateDeletePercent
// Address: 180029400   Size: 105 bytes
// Mangled: ?UpdateDeletePercent@IntermediateProgressCB@@UEAAJI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::UpdateDeletePercent(unsigned int) __ptr64 */

long __thiscall
IntermediateProgressCB::UpdateDeletePercent(IntermediateProgressCB *this,uint param_1)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x78))(*(longlong **)pSVar2,param_1);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::UpdateEnumerationPercent
// Address: 180029470   Size: 105 bytes
// Mangled: ?UpdateEnumerationPercent@IntermediateProgressCB@@UEAAJI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::UpdateEnumerationPercent(unsigned int)
   __ptr64 */

long __thiscall
IntermediateProgressCB::UpdateEnumerationPercent(IntermediateProgressCB *this,uint param_1)

{
  int iVar1;
  String *pSVar2;
  longlong *local_res8;
  
  local_res8 = (longlong *)0x0;
  pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x10,0);
  iVar1 = (**(code **)**(undefined8 **)pSVar2)
                    (*(undefined8 **)pSVar2,&_GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87,&local_res8)
  ;
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_res8 + 0x18))(local_res8,param_1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return iVar1;
}

// ==========================================================================
// IntermediateProgressCB::UpdateTransferPercent
// Address: 1800294e0   Size: 121 bytes
// Mangled: ?UpdateTransferPercent@IntermediateProgressCB@@UEAAJHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl IntermediateProgressCB::UpdateTransferPercent(int,unsigned int)
   __ptr64 */

long __thiscall
IntermediateProgressCB::UpdateTransferPercent(IntermediateProgressCB *this,int param_1,uint param_2)

{
  int iVar1;
  String *pSVar2;
  __uint64 _Var3;
  int iVar4;
  
  iVar4 = 0;
  _Var3 = 0;
  iVar1 = 0;
  if (this->field_0x38 != 0) {
    do {
      if (iVar1 != 0) {
        return iVar1;
      }
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x18,_Var3);
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x50))(*(longlong **)pSVar2,param_1,param_2);
      iVar4 = 0;
      if (iVar1 != -0x7fffbfff) {
        iVar4 = iVar1;
      }
      _Var3 = _Var3 + 1;
      iVar1 = iVar4;
    } while (_Var3 < (ulonglong)this->field_0x38);
  }
  return iVar4;
}

