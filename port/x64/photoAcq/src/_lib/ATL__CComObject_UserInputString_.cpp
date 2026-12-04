// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<UserInputString>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<UserInputString>::~CComObject<UserInputString>
// Address: 1800621d8   Size: 58 bytes
// Mangled: ??1?$CComObject@VUserInputString@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classUserInputString__dtor_CComObject<class
   UserInputString>(void) __ptr64 */

void __thiscall
ATL__CComObject__UserInputString__dtor_CComObject__UserInputString(CComObject__UserInputString *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__UserInputString_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  UserInputString__dtor_UserInputString((UserInputString *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<UserInputString>::GhidraQ_scalar_deleting_destructor
// Address: 1800622d0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VUserInputString@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classUserInputString::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__UserInputString___scalar_deleting_destructor_
          (CComObject__UserInputString *self,uint param_1)

{
  ATL__CComObject__UserInputString__dtor_CComObject__UserInputString(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<UserInputString>::CreateInstance
// Address: 18006234c   Size: 157 bytes
// Mangled: ?CreateInstance@?$CComObject@VUserInputString@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classUserInputString__CreateInstance(class
   ATL__CComObject__classUserInputString * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__UserInputString__CreateInstance(CComObject__class_UserInputString **param_1)

{
  UserInputString *self;
  long lVar1;
  
  if (param_1 == (CComObject__class_UserInputString **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_UserInputString *)0x0;
    self = BasePrivate__New(0x90,true);
    if (self == (UserInputString *)0x0) {
      self = (UserInputString *)0x0;
    }
    else {
      UserInputString__UserInputString(self);
      self->vftable = (UserInputString_vtbl *)&_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (self != (UserInputString *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject__class_UserInputString *)self;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<UserInputString>::QueryInterface
// Address: 1800627e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VUserInputString@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classUserInputString__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__UserInputString__QueryInterface
          (CComObject__UserInputString *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hc8e3d7b7____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<UserInputString>::Release
// Address: 1800629e0   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VUserInputString@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classUserInputString__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__UserInputString__Release(CComObject__UserInputString *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x8 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x8 - 1;
    *(ulong *)&self->field_0x8 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__UserInputString *)0x0) {
        (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

