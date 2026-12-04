// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
// Address: 18006dcf0   Size: 20 bytes
// Mangled: ??0?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int>
   >::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int> >(void) __ptr64 */

CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> * __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this)

{
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::Add
// Address: 18006e6f0   Size: 90 bytes
// Mangled: ?Add@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAA_KI@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned
   int> >::Add(unsigned int) __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::Add
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,uint param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar1) {
    bVar3 = GrowBuffer(this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  *(uint *)(*(longlong *)this->pad_0x0 + uVar1 * 4) = param_1;
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
// Address: 18006f33c   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int>
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,__uint64 param_1)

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
      lVar2 = _o_calloc(param_1,4);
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
      pvVar3 = (void *)_o_calloc(param_1,4);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 << 2;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

