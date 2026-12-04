// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
// Address: 180038730   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path>
   >::~CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this)

{
  if (*(Path **)this->pad_0x0 != (Path *)0x0) {
    CallDestructors(*(Path **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallDestructors
// Address: 180039f68   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CAXPEAVPath@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> >::CallDestructors(class Base::Path * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallDestructors
          (Path *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallConstructors
// Address: 18003e6cc   Size: 83 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CAXPEAVPath@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> >::CallConstructors(class Base::Path * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallConstructors
          (Path *param_1,__uint64 param_2)

{
  CAtlStringMgr *pCVar1;
  
  for (; param_2 != 0; param_2 = param_2 - 1) {
    pCVar1 = Base::String::GetBaseStringManager();
    CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)param_1,(IAtlStringMgr *)pCVar1);
    param_1 = param_1 + 8;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
// Address: 180043b28   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path>
   >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this,__uint64 param_1,int param_2
          )

{
  ulonglong uVar1;
  bool bVar2;
  Path *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(Path **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
              ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                            *)this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pPVar3 = (Path *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((Path *)(*(longlong *)this->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180043bc0;
      }
      pPVar3 = (Path *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_180043bc0:
  this->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add
// Address: 18006cd74   Size: 100 bytes
// Mangled: ?Add@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QEAA_KAEBVPath@Base@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> >::Add(class Base::Path const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this,Path *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar1) {
    bVar3 = CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
            ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                          *)this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)(*(longlong *)this->pad_0x0 + uVar1 * 8),(String *)param_1);
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

