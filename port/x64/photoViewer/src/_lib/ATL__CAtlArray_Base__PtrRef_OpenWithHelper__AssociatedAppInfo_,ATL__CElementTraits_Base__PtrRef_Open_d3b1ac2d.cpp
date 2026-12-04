// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__PtrRef<OpenWithHelper__AssociatedAppInfo>,ATL__CElementTraits<Base__PtrRef<OpenWithHelper__AssociatedAppInfo>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__~CAtlArray<Base__PtrRef<OpenWithHelper__AssociatedAppInfo>,ATL__CElementTraits<Base__PtrRef<OpenWithHelper__AssociatedAppInfo>_>_>
// Address: 1800386f8   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__PtrRef__class_OpenWithHelper_AssociatedAppInfo,class
   ATL__CElementTraits__class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo
   >::~CAtlArray__class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo_class_ATL_CElementTraits_class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo(void) __ptr64
    */

void __thiscall
ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__dtor_CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
          (CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
           *self)

{
  if (*(PtrRef__OpenWithHelper_AssociatedAppInfo **)self->pad_0x0 !=
      (PtrRef__OpenWithHelper_AssociatedAppInfo *)0x0) {
    ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__CallDestructors(*(PtrRef__OpenWithHelper_AssociatedAppInfo **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__CallDestructors
// Address: 180039f2c   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__PtrRef<class
   OpenWithHelper__AssociatedAppInfo>,class ATL__CElementTraits__class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo >::CallDestructors(class Base__PtrRef__class_OpenWithHelper_AssociatedAppInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__CallDestructors(PtrRef__OpenWithHelper_AssociatedAppInfo *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base__PtrRef__OpenWithHelper_AssociatedAppInfo___scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

