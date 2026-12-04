// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_UserInputString
#include "../../compat.h"

// ==========================================================================
// AddRef
// Address: 10011c10   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VUserInputString@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__AddRef(void) */

ulong ATL__CComObject_UserInputString__AddRef(CComObject_UserInputString *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x4 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x4 + 1;
    *(ulong *)&self->field_0x4 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 10064880   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VUserInputString@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_UserInputString__QueryInterface
               (CComObject_UserInputString *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 100648b0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VUserInputString@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__Release(void) */

ulong ATL__CComObject_UserInputString__Release(CComObject_UserInputString *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x4;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x4 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_UserInputString *)0x0) {
      pcVar2 = self->vftable->_scalar_deleting_destructor_;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_UserInputString
// Address: 10064908   Size: 53 bytes
// Mangled: ??1?$CComObject@VUserInputString@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class UserInputString>dtor_CComObject<class
   UserInputString>(void) */

void __thiscall__ATL__CComObject_UserInputString__dtor_CComObject_UserInputString(CComObject_UserInputString *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_UserInputString_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  UserInputString__dtor_UserInputString((UserInputString *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_UserInputString__GhidraQ_scalar_deleting_destructor
// Address: 10064950   Size: 36 bytes
// Mangled: ??_G?$CComObject@VUserInputString@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_UserInputString___scalar_deleting_destructor_
          (CComObject_UserInputString *self,uint param_1)

{
  dtor_CComObject_UserInputString(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x48);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1006497a   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VUserInputString@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class UserInputString> * *) */

long ATL__CComObject_UserInputString__CreateInstance(CComObject_class_UserInputString **param_1)

{
  long lVar1;
  CComObject_UserInputString *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009371e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    lVar1 = -0x7ff8fff2;
    local_8 = 0;
    pvVar3 = (void *)0x1;
    self = BasePrivate__New(0x48,true);
    if (self == (CComObject_UserInputString *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_UserInputString(self,pvVar3));
    }
    if (iVar2 != 0) {
      lVar1 = 0;
    }
    *in_ECX = iVar2;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// CComObject_UserInputString
// Address: 10064a1c   Size: 124 bytes
// Mangled: ??0?$CComObject@VUserInputString@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class UserInputString>CComObject<class UserInputString>(void
   *) */

CComObject_UserInputString * __thiscall
ATL__CComObject_UserInputString__CComObject_UserInputString
          (CComObject_UserInputString *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint extraout_ECX;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&self->field_0x4 = 0;
  self->vftable = (CComObject_UserInputString_vtbl *)&_vftable_;
  Base_String_String((String *)&self->field_0x8);
  Base_String_String((String *)((int)&self->field_0x8 + 4));
  Base_String_String((String *)&self->field_0x10);
  Base_String_String((String *)((int)&self->field_0x10 + 4));
  Base_String_String((String *)&self->field_0x18);
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  Base_String_String((String *)&self->field_0x20);
  CAtlList_Base_String_ATL_CElementTraits_Base_String__CAtlList_Base_String_ATL_CElementTraits_Base_String((CAtlList_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0x20 + 4),extraout_ECX);
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined4 *)(self->pad_0x28 + 0x14) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  self->vftable = (CComObject_UserInputString_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

