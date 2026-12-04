// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputInfoBase
#include "../types.h"

// ==========================================================================
// UserInputInfoBase::`scalar_deleting_destructor'
// Address: 10063570   Size: 36 bytes
// Mangled: ??_GUserInputInfoBase@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputInfoBase::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
UserInputInfoBase::_scalar_deleting_destructor_(UserInputInfoBase *this,uint param_1)

{
  ~UserInputInfoBase(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// UserInputInfoBase::~UserInputInfoBase
// Address: 1006359a   Size: 38 bytes
// Mangled: ??1UserInputInfoBase@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputInfoBase::~UserInputInfoBase(void) */

void __thiscall UserInputInfoBase::~UserInputInfoBase(UserInputInfoBase *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(int *)&this->field_0x18 != 0) {
    CloseHandle(*(HANDLE *)&this->field_0x18);
  }
  PropVariantClear((PROPVARIANT *)&this->field_0x20);
  return;
}

// ==========================================================================
// UserInputInfoBase::Create
// Address: 100635c6   Size: 262 bytes
// Mangled: ?Create@UserInputInfoBase@@SGJABU_GUID@@PAUIUnknown@@PAPAV1@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall UserInputInfoBase::Create(struct _GUID const &,struct IUnknown
   *,class UserInputInfoBase * *) */

long UserInputInfoBase::Create(_GUID *param_1,IUnknown *param_2,UserInputInfoBase **param_3)

{
  code *pcVar1;
  UserInputStringInfo *this;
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
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_EDX,0x1000cac8);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_8._0_1_ = 1;
    this = BasePrivate::New(0x68,true);
    if (this == (UserInputStringInfo *)0x0) {
      this = (UserInputStringInfo *)0x0;
    }
    else {
      *(undefined ***)this->pad_0x0 = &_vftable_;
      *(undefined4 *)((int)this->pad_0x0 + 8) = *(undefined4 *)local_1c->pad_0x0;
      *(undefined4 *)((int)this->pad_0x0 + 0xc) = *(undefined4 *)(local_1c->pad_0x0 + 4);
      *(undefined4 *)((int)this->pad_0x0 + 0x10) = *(undefined4 *)(local_1c->pad_0x0 + 8);
      *(undefined4 *)((int)this->pad_0x0 + 0x14) = *(undefined4 *)(local_1c->pad_0x0 + 0xc);
      *(undefined4 *)((int)this->pad_0x0 + 0x18) = 0;
      *(undefined4 *)((int)this->pad_0x0 + 0x1c) = 0x8000ffff;
      *(undefined4 *)((int)this->pad_0x0 + 0x20) = 0;
      *(undefined4 *)((int)this->pad_0x0 + 0x24) = 0;
      *(undefined4 *)((int)this->pad_0x0 + 0x28) = 0;
      *(undefined4 *)((int)this->pad_0x0 + 0x2c) = 0;
      *(undefined ***)this->pad_0x0 = &UserInputStringInfo::_vftable_;
      *(undefined4 *)&this->field_0x30 = 0;
      *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
      *(undefined4 *)&this->field_0x38 = 0;
      *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
      *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
      *(undefined4 *)&this->field_0x50 = 0;
      *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
      *(undefined4 *)this->pad_0x58 = 0;
      *(undefined4 *)(this->pad_0x58 + 4) = 0;
      *(undefined4 *)&this->field_0x60 = 0;
      *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = this;
    if (this == (UserInputStringInfo *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = UserInputStringInfo::Initialize(this,local_18[0]);
      if (-1 < iVar2) {
        local_1c = (UserInputStringInfo *)0x0;
        param_1->Data1 = (ulong)this;
      }
    }
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_1c);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
  return iVar2;
}

