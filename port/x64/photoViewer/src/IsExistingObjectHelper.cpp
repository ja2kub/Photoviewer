// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IsExistingObjectHelper
#include "../types.h"

// ==========================================================================
// IsExistingObjectHelper__dtor_IsExistingObjectHelper
// Address: 18003d9e4   Size: 34 bytes
// Mangled: ??1IsExistingObjectHelper@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl IsExistingObjectHelper__dtor_IsExistingObjectHelper(void) __ptr64 */

void __thiscall IsExistingObjectHelper__dtor_IsExistingObjectHelper(IsExistingObjectHelper *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x18);
  self->vftable = (IsExistingObjectHelper_vtbl *)&Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// IsExistingObjectHelper__GhidraQ_vector_deleting_destructor
// Address: 18003e110   Size: 52 bytes
// Mangled: ??_EIsExistingObjectHelper@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl IsExistingObjectHelper::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
IsExistingObjectHelper___vector_deleting_destructor_(IsExistingObjectHelper *self,uint param_1)

{
  IsExistingObjectHelper__dtor_IsExistingObjectHelper(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// IsExistingObjectHelper__Exists
// Address: 18003f800   Size: 158 bytes
// Mangled: ?Exists@IsExistingObjectHelper@@SA_NHPEAUIShellItem@@@Z
// ==========================================================================
/* public: static bool __cdecl IsExistingObjectHelper__Exists(int,struct IShellItem * __ptr64) */

bool __cdecl IsExistingObjectHelper__Exists(int param_1,IShellItem *param_2)

{
  HRESULT HVar1;
  ItemTimeout__bool *self;
  undefined8 uVar2;
  bool local_res18 [16];
  
  local_res18[0] = false;
  uVar2 = CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  self = BasePrivate__New(0x20,true);
  if (self == (ItemTimeout__bool *)0x0) {
    self = (ItemTimeout__bool *)0x0;
  }
  else {
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined4 *)&self->field_0x10 = 0x8000ffff;
    *(undefined ***)self->pad_0x0 = &IsExistingObjectHelper___vftable_;
    *(undefined8 *)self[1].pad_0x0 = 0;
    HVar1 = CreateShellItemContainer(param_2,uVar2,(undefined8 *)(self + 1));
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar1);
    }
    LOCK();
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
    UNLOCK();
  }
  ItemTimeout__bool__GetItem(self,param_1,local_res18);
  if (self != (ItemTimeout__bool *)0x0) {
    Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self);
  }
  return local_res18[0];
}

// ==========================================================================
// IsExistingObjectHelper__GetItemSynchronously
// Address: 1800403d0   Size: 146 bytes
// Mangled: ?GetItemSynchronously@IsExistingObjectHelper@@MEAAXAEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl IsExistingObjectHelper__GetItemSynchronously(bool & __ptr64)
   __ptr64 */

void __thiscall
IsExistingObjectHelper__GetItemSynchronously(IsExistingObjectHelper *self,bool *param_1)

{
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  longlong *local_res18;
  
  HVar2 = CoInitialize((LPVOID)0x0);
  local_res18 = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x18))
                    ((longlong *)self->field_0x18,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_res18);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  bVar1 = (bool)IsExistingObject(local_res18);
  *param_1 = bVar1;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  if (-1 < HVar2) {
    CoUninitialize();
  }
  return;
}

