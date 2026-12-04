// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<int,ATL::CElementTraits<int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<int,ATL::CElementTraits<int>_>::CallConstructors
// Address: 18005a588   Size: 9 bytes
// Mangled: ?CallConstructors@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@CAXPEAH_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<int,class ATL::CElementTraits<int>
   >::CallConstructors(int * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<int,ATL::CElementTraits<int>_>::CallConstructors(int *param_1,__uint64 param_2)

{
  return;
}

// ==========================================================================
// ATL::CAtlArray<int,ATL::CElementTraits<int>_>::operator[]
// Address: 180072b74   Size: 40 bytes
// Mangled: ??A?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEAAAEAH_K@Z
// ==========================================================================
/* public: int & __ptr64 __cdecl ATL::CAtlArray<int,class ATL::CElementTraits<int>
   >::operator[](unsigned __int64) __ptr64 */

int * __thiscall
ATL::CAtlArray<int,ATL::CElementTraits<int>_>::operator[]
          (CAtlArray<int,ATL::CElementTraits<int>_> *this,__uint64 param_1)

{
  code *pcVar1;
  int *piVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (int *)(*(longlong *)this->pad_0x0 + param_1 * 4);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  piVar2 = (int *)(*pcVar1)();
  return piVar2;
}

// ==========================================================================
// ATL::CAtlArray<int,ATL::CElementTraits<int>_>::GrowBuffer
// Address: 180072c88   Size: 220 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<int,class ATL::CElementTraits<int> >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<int,ATL::CElementTraits<int>_>::GrowBuffer
          (CAtlArray<int,ATL::CElementTraits<int>_> *this,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  ulonglong uVar6;
  
  uVar1 = this->field_0x10;
  if (uVar1 < 4) {
    if (*(longlong *)this->pad_0x0 == 0) {
      if (*(uint *)&this->field_0x18 < 5) {
        uVar6 = 4;
      }
      else {
        uVar6 = (ulonglong)*(int *)&this->field_0x18;
      }
      lVar2 = _o_calloc(uVar6,4);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      uVar4 = (longlong)*(int *)&this->field_0x18;
      if ((longlong)*(int *)&this->field_0x18 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < 4 - uVar1) {
          uVar4 = 4 - uVar1;
        }
      }
      uVar6 = 4;
      if (4 < uVar1 + uVar4) {
        uVar6 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(uVar6,4);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 << 2;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = uVar6;
  }
  return true;
}

