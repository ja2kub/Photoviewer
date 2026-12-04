// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__Path,ATL__CElementTraits<Base__Path>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__~CAtlArray<Base__Path,ATL__CElementTraits<Base__Path>_>
// Address: 180038730   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__Path,class ATL__CElementTraits__class_Base_Path
   >::CAtlArray__class_Base_Path_class_ATL_CElementTraits_class_Base_Path__dtor_CAtlArray__class_Base_Path_class_ATL_CElementTraits_class_Base_Path(void) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__dtor_CAtlArray__Base_Path_ATL_CElementTraits_Base_Path
          (CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *self)

{
  if (*(Path **)self->pad_0x0 != (Path *)0x0) {
    ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallDestructors(*(Path **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallDestructors
// Address: 180039f68   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CAXPEAVPath@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__Path,class ATL__CElementTraits<class
   Base__Path> >::CallDestructors(class Base__Path * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallDestructors
          (Path *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallConstructors
// Address: 18003e6cc   Size: 83 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CAXPEAVPath@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__Path,class ATL__CElementTraits<class
   Base__Path> >::CallConstructors(class Base__Path * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallConstructors
          (Path *param_1,__uint64 param_2)

{
  CAtlStringMgr *pCVar1;
  
  for (; param_2 != 0; param_2 = param_2 - 1) {
    pCVar1 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)param_1,(IAtlStringMgr *)pCVar1);
    param_1 = param_1 + 8;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__SetCount
// Address: 180043b28   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class Base__Path,class ATL__CElementTraits__class_Base_Path
   >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__SetCount
          (CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *self,__uint64 param_1,int param_2
          )

{
  ulonglong uVar1;
  bool bVar2;
  Path *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallDestructors(*(Path **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                            *)self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pPVar3 = (Path *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallDestructors((Path *)(*(longlong *)self->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180043bc0;
      }
      pPVar3 = (Path *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_180043bc0:
  self->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__Add
// Address: 18006cd74   Size: 100 bytes
// Mangled: ?Add@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QEAA_KAEBVPath@Base@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<class Base__Path,class ATL__CElementTraits<class
   Base__Path> >::Add(class Base__Path const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__Add
          (CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *self,Path *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                          *)self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (((code *)pcVar2))();
      return _Var4;
    }
  }
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)(*(longlong *)self->pad_0x0 + uVar1 * 8),(String *)param_1);
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

