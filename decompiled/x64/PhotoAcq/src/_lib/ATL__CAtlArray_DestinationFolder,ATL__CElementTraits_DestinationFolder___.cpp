// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::~CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>
// Address: 18003507c   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::~CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::
~CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this)

{
  if (*(DestinationFolder **)this->pad_0x0 != (DestinationFolder *)0x0) {
    CallDestructors(*(DestinationFolder **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
// Address: 180035320   Size: 43 bytes
// Mangled: ??A?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QEAAAEAVDestinationFolder@@_K@Z
// ==========================================================================
/* public: class DestinationFolder & __ptr64 __cdecl ATL::CAtlArray<class DestinationFolder,class
   ATL::CElementTraits<class DestinationFolder> >::operator[](unsigned __int64) __ptr64 */

DestinationFolder * __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,
          __uint64 param_1)

{
  code *pcVar1;
  DestinationFolder *pDVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (DestinationFolder *)(param_1 * 0x218 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pDVar2 = (DestinationFolder *)(*pcVar1)();
  return pDVar2;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallConstructors
// Address: 180035570   Size: 96 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@CAXPEAVDestinationFolder@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class DestinationFolder,class
   ATL::CElementTraits<class DestinationFolder> >::CallConstructors(class DestinationFolder *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallConstructors
          (DestinationFolder *param_1,__uint64 param_2)

{
  undefined1 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined1 *)((longlong)&param_1->field_0x8 + 4);
    do {
      *(undefined ***)(puVar1 + -0xc) = &DestinationFolder::_vftable_;
      *(undefined4 *)(puVar1 + -4) = 0x27;
      *puVar1 = 1;
      StringCchCopyW((ushort *)(puVar1 + 2),0x104,(ushort *)L"");
      puVar1 = puVar1 + 0x218;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallDestructors
// Address: 1800355d8   Size: 61 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@CAXPEAVDestinationFolder@@_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static void __cdecl ATL::CAtlArray<class DestinationFolder,class
   ATL::CElementTraits<class DestinationFolder> >::CallDestructors(class DestinationFolder *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallDestructors
          (DestinationFolder *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      (*(code *)**(undefined8 **)param_1->pad_0x0)(param_1,0);
      param_1 = (DestinationFolder *)&param_1[0x21].field_0x8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::GrowBuffer
// Address: 180036470   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::GrowBuffer
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,
          __uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0x218);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(param_1,0x218);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 * 0x218;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt
// Address: 180036e44   Size: 176 bytes
// Mangled: ?InsertAt@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QEAAX_KAEBVDestinationFolder@@0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::InsertAt(unsigned __int64,class DestinationFolder const & __ptr64,unsigned
   __int64) __ptr64 */

void __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,
          __uint64 param_1,DestinationFolder *param_2,__uint64 param_3)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  lVar1 = this->field_0x8;
  if (lVar1 == 0) {
    bVar3 = SetCount(this,1,(int)param_2);
    if (!bVar3) {
LAB_180036e8c:
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else {
    bVar3 = SetCount(this,lVar1 + 1,(int)param_2);
    if (!bVar3) goto LAB_180036e8c;
    _Var4 = lVar1 * 0x218;
    CallDestructors((DestinationFolder *)(*(longlong *)this->pad_0x0 + _Var4),1);
    Checked::memmove_s((void *)((longlong)*(void **)this->pad_0x0 + 0x218),_Var4,
                       *(void **)this->pad_0x0,_Var4);
    CallConstructors(*(DestinationFolder **)this->pad_0x0,1);
  }
  DestinationFolder::operator=(*(DestinationFolder **)this->pad_0x0,param_2);
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::RemoveAt
// Address: 180038e50   Size: 152 bytes
// Mangled: ?RemoveAt@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::RemoveAt(unsigned __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::RemoveAt
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,
          __uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  __uint64 _Var4;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = this->field_0x8, uVar2 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  CallDestructors((DestinationFolder *)(*(longlong *)this->pad_0x0 + param_1 * 0x218),1);
  lVar5 = uVar2 - uVar1;
  if (lVar5 != 0) {
    _Var4 = lVar5 * 0x218;
    Checked::memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 0x218),_Var4,
                       (void *)(uVar1 * 0x218 + *(longlong *)this->pad_0x0),_Var4);
  }
  this->field_0x8 = this->field_0x8 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::SetCount
// Address: 180039548   Size: 178 bytes
// Mangled: ?SetCount@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::SetCount
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,
          __uint64 param_1,int param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(DestinationFolder **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar3 = GrowBuffer(this,param_1);
      if (!bVar3) {
        return bVar3;
      }
      uVar1 = this->field_0x8;
      uVar2 = this->field_0x8;
    }
    else {
      uVar1 = this->field_0x8;
      uVar2 = uVar1;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((DestinationFolder *)(param_1 * 0x218 + *(longlong *)this->pad_0x0),
                          uVar1 - param_1);
        }
        goto LAB_1800395e4;
      }
    }
    CallConstructors((DestinationFolder *)(uVar1 * 0x218 + *(longlong *)this->pad_0x0),
                     param_1 - uVar2);
  }
LAB_1800395e4:
  this->field_0x8 = param_1;
  return true;
}

