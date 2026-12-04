// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::SetCount
// Address: 1800349cc   Size: 134 bytes
// Mangled: ?SetCount@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class NavigationBarButton,class ATL::CElementTraits<class
   NavigationBarButton> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::SetCount
          (CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *this,
          __uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar1 = CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::GrowBuffer
                        ((CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *)this,
                         param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = this->field_0x8;
    }
    else {
      uVar2 = this->field_0x8;
      if (param_1 <= uVar2) goto LAB_180034a3c;
    }
    CallConstructors((NavigationBarButton *)(*(longlong *)this->pad_0x0 + uVar2 * 0x18),
                     param_1 - uVar2);
  }
LAB_180034a3c:
  this->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::operator[]
// Address: 1800608c0   Size: 47 bytes
// Mangled: ??A?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@QEBAAEBVNavigationBarButton@@_K@Z
// ==========================================================================
/* public: class NavigationBarButton const & __ptr64 __cdecl ATL::CAtlArray<class
   NavigationBarButton,class ATL::CElementTraits<class NavigationBarButton> >::operator[](unsigned
   __int64)const __ptr64 */

NavigationBarButton * __thiscall
ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::operator[]
          (CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *this,
          __uint64 param_1)

{
  code *pcVar1;
  NavigationBarButton *pNVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (NavigationBarButton *)(*(longlong *)this->pad_0x0 + param_1 * 0x18);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pNVar2 = (NavigationBarButton *)(*pcVar1)();
  return pNVar2;
}

// ==========================================================================
// ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::CallConstructors
// Address: 1800758e0   Size: 43 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@CAXPEAVNavigationBarButton@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class NavigationBarButton,class
   ATL::CElementTraits<class NavigationBarButton> >::CallConstructors(class NavigationBarButton *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::CallConstructors
          (NavigationBarButton *param_1,__uint64 param_2)

{
  NavigationBarButton *pNVar1;
  
  if (param_2 != 0) {
    pNVar1 = param_1 + 8;
    do {
      pNVar1[-8] = (NavigationBarButton)0x0;
      *(undefined8 *)(pNVar1 + -4) = 0;
      *(undefined8 *)(pNVar1 + 8) = 0;
      pNVar1 = pNVar1 + 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

