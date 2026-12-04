// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL___Copy,ATL__CComSingleThreadModel>
#include "../../compat.h"

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL___Copy,ATL__CComSingleThreadModel>Clone
// Address: 100396a0   Size: 11 bytes
// Mangled: ?Clone@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJPAPAUIEnumString@@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel>Clone(struct IEnumString * *) */

long ATL__CComEnum__Clone(IEnumString **param_1)

{
  long lVar1;
  IEnumString **in_stack_00000008;
  
  lVar1 = CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Clone((CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                   *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL___Copy,ATL__CComSingleThreadModel>Reset
// Address: 100396c0   Size: 20 bytes
// Mangled: ?Reset@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel>Reset(void) */

long ATL__CComEnum__Reset(void *self)

{
  *(undefined4 *)((int)self + 0x10) = *(undefined4 *)((int)self + 8);
  return 0;
}

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL___Copy,ATL__CComSingleThreadModel>Skip
// Address: 100396e0   Size: 11 bytes
// Mangled: ?Skip@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel>Skip(unsigned long) */

long ATL__CComEnum__Skip(ulong param_1)

{
  long lVar1;
  ulong in_stack_00000008;
  
  lVar1 = CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Skip((CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                  *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL___Copy,ATL__CComSingleThreadModel>Next
// Address: 10039700   Size: 11 bytes
// Mangled: ?Next@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJKPAPAGPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel>Next(unsigned long,unsigned short * *,unsigned long *) */

long ATL__CComEnum__Next(ulong param_1,ushort **param_2,ulong *param_3)

{
  long lVar1;
  ulong *in_stack_00000010;
  
  lVar1 = CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Next((CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                  *)param_1,(ulong)param_2,(ushort **)param_3,in_stack_00000010);
  return lVar1;
}

