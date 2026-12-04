// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IsExistingObjectHelper
#include "../types.h"

// ==========================================================================
// IsExistingObjectHelper::`scalar_deleting_destructor'
// Address: 100216a0   Size: 45 bytes
// Mangled: ??_GIsExistingObjectHelper@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall IsExistingObjectHelper::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
IsExistingObjectHelper::_scalar_deleting_destructor_(IsExistingObjectHelper *this,uint param_1)

{
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x10);
  this->vftable = (IsExistingObjectHelper_vtbl *)&Base::RefCountBase::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

// ==========================================================================
// IsExistingObjectHelper::GetItemSynchronously
// Address: 100216e0   Size: 123 bytes
// Mangled: ?GetItemSynchronously@IsExistingObjectHelper@@MAEXAA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: virtual void __thiscall IsExistingObjectHelper::GetItemSynchronously(bool &) */

void __thiscall
IsExistingObjectHelper::GetItemSynchronously(IsExistingObjectHelper *this,bool *param_1)

{
  code *pcVar1;
  bool bVar2;
  HRESULT HVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  undefined1 *puVar7;
  int **ppiVar8;
  int *local_18;
  byte local_11;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100216ec;
  HVar3 = CoInitialize((LPVOID)0x0);
  bVar5 = (byte)((uint)HVar3 >> 0x1f) ^ 1;
  local_18 = (int *)0x0;
  local_8 = 1;
  piVar6 = *(int **)&this->field_0x10;
  pcVar1 = *(code **)(*piVar6 + 0xc);
  ppiVar8 = &local_18;
  puVar7 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  local_11 = bVar5;
  __empty_global_delete();
  iVar4 = (*pcVar1)(piVar6,puVar7,ppiVar8);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  bVar2 = (bool)IsExistingObject(local_18);
  *param_1 = bVar2;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  if (bVar5 != 0) {
    CoUninitialize();
  }
  return;
}

// ==========================================================================
// IsExistingObjectHelper::Exists
// Address: 10021761   Size: 124 bytes
// Mangled: ?Exists@IsExistingObjectHelper@@SG_NHPAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static bool __stdcall IsExistingObjectHelper::Exists(int,struct IShellItem *) */

bool IsExistingObjectHelper::Exists(int param_1,IShellItem *param_2)

{
  int *piVar1;
  ItemTimeout<bool> *this;
  HRESULT HVar2;
  ulong in_ECX;
  bool local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1002176d;
  local_11[0] = false;
  this = BasePrivate::New(0x14,true);
  if (this == (ItemTimeout<bool> *)0x0) {
    this = (ItemTimeout<bool> *)0x0;
  }
  else {
    local_8 = 0;
    *(undefined4 *)((int)this->pad_0x0 + 4) = 0;
    *(undefined4 *)this[1].pad_0x0 = 0;
    *(undefined4 *)&this->field_0x8 = 0x8000ffff;
    *(undefined ***)this->pad_0x0 = &_vftable_;
    HVar2 = CreateShellItemContainer((undefined4 *)(this + 1));
    if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar2);
    }
    LOCK();
    piVar1 = (int *)((int)this->pad_0x0 + 4);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  ItemTimeout<bool>::GetItem(this,in_ECX,local_11);
  if (this != (ItemTimeout<bool> *)0x0) {
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this);
  }
  return local_11[0];
}

