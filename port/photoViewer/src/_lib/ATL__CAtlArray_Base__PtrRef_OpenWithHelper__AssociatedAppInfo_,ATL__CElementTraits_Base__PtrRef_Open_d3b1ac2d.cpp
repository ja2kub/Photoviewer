// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000cefe   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL__CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > >::dtor_CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL__CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > >(void) */

void __thiscall
ATL__CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__dtor_CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo(CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
           *self)

{
  PtrRef_OpenWithHelper_AssociatedAppInfo *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo::CallDestructors
// Address: 1000cfd1   Size: 40 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL__CElementTraits<class Base::PtrRef<class
   GhidraMethod_CallDestructors(class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__CallDestructors(PtrRef_OpenWithHelper_AssociatedAppInfo *param_1,uint param_2)

{
  RefCountBase *self;
  int in_ECX;
  uint in_EDX;
  uint uVar1;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      self = *(RefCountBase **)(in_ECX + uVar1 * 4);
      if (self != (RefCountBase *)0x0) {
        Base_RefCountBase_BaseRelease(self);
        *(undefined4 *)(in_ECX + uVar1 * 4) = 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo::RemoveAll
// Address: 1005bfe1   Size: 89 bytes
// Mangled: ?RemoveAll@?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL__CElementTraits<class Base::PtrRef<class
   GhidraMethod_RemoveAll(void) */

void __thiscall
ATL__CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__RemoveAll(CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
            *self)

{
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors((PtrRef_OpenWithHelper_AssociatedAppInfo *)
                    (___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    o_free(*(undefined4 *)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  ExceptionList = local_10;
  return;
}


