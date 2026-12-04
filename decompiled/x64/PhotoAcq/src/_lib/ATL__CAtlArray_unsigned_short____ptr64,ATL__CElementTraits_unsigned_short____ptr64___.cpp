// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<unsigned_short*::_ptr64,ATL::CElementTraits<unsigned_short*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_>::Add
// Address: 1800285cc   Size: 95 bytes
// Mangled: ?Add@?$CAtlArray@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAA_KAEBQEAG@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<unsigned short * __ptr64,class
   ATL::CElementTraits<unsigned short * __ptr64> >::Add(unsigned short * __ptr64 const & __ptr64)
   __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_>::Add
          (CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_> *this,
          ushort **param_1)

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
  *(ushort **)(*(longlong *)this->pad_0x0 + uVar1 * 8) = *param_1;
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

