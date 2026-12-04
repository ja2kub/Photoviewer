// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputInfoBase
#include "../compat.h"

// ==========================================================================
// UserInputInfoBase__GhidraQ_scalar_deleting_destructor
// Address: 10063570   Size: 36 bytes
// Mangled: ??_GUserInputInfoBase@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputInfoBase__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall__UserInputInfoBase___scalar_deleting_destructor_(UserInputInfoBase *self,uint param_1)

{
  dtor_UserInputInfoBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x30);
  }
  return self;
}

// ==========================================================================
// UserInputInfoBase__dtor_UserInputInfoBase
// Address: 1006359a   Size: 38 bytes
// Mangled: ??1UserInputInfoBase@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputInfoBase__dtor_UserInputInfoBase(void) */

void __thiscall UserInputInfoBase__dtor_UserInputInfoBase(UserInputInfoBase *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(int *)&self->field_0x18 != 0) {
    CloseHandle(*(HANDLE *)&self->field_0x18);
  }
  PropVariantClear((PROPVARIANT *)&self->field_0x20);
  return;
}

// ==========================================================================
// Create
// Address: 100635c6   Size: 262 bytes
// Mangled: ?Create@UserInputInfoBase@@SGJABU_GUID@@PAUIUnknown@@PAPAV1@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall UserInputInfoBase_Create(struct _GUID const &,struct IUnknown
   *,class UserInputInfoBase * *) */

long UserInputInfoBase_Create(_GUID *param_1,IUnknown *param_2,UserInputInfoBase **param_3)

{
  code *pcVar1;
  UserInputStringInfo *self;
  UserInputStringInfo *in_ECX;
  ItemData *in_EDX;
  int iVar2;
  UserInputStringInfo *local_1c;
  IUserInputString *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  iVar2 = 0;
  do {
    if ((&_IID_IUserInputString)[iVar2] != *(int *)(in_ECX->pad_0x0 + iVar2 * 4)) {
      return -0x7fffbfff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  local_18[0] = (IUserInputString *)0x0;
  local_8 = 0;
  pcVar1 = (code *)**(undefined4 **)in_EDX;
  local_1c = in_ECX;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_EDX,0x1000cac8);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    GhidraSub(&(local_8), 0, 1) = 1;
    self = BasePrivate__New(0x68,true);
    if (self == (UserInputStringInfo *)0x0) {
      self = (UserInputStringInfo *)0x0;
    }
    else {
      *(undefined ***)self->pad_0x0 = &_vftable_;
      *(undefined4 *)((int)self->pad_0x0 + 8) = *(undefined4 *)local_1c->pad_0x0;
      *(undefined4 *)((int)self->pad_0x0 + 0xc) = *(undefined4 *)(local_1c->pad_0x0 + 4);
      *(undefined4 *)((int)self->pad_0x0 + 0x10) = *(undefined4 *)(local_1c->pad_0x0 + 8);
      *(undefined4 *)((int)self->pad_0x0 + 0x14) = *(undefined4 *)(local_1c->pad_0x0 + 0xc);
      *(undefined4 *)((int)self->pad_0x0 + 0x18) = 0;
      *(undefined4 *)((int)self->pad_0x0 + 0x1c) = 0x8000ffff;
      *(undefined4 *)((int)self->pad_0x0 + 0x20) = 0;
      *(undefined4 *)((int)self->pad_0x0 + 0x24) = 0;
      *(undefined4 *)((int)self->pad_0x0 + 0x28) = 0;
      *(undefined4 *)((int)self->pad_0x0 + 0x2c) = 0;
      *(undefined ***)self->pad_0x0 = &_vftable_;
      *(undefined4 *)&self->field_0x30 = 0;
      *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
      *(undefined4 *)&self->field_0x38 = 0;
      *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
      *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
      *(undefined4 *)&self->field_0x50 = 0;
      *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
      *(undefined4 *)self->pad_0x58 = 0;
      *(undefined4 *)(self->pad_0x58 + 4) = 0;
      *(undefined4 *)&self->field_0x60 = 0;
      *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    local_1c = self;
    if (self == (UserInputStringInfo *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = UserInputStringInfo_Initialize(self,local_18[0]);
      if (-1 < iVar2) {
        local_1c = (UserInputStringInfo *)0x0;
        param_1->Data1 = (ulong)self;
      }
    }
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_1c);
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_18);
  return iVar2;
}

