// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IsExistingObjectHelper
#include "../types.h"

// ==========================================================================
// IsExistingObjectHelper::~IsExistingObjectHelper
// Address: 18003d9e4   Size: 34 bytes
// Mangled: ??1IsExistingObjectHelper@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl IsExistingObjectHelper::~IsExistingObjectHelper(void) __ptr64 */

void __thiscall IsExistingObjectHelper::~IsExistingObjectHelper(IsExistingObjectHelper *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x18);
  this->vftable = (IsExistingObjectHelper_vtbl *)&Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// IsExistingObjectHelper::`vector_deleting_destructor'
// Address: 18003e110   Size: 52 bytes
// Mangled: ??_EIsExistingObjectHelper@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl IsExistingObjectHelper::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
IsExistingObjectHelper::_vector_deleting_destructor_(IsExistingObjectHelper *this,uint param_1)

{
  ~IsExistingObjectHelper(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// IsExistingObjectHelper::Exists
// Address: 18003f800   Size: 158 bytes
// Mangled: ?Exists@IsExistingObjectHelper@@SA_NHPEAUIShellItem@@@Z
// ==========================================================================
/* public: static bool __cdecl IsExistingObjectHelper::Exists(int,struct IShellItem * __ptr64) */

bool __cdecl IsExistingObjectHelper::Exists(int param_1,IShellItem *param_2)

{
  HRESULT HVar1;
  ItemTimeout<bool> *this;
  undefined8 uVar2;
  bool local_res18 [16];
  
  local_res18[0] = false;
  uVar2 = CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  this = BasePrivate::New(0x20,true);
  if (this == (ItemTimeout<bool> *)0x0) {
    this = (ItemTimeout<bool> *)0x0;
  }
  else {
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)&this->field_0x10 = 0x8000ffff;
    *(undefined ***)this->pad_0x0 = &_vftable_;
    *(undefined8 *)this[1].pad_0x0 = 0;
    HVar1 = CreateShellItemContainer(param_2,uVar2,(undefined8 *)(this + 1));
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar1);
    }
    LOCK();
    *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
    UNLOCK();
  }
  ItemTimeout<bool>::GetItem(this,param_1,local_res18);
  if (this != (ItemTimeout<bool> *)0x0) {
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this);
  }
  return local_res18[0];
}

// ==========================================================================
// IsExistingObjectHelper::GetItemSynchronously
// Address: 1800403d0   Size: 146 bytes
// Mangled: ?GetItemSynchronously@IsExistingObjectHelper@@MEAAXAEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl IsExistingObjectHelper::GetItemSynchronously(bool & __ptr64)
   __ptr64 */

void __thiscall
IsExistingObjectHelper::GetItemSynchronously(IsExistingObjectHelper *this,bool *param_1)

{
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  longlong *local_res18;
  
  HVar2 = CoInitialize((LPVOID)0x0);
  local_res18 = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)this->field_0x18 + 0x18))
                    ((longlong *)this->field_0x18,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_res18);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  bVar1 = (bool)IsExistingObject(local_res18);
  *param_1 = bVar1;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  if (-1 < HVar2) {
    CoUninitialize();
  }
  return;
}

