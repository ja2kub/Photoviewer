// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>::SetCount
// Address: 100a6b70   Size: 252 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class Base::Ptr<struct ImagingEngine::IUIElement>,class
   ATL::CElementTraits<class Base::Ptr<struct ImagingEngine::IUIElement> > >::SetCount(unsigned
   int,int) */

bool __thiscall
ATL::
CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
::SetCount(CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
           *this,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_ESI;
  PtrRef<ImagingEngine::Node> *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    uVar4 = param_1;
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 4,unaff_EDI,unaff_ESI
                        );
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = uVar4;
    CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
    ::CallConstructors(unaff_EDI,unaff_ESI);
  }
  else {
    if (*(uint *)(this->pad_0x0 + 4) < param_1) {
      CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
      ::CallConstructors(unaff_EDI,unaff_ESI);
      *(uint *)(this->pad_0x0 + 4) = param_1;
      return true;
    }
    if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
      CallDestructors((Ptr<ImagingEngine::IUIElement> *)unaff_EDI,unaff_ESI);
      *(uint *)(this->pad_0x0 + 4) = param_1;
      return true;
    }
  }
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>::CallDestructors
// Address: 100a6fc0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$Ptr@UIUIElement@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::Ptr<struct
   ImagingEngine::IUIElement>,class ATL::CElementTraits<class Base::Ptr<struct
   ImagingEngine::IUIElement> > >::CallDestructors(class Base::Ptr<struct ImagingEngine::IUIElement>
   *,unsigned int) */

void ATL::
     CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
     ::CallDestructors(Ptr<ImagingEngine::IUIElement> *param_1,uint param_2)

{
  void *pvVar1;
  int in_ECX;
  uint in_EDX;
  uint uVar2;
  
  uVar2 = 0;
  if (in_EDX != 0) {
    do {
      pvVar1 = *(void **)(in_ECX + uVar2 * 4);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1,4);
        *(undefined4 *)(in_ECX + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < in_EDX);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>::~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
// Address: 100e4910   Size: 83 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::Ptr<struct ImagingEngine::IUIElement>,class
   ATL::CElementTraits<class Base::Ptr<struct ImagingEngine::IUIElement> > >::~CAtlArray<class
   Base::Ptr<struct ImagingEngine::IUIElement>,class ATL::CElementTraits<class Base::Ptr<struct
   ImagingEngine::IUIElement> > >(void) */

void __thiscall
ATL::
CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
::
~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
          (CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
           *this)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  
  iVar1 = *(int *)this->pad_0x0;
  if (iVar1 != 0) {
    uVar2 = *(uint *)(this->pad_0x0 + 4);
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        pvVar3 = *(void **)(iVar1 + uVar4 * 4);
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3,4);
          *(undefined4 *)(iVar1 + uVar4 * 4) = 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

