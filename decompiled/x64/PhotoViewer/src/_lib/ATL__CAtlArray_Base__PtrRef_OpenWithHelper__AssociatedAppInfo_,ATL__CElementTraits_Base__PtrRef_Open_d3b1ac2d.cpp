// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>::~CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
// Address: 1800386f8   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo>,class
   ATL::CElementTraits<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo> >
   >::~CAtlArray<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo>,class
   ATL::CElementTraits<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo> > >(void) __ptr64
    */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
::
~CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
          (CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
           *this)

{
  if (*(PtrRef<OpenWithHelper::AssociatedAppInfo> **)this->pad_0x0 !=
      (PtrRef<OpenWithHelper::AssociatedAppInfo> *)0x0) {
    CallDestructors(*(PtrRef<OpenWithHelper::AssociatedAppInfo> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>::CallDestructors
// Address: 180039f2c   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL::CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > >::CallDestructors(class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
::CallDestructors(PtrRef<OpenWithHelper::AssociatedAppInfo> *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::_scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

