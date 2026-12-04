// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::IDispatchImpl<IAccessible,&struct::_s_GUID_const::GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct::GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
#include "../../types.h"

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::GetIDsOfNames
// Address: 18004e290   Size: 5 bytes
// Mangled: ?GetIDsOfNames@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::GetIDsOfNames(struct _GUID const &
   __ptr64,unsigned short * __ptr64 * __ptr64,unsigned int,unsigned long,long * __ptr64) __ptr64 */

long __thiscall
ATL::
IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
::GetIDsOfNames(IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
                *this,_GUID *param_1,ushort **param_2,uint param_3,ulong param_4,long *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  
  lVar3 = CComTypeInfoHolder::EnsureTI((CComTypeInfoHolder *)this,param_4);
  lVar2 = DAT_1800cdd90;
  plVar1 = DAT_1800cdd80;
  if (DAT_1800cdd80 != (longlong *)0x0) {
    if ((DAT_1800cdd90 != 0) && (param_3 == 1)) {
      iVar4 = ocslen(*param_2);
      iVar7 = DAT_1800cdd98 + -1;
      lVar6 = (longlong)iVar7;
      lVar8 = lVar6 << 4;
      for (; -1 < lVar6; lVar6 = lVar6 + -1) {
        if ((iVar4 == *(int *)(lVar8 + 8 + lVar2)) &&
           (iVar5 = memcmp(*(void **)(lVar8 + lVar2),*param_2,
                           (longlong)*(int *)(lVar8 + 8 + lVar2) * 2), iVar5 == 0)) {
          *param_5 = *(long *)(lVar2 + 0xc + (longlong)iVar7 * 0x10);
          return 0;
        }
        iVar7 = iVar7 + -1;
        lVar8 = lVar8 + -0x10;
      }
    }
    lVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2,param_3,param_5);
  }
  return lVar3;
}

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::GetTypeInfo
// Address: 18004e8a0   Size: 96 bytes
// Mangled: ?GetTypeInfo@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJIKPEAPEAUITypeInfo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::GetTypeInfo(unsigned int,unsigned
   long,struct ITypeInfo * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::
IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
::GetTypeInfo(IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
              *this,uint param_1,ulong param_2,ITypeInfo **param_3)

{
  long lVar1;
  
  if (param_1 == 0) {
    if (param_3 == (ITypeInfo **)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      lVar1 = 0;
      if (DAT_1800cdd80 == (ITypeInfo *)0x0) {
        lVar1 = CComTypeInfoHolder::GetTI((CComTypeInfoHolder *)0x0,param_2);
      }
      *param_3 = DAT_1800cdd80;
      if (DAT_1800cdd80 != (ITypeInfo *)0x0) {
        (*DAT_1800cdd80->lpVtbl->AddRef)(DAT_1800cdd80);
        lVar1 = 0;
      }
    }
  }
  else {
    lVar1 = -0x7ffdfff5;
  }
  return lVar1;
}

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::GetTypeInfoCount
// Address: 18004e910   Size: 20 bytes
// Mangled: ?GetTypeInfoCount@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::GetTypeInfoCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ATL::
IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
::GetTypeInfoCount(IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
                   *this,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 1;
  return 0;
}

// ==========================================================================
// ATL::IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>::Invoke
// Address: 18004eaa0   Size: 125 bytes
// Mangled: ?Invoke@?$IDispatchImpl@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B$1?m_libid@CAtlModule@ATL@@2U_GUID@@A$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::IDispatchImpl<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public: static struct _GUID
   ATL::CAtlModule::m_libid,1,0,class ATL::CComTypeInfoHolder>::Invoke(long,struct _GUID const &
   __ptr64,unsigned long,unsigned short,struct tagDISPPARAMS * __ptr64,struct tagVARIANT *
   __ptr64,struct tagEXCEPINFO * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
ATL::
IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
::Invoke(IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
         *this,long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
        tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  long lVar1;
  
  lVar1 = CComTypeInfoHolder::EnsureTI((CComTypeInfoHolder *)this,param_3);
  if (DAT_1800cdd80 != (longlong *)0x0) {
    lVar1 = (**(code **)(*DAT_1800cdd80 + 0x58))
                      (DAT_1800cdd80,this,param_1,param_4,param_5,param_6,param_7,param_8);
  }
  return lVar1;
}

