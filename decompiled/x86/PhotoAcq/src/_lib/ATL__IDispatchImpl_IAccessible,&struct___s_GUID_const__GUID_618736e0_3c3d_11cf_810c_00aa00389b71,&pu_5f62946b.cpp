// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::IDispatchImpl<IAccessible,&struct::_s_GUID_const::GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct::GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
#include "../../types.h"

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::Invoke
// Address: 10054aa0   Size: 86 bytes
// Mangled: ?Invoke@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::Invoke(long,struct _GUID const
   &,unsigned long,unsigned short,struct tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO
   *,unsigned int *) */

long ATL::
     IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
     ::Invoke(long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
             tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  code *pcVar1;
  long lVar2;
  undefined2 in_stack_00000012;
  undefined4 in_stack_00000024;
  CComTypeInfoHolder *pCVar3;
  
  lVar2 = 0;
  if ((DAT_100a475c == (CComTypeInfoHolder *)0x0) || (DAT_100a4764 == 0)) {
    lVar2 = CComTypeInfoHolder::GetTI(DAT_100a475c,_param_4);
  }
  if (DAT_100a475c != (CComTypeInfoHolder *)0x0) {
    pcVar1 = *(code **)(*(int *)DAT_100a475c + 0x2c);
    pCVar3 = DAT_100a475c;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)DAT_100a475c,param_1);
    lVar2 = (*pcVar1)(pCVar3,param_1,param_2,param_5,param_6,param_7,param_8,in_stack_00000024);
  }
  return lVar2;
}

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::GetIDsOfNames
// Address: 10054b00   Size: 27 bytes
// Mangled: ?GetIDsOfNames@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJABU_GUID@@PAPAGIKPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::GetIDsOfNames(struct _GUID const
   &,unsigned short * *,unsigned int,unsigned long,long *) */

long ATL::
     IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
     ::GetIDsOfNames(_GUID *param_1,ushort **param_2,uint param_3,ulong param_4,long *param_5)

{
  long lVar1;
  CComTypeInfoHolder *in_ECX;
  long *in_stack_00000018;
  
  lVar1 = CComTypeInfoHolder::GetIDsOfNames
                    (in_ECX,(_GUID *)in_ECX,(ushort **)param_3,param_4,(ulong)param_5,
                     in_stack_00000018);
  return lVar1;
}

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::GetTypeInfo
// Address: 10054b30   Size: 33 bytes
// Mangled: ?GetTypeInfo@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJIKPAPAUITypeInfo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::GetTypeInfo(unsigned int,unsigned
   long,struct ITypeInfo * *) */

long ATL::
     IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
     ::GetTypeInfo(uint param_1,ulong param_2,ITypeInfo **param_3)

{
  long lVar1;
  CComTypeInfoHolder *in_ECX;
  ITypeInfo **in_stack_00000010;
  
  if (param_2 == 0) {
    lVar1 = CComTypeInfoHolder::GetTI(in_ECX,(ulong)param_3,in_stack_00000010);
  }
  else {
    lVar1 = -0x7ffdfff5;
  }
  return lVar1;
}

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::GetTypeInfoCount
// Address: 10054b60   Size: 31 bytes
// Mangled: ?GetTypeInfoCount@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::GetTypeInfoCount(unsigned int *) */

long ATL::
     IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
     ::GetTypeInfoCount(uint *param_1)

{
  long lVar1;
  undefined4 *in_stack_00000008;
  
  if (in_stack_00000008 == (undefined4 *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *in_stack_00000008 = 1;
    lVar1 = 0;
  }
  return lVar1;
}

