// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
// Address: 1800044f0   Size: 29 bytes
// Mangled: ??1?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int>
   >::~CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this)

{
  if (*(longlong *)this->pad_0x0 != 0) {
    _o_free();
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::operator[]
// Address: 1800a7f60   Size: 40 bytes
// Mangled: ??A?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAAAEAI_K@Z
// ==========================================================================
/* public: unsigned int & __ptr64 __cdecl ATL::CAtlArray<unsigned int,class
   ATL::CElementTraits<unsigned int> >::operator[](unsigned __int64) __ptr64 */

uint * __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::operator[]
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,__uint64 param_1)

{
  code *pcVar1;
  uint *puVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (uint *)(*(longlong *)this->pad_0x0 + param_1 * 4);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  puVar2 = (uint *)(*pcVar1)();
  return puVar2;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
// Address: 1800a9320   Size: 217 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int>
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,__uint64 param_1)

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
      lVar3 = _o_calloc(param_1,4);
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
      _Dst = (void *)_o_calloc(param_1,4);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = this->field_0x8 << 2;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

