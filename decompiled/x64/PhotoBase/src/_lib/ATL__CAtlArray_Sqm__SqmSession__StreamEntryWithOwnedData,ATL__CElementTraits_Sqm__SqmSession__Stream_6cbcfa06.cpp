// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::~CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
// Address: 180003030   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct Sqm::SqmSession::StreamEntryWithOwnedData,class
   ATL::CElementTraits<struct Sqm::SqmSession::StreamEntryWithOwnedData> >::~CAtlArray<struct
   Sqm::SqmSession::StreamEntryWithOwnedData,class ATL::CElementTraits<struct
   Sqm::SqmSession::StreamEntryWithOwnedData> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
::
~CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
          (CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
           *this)

{
  if (*(StreamEntryWithOwnedData **)this->pad_0x0 != (StreamEntryWithOwnedData *)0x0) {
    CallDestructors(*(StreamEntryWithOwnedData **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::CallConstructors
// Address: 18000372c   Size: 89 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@CAXPEAUStreamEntryWithOwnedData@SqmSession@Sqm@@_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static void __cdecl ATL::CAtlArray<struct
   Sqm::SqmSession::StreamEntryWithOwnedData,class ATL::CElementTraits<struct
   Sqm::SqmSession::StreamEntryWithOwnedData> >::CallConstructors(struct
   Sqm::SqmSession::StreamEntryWithOwnedData * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
::CallConstructors(StreamEntryWithOwnedData *param_1,__uint64 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (param_2 != 0) {
    plVar2 = &param_1->field_0x8;
    do {
      lVar1 = (**(code **)(g_stringCRTMgr + 0x18))(&g_stringCRTMgr);
      *plVar2 = lVar1 + 0x18;
      plVar2 = plVar2 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::CallDestructors
// Address: 18000379c   Size: 78 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@CAXPEAUStreamEntryWithOwnedData@SqmSession@Sqm@@_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static void __cdecl ATL::CAtlArray<struct
   Sqm::SqmSession::StreamEntryWithOwnedData,class ATL::CElementTraits<struct
   Sqm::SqmSession::StreamEntryWithOwnedData> >::CallDestructors(struct
   Sqm::SqmSession::StreamEntryWithOwnedData * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
::CallDestructors(StreamEntryWithOwnedData *param_1,__uint64 param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  
  if (param_2 != 0) {
    plVar4 = &param_1->field_0x8;
    do {
      lVar3 = *plVar4;
      LOCK();
      piVar1 = (int *)(lVar3 + -8);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 2) {
        (**(code **)(**(longlong **)(lVar3 + -0x18) + 8))();
      }
      plVar4 = plVar4 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::GrowBuffer
// Address: 180004894   Size: 250 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct Sqm::SqmSession::StreamEntryWithOwnedData,class
   ATL::CElementTraits<struct Sqm::SqmSession::StreamEntryWithOwnedData> >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
::GrowBuffer(CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *_Dst;
  undefined4 *puVar3;
  ulonglong uVar4;
  size_t _Size;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0x10);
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
      _Dst = (void *)_o_calloc(param_1,0x10);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _Size = this->field_0x8 << 4;
      if (_Size != 0) {
        if (*(void **)this->pad_0x0 == (void *)0x0) {
          puVar3 = (undefined4 *)_o__errno();
          *puVar3 = 0x16;
          _o__invalid_parameter_noinfo();
                    /* WARNING: Subroutine does not return */
          BaseAtlThrow(-0x7ff8ffa9);
        }
        memcpy(_Dst,*(void **)this->pad_0x0,_Size);
      }
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::RemoveAll
// Address: 180006120   Size: 70 bytes
// Mangled: ?RemoveAll@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<struct Sqm::SqmSession::StreamEntryWithOwnedData,class
   ATL::CElementTraits<struct Sqm::SqmSession::StreamEntryWithOwnedData> >::RemoveAll(void) __ptr64
    */

void __thiscall
ATL::
CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
::RemoveAll(CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
            *this)

{
  if (*(StreamEntryWithOwnedData **)this->pad_0x0 != (StreamEntryWithOwnedData *)0x0) {
    CallDestructors(*(StreamEntryWithOwnedData **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  return;
}

// ==========================================================================
// ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::SetCount
// Address: 1800069b0   Size: 180 bytes
// Mangled: ?SetCount@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct Sqm::SqmSession::StreamEntryWithOwnedData,class
   ATL::CElementTraits<struct Sqm::SqmSession::StreamEntryWithOwnedData> >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
::SetCount(CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  StreamEntryWithOwnedData *pSVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(StreamEntryWithOwnedData **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = GrowBuffer(this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pSVar3 = (StreamEntryWithOwnedData *)(uVar1 * 0x10 + *(longlong *)this->pad_0x0);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((StreamEntryWithOwnedData *)(param_1 * 0x10 + *(longlong *)this->pad_0x0),
                          uVar1 - param_1);
        }
        goto LAB_180006a4e;
      }
      pSVar3 = (StreamEntryWithOwnedData *)(uVar1 * 0x10 + *(longlong *)this->pad_0x0);
    }
    CallConstructors(pSVar3,param_1 - uVar1);
  }
LAB_180006a4e:
  this->field_0x8 = param_1;
  return true;
}

