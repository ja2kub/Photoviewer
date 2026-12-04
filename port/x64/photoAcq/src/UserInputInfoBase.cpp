// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputInfoBase
#include "../types.h"

// ==========================================================================
// UserInputInfoBase__GhidraQ_vector_deleting_destructor
// Address: 180060eb0   Size: 52 bytes
// Mangled: ??_EUserInputInfoBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputInfoBase::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
UserInputInfoBase___vector_deleting_destructor_(UserInputInfoBase *self,uint param_1)

{
  UserInputInfoBase__dtor_UserInputInfoBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// UserInputInfoBase__Create
// Address: 180061024   Size: 358 bytes
// Mangled: ?Create@UserInputInfoBase@@SAJAEBU_GUID@@PEAUIUnknown@@PEAPEAV1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl UserInputInfoBase__Create(struct _GUID const & __ptr64,struct
   IUnknown * __ptr64,class UserInputInfoBase * __ptr64 * __ptr64) */

long __cdecl UserInputInfoBase__Create(_GUID *param_1,IUnknown *param_2,UserInputInfoBase **param_3)

{
  undefined8 uVar1;
  HRESULT HVar2;
  longlong lVar3;
  UserInputStringInfo *self;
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
      self = BasePrivate__New(0xa8,true);
      if (self == (UserInputStringInfo *)0x0) {
        self = (UserInputStringInfo *)0x0;
      }
      else {
        *(undefined ***)self->pad_0x0 = &_vftable_;
        uVar1 = *(undefined8 *)param_1->Data4;
        *(undefined8 *)((longlong)self->pad_0x0 + 8) = *(undefined8 *)param_1;
        *(undefined8 *)((longlong)self->pad_0x0 + 0x10) = uVar1;
        self->field_0x18 = 0;
        *(undefined4 *)self->pad_0x20 = 0x8000ffff;
        *(undefined8 *)(self->pad_0x20 + 8) = 0;
        *(undefined8 *)(self->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(self->pad_0x20 + 0x18) = 0;
        *(undefined ***)self->pad_0x0 = &UserInputStringInfo___vftable_;
        self->field_0x40 = 0;
        self->field_0x48 = 0;
        self->field_0x50 = 0;
        self->field_0x58 = 0;
        self->field_0x68 = 0;
        self->field_0x78 = 0;
        self->field_0x80 = 0;
        *(undefined8 *)self->pad_0x88 = 0;
        *(undefined4 *)(self->pad_0x88 + 8) = 0;
        self->field_0x98 = 0;
        self->field_0xa0 = 0;
      }
      if (self == (UserInputStringInfo *)0x0) {
        HVar2 = -0x7ff8fff2;
      }
      else {
        HVar2 = UserInputStringInfo__Initialize(self,local_38[0]);
        if (-1 < HVar2) {
          *param_3 = (UserInputInfoBase *)self;
          self = (UserInputStringInfo *)0x0;
        }
      }
      if (self != (UserInputStringInfo *)0x0) {
        (*(code *)**(undefined8 **)self->pad_0x0)(self,1);
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_38);
  }
  else {
    HVar2 = -0x7fffbfff;
  }
  return HVar2;
}

