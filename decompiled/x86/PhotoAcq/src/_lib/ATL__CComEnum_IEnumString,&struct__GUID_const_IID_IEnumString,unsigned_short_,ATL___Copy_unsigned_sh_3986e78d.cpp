// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComEnum<IEnumString,&struct::GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>::Clone
// Address: 100396a0   Size: 11 bytes
// Mangled: ?Clone@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJPAPAUIEnumString@@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel>::Clone(struct IEnumString * *) */

long ATL::
     CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>
     ::Clone(IEnumString **param_1)

{
  long lVar1;
  IEnumString **in_stack_00000008;
  
  lVar1 = CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
          ::Clone((CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
                   *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>::Reset
// Address: 100396c0   Size: 20 bytes
// Mangled: ?Reset@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel>::Reset(void) */

long ATL::
     CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>
     ::Reset(void *this)

{
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 8);
  return 0;
}

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>::Skip
// Address: 100396e0   Size: 11 bytes
// Mangled: ?Skip@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel>::Skip(unsigned long) */

long ATL::
     CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>
     ::Skip(ulong param_1)

{
  long lVar1;
  ulong in_stack_00000008;
  
  lVar1 = CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
          ::Skip((CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
                  *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>::Next
// Address: 10039700   Size: 11 bytes
// Mangled: ?Next@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@UAGJKPAPAGPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel>::Next(unsigned long,unsigned short * *,unsigned long *) */

long ATL::
     CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>
     ::Next(ulong param_1,ushort **param_2,ulong *param_3)

{
  long lVar1;
  ulong *in_stack_00000010;
  
  lVar1 = CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
          ::Next((CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
                  *)param_1,(ulong)param_2,(ushort **)param_3,in_stack_00000010);
  return lVar1;
}

