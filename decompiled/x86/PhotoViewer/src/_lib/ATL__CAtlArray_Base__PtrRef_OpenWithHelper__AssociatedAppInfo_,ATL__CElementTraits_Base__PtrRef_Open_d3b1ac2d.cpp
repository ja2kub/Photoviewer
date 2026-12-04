// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>::~CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
// Address: 1000cefe   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL::CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > >::~CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL::CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > >(void) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
::
~CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
          (CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
           *this)

{
  PtrRef<OpenWithHelper::AssociatedAppInfo> *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>::CallDestructors
// Address: 1000cfd1   Size: 40 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL::CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > >::CallDestructors(class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> *,unsigned int) */

void ATL::
     CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
     ::CallDestructors(PtrRef<OpenWithHelper::AssociatedAppInfo> *param_1,uint param_2)

{
  RefCountBase *this;
  int in_ECX;
  uint in_EDX;
  uint uVar1;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      this = *(RefCountBase **)(in_ECX + uVar1 * 4);
      if (this != (RefCountBase *)0x0) {
        Base::RefCountBase::BaseRelease(this);
        *(undefined4 *)(in_ECX + uVar1 * 4) = 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>::RemoveAll
// Address: 1005bfe1   Size: 89 bytes
// Mangled: ?RemoveAll@?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL::CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > >::RemoveAll(void) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
::RemoveAll(CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
            *this)

{
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors((PtrRef<OpenWithHelper::AssociatedAppInfo> *)
                    (___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    o_free(*(undefined4 *)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  ExceptionList = local_10;
  return;
}

