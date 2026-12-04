// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>::~CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
// Address: 1800a7d40   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Node>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Node> > >::~CAtlArray<class
   Base::PtrRef<class ImagingEngine::Node>,class ATL::CElementTraits<class Base::PtrRef<class
   ImagingEngine::Node> > >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
::
~CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
          (CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
           *this)

{
  if (*(PtrRef<ImagingEngine::Node> **)this->pad_0x0 != (PtrRef<ImagingEngine::Node> *)0x0) {
    CallDestructors(*(PtrRef<ImagingEngine::Node> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>::CallConstructors
// Address: 1800a8498   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VNode@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Node>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Node> > >::CallConstructors(class
   Base::PtrRef<class ImagingEngine::Node> * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
::CallConstructors(PtrRef<ImagingEngine::Node> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>::CallDestructors
// Address: 1800a850c   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VNode@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Node>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Node> > >::CallDestructors(class
   Base::PtrRef<class ImagingEngine::Node> * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
::CallDestructors(PtrRef<ImagingEngine::Node> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>::SetCount
// Address: 1800aa0f0   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Node>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Node> > >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
::SetCount(CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  PtrRef<ImagingEngine::Node> *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(PtrRef<ImagingEngine::Node> **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
              ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                            *)this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pPVar3 = (PtrRef<ImagingEngine::Node> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((PtrRef<ImagingEngine::Node> *)(*(longlong *)this->pad_0x0 + param_1 * 8),
                          uVar1 - param_1);
        }
        goto LAB_1800aa188;
      }
      pPVar3 = (PtrRef<ImagingEngine::Node> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_1800aa188:
  this->field_0x8 = param_1;
  return true;
}

