// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>::operator[]
// Address: 180011590   Size: 47 bytes
// Mangled: ??A?$CAtlArray@UNodeMap@EffectGraphCopier@ImagingEngine@@V?$CElementTraits@UNodeMap@EffectGraphCopier@ImagingEngine@@@ATL@@@ATL@@QEAAAEAUNodeMap@EffectGraphCopier@ImagingEngine@@_K@Z
// ==========================================================================
/* public: struct ImagingEngine::EffectGraphCopier::NodeMap & __ptr64 __cdecl ATL::CAtlArray<struct
   ImagingEngine::EffectGraphCopier::NodeMap,class ATL::CElementTraits<struct
   ImagingEngine::EffectGraphCopier::NodeMap> >::operator[](unsigned __int64) __ptr64 */

NodeMap * __thiscall
ATL::
CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
::operator[](CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
             *this,__uint64 param_1)

{
  code *pcVar1;
  NodeMap *pNVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (NodeMap *)(*(longlong *)this->pad_0x0 + param_1 * 0x18);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pNVar2 = (NodeMap *)(*pcVar1)();
  return pNVar2;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>::GrowBuffer
// Address: 180018800   Size: 221 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UNodeMap@EffectGraphCopier@ImagingEngine@@V?$CElementTraits@UNodeMap@EffectGraphCopier@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct ImagingEngine::EffectGraphCopier::NodeMap,class
   ATL::CElementTraits<struct ImagingEngine::EffectGraphCopier::NodeMap> >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
::GrowBuffer(CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,0x18);
      *(longlong *)this->pad_0x0 = lVar3;
      if (lVar3 == 0) {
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
      _Dst = (void *)_o_calloc(param_1,0x18);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = this->field_0x8 * 0x18;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>::~CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
// Address: 1800188e4   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UNodeMap@EffectGraphCopier@ImagingEngine@@V?$CElementTraits@UNodeMap@EffectGraphCopier@ImagingEngine@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct ImagingEngine::EffectGraphCopier::NodeMap,class
   ATL::CElementTraits<struct ImagingEngine::EffectGraphCopier::NodeMap> >::~CAtlArray<struct
   ImagingEngine::EffectGraphCopier::NodeMap,class ATL::CElementTraits<struct
   ImagingEngine::EffectGraphCopier::NodeMap> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
::
~CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
          (CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
           *this)

{
  if (*(NodeMap **)this->pad_0x0 != (NodeMap *)0x0) {
    CallDestructors(*(NodeMap **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>::CallDestructors
// Address: 180018a5c   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UNodeMap@EffectGraphCopier@ImagingEngine@@V?$CElementTraits@UNodeMap@EffectGraphCopier@ImagingEngine@@@ATL@@@ATL@@CAXPEAUNodeMap@EffectGraphCopier@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct
   ImagingEngine::EffectGraphCopier::NodeMap,class ATL::CElementTraits<struct
   ImagingEngine::EffectGraphCopier::NodeMap> >::CallDestructors(struct
   ImagingEngine::EffectGraphCopier::NodeMap * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
::CallDestructors(NodeMap *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap(param_1);
      param_1 = (NodeMap *)&param_1[1].field_0x8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>::RemoveAt
// Address: 180018e3c   Size: 154 bytes
// Mangled: ?RemoveAt@?$CAtlArray@UNodeMap@EffectGraphCopier@ImagingEngine@@V?$CElementTraits@UNodeMap@EffectGraphCopier@ImagingEngine@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<struct ImagingEngine::EffectGraphCopier::NodeMap,class
   ATL::CElementTraits<struct ImagingEngine::EffectGraphCopier::NodeMap> >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
::RemoveAt(CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  errno_t eVar4;
  rsize_t _DstSize;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = this->field_0x8, uVar2 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  CallDestructors((NodeMap *)(*(longlong *)this->pad_0x0 + param_1 * 0x18),1);
  lVar5 = uVar2 - uVar1;
  if (lVar5 != 0) {
    _DstSize = lVar5 * 0x18;
    eVar4 = memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 0x18),_DstSize,
                      (void *)(*(longlong *)this->pad_0x0 + uVar1 * 0x18),_DstSize);
    AtlCrtErrorCheck(eVar4);
  }
  this->field_0x8 = this->field_0x8 + -1;
  return;
}

