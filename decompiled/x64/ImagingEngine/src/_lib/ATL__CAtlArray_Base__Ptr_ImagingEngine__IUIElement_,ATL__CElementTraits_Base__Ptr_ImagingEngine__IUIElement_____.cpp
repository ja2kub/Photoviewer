// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>::CallConstructors
// Address: 18005ee5c   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@UIUIElement@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::Ptr<struct
   ImagingEngine::IUIElement>,class ATL::CElementTraits<class Base::Ptr<struct
   ImagingEngine::IUIElement> > >::CallConstructors(class Base::Ptr<struct
   ImagingEngine::IUIElement> * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
::CallConstructors(Ptr<ImagingEngine::IUIElement> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>::CallDestructors
// Address: 18005ee94   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@UIUIElement@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::Ptr<struct
   ImagingEngine::IUIElement>,class ATL::CElementTraits<class Base::Ptr<struct
   ImagingEngine::IUIElement> > >::CallDestructors(class Base::Ptr<struct ImagingEngine::IUIElement>
   * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
::CallDestructors(Ptr<ImagingEngine::IUIElement> *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base::Ptr<ImagingEngine::IUIElement>::_scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>::SetCount
// Address: 180060bb4   Size: 113 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class Base::Ptr<struct ImagingEngine::IUIElement>,class
   ATL::CElementTraits<class Base::Ptr<struct ImagingEngine::IUIElement> > >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
::SetCount(CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  Ptr<ImagingEngine::IUIElement> *pPVar3;
  
  if ((ulonglong)this->field_0x10 < param_1) {
    bVar2 = CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
            ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                          *)this,param_1);
    if (!bVar2) {
      return bVar2;
    }
    uVar1 = this->field_0x8;
    pPVar3 = (Ptr<ImagingEngine::IUIElement> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
  }
  else {
    uVar1 = this->field_0x8;
    if (param_1 <= uVar1) {
      if (param_1 < uVar1) {
        CallDestructors((Ptr<ImagingEngine::IUIElement> *)(*(longlong *)this->pad_0x0 + param_1 * 8)
                        ,uVar1 - param_1);
      }
      goto LAB_180060c14;
    }
    pPVar3 = (Ptr<ImagingEngine::IUIElement> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
  }
  CallConstructors(pPVar3,param_1 - uVar1);
LAB_180060c14:
  this->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>::~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
// Address: 180097d14   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::Ptr<struct ImagingEngine::IUIElement>,class
   ATL::CElementTraits<class Base::Ptr<struct ImagingEngine::IUIElement> > >::~CAtlArray<class
   Base::Ptr<struct ImagingEngine::IUIElement>,class ATL::CElementTraits<class Base::Ptr<struct
   ImagingEngine::IUIElement> > >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
::
~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
          (CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
           *this)

{
  if (*(Ptr<ImagingEngine::IUIElement> **)this->pad_0x0 != (Ptr<ImagingEngine::IUIElement> *)0x0) {
    CallDestructors(*(Ptr<ImagingEngine::IUIElement> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

