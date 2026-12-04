// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::~CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
// Address: 180074350   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::PtrRef<struct ImagingEngine::ILayerNative>,class
   ATL::CElementTraits<class Base::PtrRef<struct ImagingEngine::ILayerNative> > >::~CAtlArray<class
   Base::PtrRef<struct ImagingEngine::ILayerNative>,class ATL::CElementTraits<class
   Base::PtrRef<struct ImagingEngine::ILayerNative> > >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::
~CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
          (CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
           *this)

{
  if (*(PtrRef<ImagingEngine::ILayerNative> **)this->pad_0x0 !=
      (PtrRef<ImagingEngine::ILayerNative> *)0x0) {
    CallDestructors(*(PtrRef<ImagingEngine::ILayerNative> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::CallConstructors
// Address: 180074864   Size: 55 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<struct
   ImagingEngine::ILayerNative>,class ATL::CElementTraits<class Base::PtrRef<struct
   ImagingEngine::ILayerNative> > >::CallConstructors(class Base::PtrRef<struct
   ImagingEngine::ILayerNative> * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::CallConstructors(PtrRef<ImagingEngine::ILayerNative> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
    do {
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::CallDestructors
// Address: 1800748a4   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<struct
   ImagingEngine::ILayerNative>,class ATL::CElementTraits<class Base::PtrRef<struct
   ImagingEngine::ILayerNative> > >::CallDestructors(class Base::PtrRef<struct
   ImagingEngine::ILayerNative> * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::CallDestructors(PtrRef<ImagingEngine::ILayerNative> *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base::PtrRef<ImagingEngine::ILayerNative>::_scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::InsertAt
// Address: 180074ed4   Size: 263 bytes
// Mangled: ?InsertAt@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAAX_KAEBV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL::CAtlArray<class Base::PtrRef<struct ImagingEngine::ILayerNative>,class
   ATL::CElementTraits<class Base::PtrRef<struct ImagingEngine::ILayerNative> > >::InsertAt(unsigned
   __int64,class Base::PtrRef<struct ImagingEngine::ILayerNative> const & __ptr64,unsigned __int64)
   __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::InsertAt(CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
           *this,__uint64 param_1,PtrRef<ImagingEngine::ILayerNative> *param_2,__uint64 param_3)

{
  rsize_t _DstSize;
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  bool bVar6;
  errno_t eVar7;
  ulonglong uVar8;
  
  uVar1 = this->field_0x8;
  uVar8 = param_1;
  if (param_1 < uVar1) {
    bVar6 = SetCount(this,uVar1 + 1,(int)param_2);
    if (!bVar6) goto LAB_180074f2c;
    CallDestructors((PtrRef<ImagingEngine::ILayerNative> *)(*(longlong *)this->pad_0x0 + uVar1 * 8),
                    1);
    _DstSize = (uVar1 - param_1) * 8;
    eVar7 = memmove_s((void *)(*(longlong *)this->pad_0x0 + (param_1 + 1) * 8),_DstSize,
                      (void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_DstSize);
    AtlCrtErrorCheck(eVar7);
    CallConstructors((PtrRef<ImagingEngine::ILayerNative> *)
                     (*(longlong *)this->pad_0x0 + param_1 * 8),1);
  }
  else {
    bVar6 = SetCount(this,param_1 + 1,(int)param_2);
    if (!bVar6) {
LAB_180074f2c:
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  for (; uVar8 < param_1 + 1; uVar8 = uVar8 + 1) {
    lVar2 = *(longlong *)this->pad_0x0;
    plVar3 = *(longlong **)param_2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
    plVar4 = *(longlong **)(lVar2 + uVar8 * 8);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x10))();
    }
    *(longlong **)(lVar2 + uVar8 * 8) = plVar3;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::RemoveAt
// Address: 180075368   Size: 148 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class Base::PtrRef<struct ImagingEngine::ILayerNative>,class
   ATL::CElementTraits<class Base::PtrRef<struct ImagingEngine::ILayerNative> > >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::RemoveAt(CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  rsize_t _DstSize;
  ulonglong uVar2;
  code *pcVar3;
  errno_t eVar4;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = this->field_0x8, uVar2 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  CallDestructors((PtrRef<ImagingEngine::ILayerNative> *)(*(longlong *)this->pad_0x0 + param_1 * 8),
                  1);
  lVar5 = uVar2 - uVar1;
  if (lVar5 != 0) {
    _DstSize = lVar5 * 8;
    eVar4 = memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_DstSize,
                      (void *)(*(longlong *)this->pad_0x0 + uVar1 * 8),_DstSize);
    AtlCrtErrorCheck(eVar4);
  }
  this->field_0x8 = this->field_0x8 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::SetCount
// Address: 180075648   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class Base::PtrRef<struct ImagingEngine::ILayerNative>,class
   ATL::CElementTraits<class Base::PtrRef<struct ImagingEngine::ILayerNative> > >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::SetCount(CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  PtrRef<ImagingEngine::ILayerNative> *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(PtrRef<ImagingEngine::ILayerNative> **)this->pad_0x0,this->field_0x8);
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
      pPVar3 = (PtrRef<ImagingEngine::ILayerNative> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((PtrRef<ImagingEngine::ILayerNative> *)
                          (*(longlong *)this->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_1800756e0;
      }
      pPVar3 = (PtrRef<ImagingEngine::ILayerNative> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_1800756e0:
  this->field_0x8 = param_1;
  return true;
}

