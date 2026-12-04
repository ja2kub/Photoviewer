// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::~CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
// Address: 18003d640   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   ATL::CElementTraits<class Base::PtrRef<struct IShellItemWatcherCookie> > >::~CAtlArray<class
   Base::PtrRef<struct IShellItemWatcherCookie>,class ATL::CElementTraits<class Base::PtrRef<struct
   IShellItemWatcherCookie> > >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::
~CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
          (CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
           *this)

{
  if (*(PtrRef<IShellItemWatcherCookie> **)this->pad_0x0 != (PtrRef<IShellItemWatcherCookie> *)0x0)
  {
    CallDestructors(*(PtrRef<IShellItemWatcherCookie> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::CallConstructors
// Address: 18003e694   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<struct
   IShellItemWatcherCookie>,class ATL::CElementTraits<class Base::PtrRef<struct
   IShellItemWatcherCookie> > >::CallConstructors(class Base::PtrRef<struct IShellItemWatcherCookie>
   * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::CallConstructors(PtrRef<IShellItemWatcherCookie> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::CallDestructors
// Address: 18003e728   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<struct
   IShellItemWatcherCookie>,class ATL::CElementTraits<class Base::PtrRef<struct
   IShellItemWatcherCookie> > >::CallDestructors(class Base::PtrRef<struct IShellItemWatcherCookie>
   * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::CallDestructors(PtrRef<IShellItemWatcherCookie> *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base::PtrRef<IShellItemWatcherCookie>::_scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::RemoveAt
// Address: 1800423c4   Size: 153 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   ATL::CElementTraits<class Base::PtrRef<struct IShellItemWatcherCookie> > >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::RemoveAt(CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  __uint64 _Var2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (uVar3 = this->field_0x8, uVar3 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  CallDestructors((PtrRef<IShellItemWatcherCookie> *)(*(longlong *)this->pad_0x0 + param_1 * 8),
                  param_2);
  lVar5 = uVar3 - uVar1;
  if (lVar5 != 0) {
    _Var2 = lVar5 * 8;
    Checked::memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_Var2,
                       (void *)(*(longlong *)this->pad_0x0 + uVar1 * 8),_Var2);
  }
  this->field_0x8 = this->field_0x8 - param_2;
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::SetCount
// Address: 180043a70   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   ATL::CElementTraits<class Base::PtrRef<struct IShellItemWatcherCookie> > >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::SetCount(CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  PtrRef<IShellItemWatcherCookie> *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(PtrRef<IShellItemWatcherCookie> **)this->pad_0x0,this->field_0x8);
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
      pPVar3 = (PtrRef<IShellItemWatcherCookie> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((PtrRef<IShellItemWatcherCookie> *)
                          (*(longlong *)this->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180043b08;
      }
      pPVar3 = (PtrRef<IShellItemWatcherCookie> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_180043b08:
  this->field_0x8 = param_1;
  return true;
}

