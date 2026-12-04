// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
// Address: 1800078dc   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class Base::String>
   >::~CAtlArray<class Base::String,class ATL::CElementTraits<class Base::String> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this)

{
  if (*(String **)this->pad_0x0 != (String *)0x0) {
    CallDestructors(*(String **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallDestructors
// Address: 180008488   Size: 52 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CAXPEAVString@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::CallDestructors(class Base::String * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallDestructors
          (String *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base::String::_scalar_deleting_destructor_(param_1,0);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
// Address: 18000cdc8   Size: 40 bytes
// Mangled: ??A?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAAEAVString@Base@@_K@Z
// ==========================================================================
/* public: class Base::String & __ptr64 __cdecl ATL::CAtlArray<class Base::String,class
   ATL::CElementTraits<class Base::String> >::operator[](unsigned __int64) __ptr64 */

String * __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this,__uint64 param_1)

{
  code *pcVar1;
  String *pSVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (String *)(*(longlong *)this->pad_0x0 + param_1 * 8);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pSVar2 = (String *)(*pcVar1)();
  return pSVar2;
}

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
// Address: 18000ce34   Size: 100 bytes
// Mangled: ?Add@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA_KPEBG@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<class Base::String,class
   ATL::CElementTraits<class Base::String> >::Add(unsigned short const * __ptr64) __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this,ushort *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar1) {
    bVar3 = CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
            ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                          *)this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  Base::String::String((String *)(*(longlong *)this->pad_0x0 + uVar1 * 8),param_1);
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Append
// Address: 18002f7a4   Size: 134 bytes
// Mangled: ?Append@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA_KAEBV12@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<class Base::String,class
   ATL::CElementTraits<class Base::String> >::Append(class ATL::CAtlArray<class Base::String,class
   ATL::CElementTraits<class Base::String> > const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Append
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this,
          CAtlArray<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *param_1)

{
  code *pcVar1;
  bool bVar2;
  __uint64 _Var3;
  CSimpleStringT<unsigned_short,0> *this_00;
  longlong lVar4;
  longlong lVar5;
  int in_R8D;
  
  _Var3 = this->field_0x8;
  bVar2 = SetCount(this,*(longlong *)(param_1 + 8) + _Var3,in_R8D);
  if (!bVar2) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    _Var3 = (*pcVar1)();
    return _Var3;
  }
  lVar5 = *(longlong *)(param_1 + 8);
  this_00 = (CSimpleStringT<unsigned_short,0> *)(*(longlong *)this->pad_0x0 + _Var3 * 8);
  if (lVar5 != 0) {
    lVar4 = *(longlong *)param_1 - (longlong)this_00;
    do {
      CSimpleStringT<unsigned_short,0>::operator=(this_00,this_00 + lVar4);
      this_00 = this_00 + 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return _Var3;
}

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallConstructors
// Address: 18002f8cc   Size: 83 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CAXPEAVString@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::CallConstructors(class Base::String * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallConstructors
          (String *param_1,__uint64 param_2)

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
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::SetCount
// Address: 180033984   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::SetCount
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this,__uint64 param_1,
          int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  String *pSVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(String **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
              ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                            *)this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pSVar3 = (String *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((String *)(*(longlong *)this->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180033a1c;
      }
      pSVar3 = (String *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pSVar3,param_1 - uVar1);
  }
LAB_180033a1c:
  this->field_0x8 = param_1;
  return true;
}

