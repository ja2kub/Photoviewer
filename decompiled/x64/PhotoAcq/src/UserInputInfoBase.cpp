// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputInfoBase
#include "../types.h"

// ==========================================================================
// UserInputInfoBase::~UserInputInfoBase
// Address: 180060dac   Size: 56 bytes
// Mangled: ??1UserInputInfoBase@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UserInputInfoBase::~UserInputInfoBase(void) __ptr64 */

void __thiscall UserInputInfoBase::~UserInputInfoBase(UserInputInfoBase *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if ((HANDLE)this->field_0x18 != (HANDLE)0x0) {
    CloseHandle((HANDLE)this->field_0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x000180060ddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PropVariantClear((PROPVARIANT *)&this->field_0x28);
  return;
}

// ==========================================================================
// UserInputInfoBase::`vector_deleting_destructor'
// Address: 180060eb0   Size: 52 bytes
// Mangled: ??_EUserInputInfoBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputInfoBase::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
UserInputInfoBase::_vector_deleting_destructor_(UserInputInfoBase *this,uint param_1)

{
  ~UserInputInfoBase(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// UserInputInfoBase::Create
// Address: 180061024   Size: 358 bytes
// Mangled: ?Create@UserInputInfoBase@@SAJAEBU_GUID@@PEAUIUnknown@@PEAPEAV1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl UserInputInfoBase::Create(struct _GUID const & __ptr64,struct
   IUnknown * __ptr64,class UserInputInfoBase * __ptr64 * __ptr64) */

long __cdecl UserInputInfoBase::Create(_GUID *param_1,IUnknown *param_2,UserInputInfoBase **param_3)

{
  undefined8 uVar1;
  HRESULT HVar2;
  longlong lVar3;
  UserInputStringInfo *this;
  IUserInputString *local_38 [4];
  
  lVar3 = 0x45ba205b00f243a1 - *(longlong *)param_1;
  if (lVar3 == 0) {
    lVar3 = 0x6f7aaa53bcab26ae - *(longlong *)param_1->Data4;
  }
  if (lVar3 == 0) {
    local_38[0] = (IUserInputString *)0x0;
    HVar2 = (*param_2->lpVtbl->QueryInterface)
                      (param_2,(IID *)&_GUID_00f243a1_205b_45ba_ae26_abbc53aa7a6f,local_38);
    if (-1 < HVar2) {
      this = BasePrivate::New(0xa8,true);
      if (this == (UserInputStringInfo *)0x0) {
        this = (UserInputStringInfo *)0x0;
      }
      else {
        *(undefined ***)this->pad_0x0 = &_vftable_;
        uVar1 = *(undefined8 *)param_1->Data4;
        *(undefined8 *)((longlong)this->pad_0x0 + 8) = *(undefined8 *)param_1;
        *(undefined8 *)((longlong)this->pad_0x0 + 0x10) = uVar1;
        this->field_0x18 = 0;
        *(undefined4 *)this->pad_0x20 = 0x8000ffff;
        *(undefined8 *)(this->pad_0x20 + 8) = 0;
        *(undefined8 *)(this->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(this->pad_0x20 + 0x18) = 0;
        *(undefined ***)this->pad_0x0 = &UserInputStringInfo::_vftable_;
        this->field_0x40 = 0;
        this->field_0x48 = 0;
        this->field_0x50 = 0;
        this->field_0x58 = 0;
        this->field_0x68 = 0;
        this->field_0x78 = 0;
        this->field_0x80 = 0;
        *(undefined8 *)this->pad_0x88 = 0;
        *(undefined4 *)(this->pad_0x88 + 8) = 0;
        this->field_0x98 = 0;
        this->field_0xa0 = 0;
      }
      if (this == (UserInputStringInfo *)0x0) {
        HVar2 = -0x7ff8fff2;
      }
      else {
        HVar2 = UserInputStringInfo::Initialize(this,local_38[0]);
        if (-1 < HVar2) {
          *param_3 = (UserInputInfoBase *)this;
          this = (UserInputStringInfo *)0x0;
        }
      }
      if (this != (UserInputStringInfo *)0x0) {
        (*(code *)**(undefined8 **)this->pad_0x0)(this,1);
      }
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)local_38);
  }
  else {
    HVar2 = -0x7fffbfff;
  }
  return HVar2;
}

// ==========================================================================
// UserInputInfoBase::GetData
// Address: 180061198   Size: 29 bytes
// Mangled: ?GetData@UserInputInfoBase@@QEBAJPEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl UserInputInfoBase::GetData(struct tagPROPVARIANT * __ptr64)const __ptr64 */

long __thiscall UserInputInfoBase::GetData(UserInputInfoBase *this,tagPROPVARIANT *param_1)

{
  HRESULT HVar1;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x0001800611ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = PropVariantCopy(param_1,(PROPVARIANT *)&this->field_0x28);
  return HVar1;
}

// ==========================================================================
// UserInputInfoBase::SetData
// Address: 180061434   Size: 55 bytes
// Mangled: ?SetData@UserInputInfoBase@@QEAAJPEBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl UserInputInfoBase::SetData(struct tagPROPVARIANT const * __ptr64) __ptr64 */

long __thiscall UserInputInfoBase::SetData(UserInputInfoBase *this,tagPROPVARIANT *param_1)

{
  HRESULT HVar1;
  
  PropVariantClear((PROPVARIANT *)&this->field_0x28);
                    /* WARNING: Could not recover jumptable at 0x000180061464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = PropVariantCopy((PROPVARIANT *)&this->field_0x28,param_1);
  return HVar1;
}

