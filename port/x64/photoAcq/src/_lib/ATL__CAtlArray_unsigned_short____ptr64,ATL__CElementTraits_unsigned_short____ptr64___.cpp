// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<unsigned_short*::_ptr64,ATL__CElementTraits<unsigned_short*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<unsigned_short*___ptr64,ATL__CElementTraits<unsigned_short*___ptr64>_>::Add
// Address: 1800285cc   Size: 95 bytes
// Mangled: ?Add@?$CAtlArray@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAA_KAEBQEAG@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<unsigned short * __ptr64,class
   ATL__CElementTraits__unsignedshort_ptr64 >::Add(unsigned short * __ptr64 const & __ptr64)
   __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__unsigned_short_ptr64_ATL_CElementTraits_unsigned_short_ptr64__Add
          (CAtlArray__unsigned_short_ptr64_ATL_CElementTraits_unsigned_short_ptr64 *self,
          ushort **param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__GrowBuffer((CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
                          *)self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  *(ushort **)(*(longlong *)self->pad_0x0 + uVar1 * 8) = *param_1;
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

