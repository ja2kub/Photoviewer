// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::~CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>
// Address: 1800078dc   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__String,class ATL__CElementTraits__classBase_String
   >::CAtlArray__classBase_String_classATL_CElementTraits_classBase_String__dtor_CAtlArray__classBase_String_classATL_CElementTraits_classBase_String(void) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray__Base_String_ATL_CElementTraits_Base_String
          (CAtlArray__Base_String_ATL_CElementTraits_Base_String *self)

{
  if (*(String **)self->pad_0x0 != (String *)0x0) {
    CallDestructors(*(String **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::CallDestructors
// Address: 180008488   Size: 52 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CAXPEAVString@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__String,class ATL__CElementTraits<class
   Base__String> >::CallDestructors(class Base__String * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__CallDestructors
          (String *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base__String___scalar_deleting_destructor_(param_1,0);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::operator_index
// Address: 18000cdc8   Size: 40 bytes
// Mangled: ??A?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAAEAVString@Base@@_K@Z
// ==========================================================================
/* public: class Base__String & __ptr64 __cdecl ATL__CAtlArray<class Base__String,class
   ATL__CElementTraits__classBase_String >::operator_index(unsigned __int64) __ptr64 */

String * __thiscall
ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
          (CAtlArray__Base_String_ATL_CElementTraits_Base_String *self,__uint64 param_1)

{
  code *pcVar1;
  String *pSVar2;
  
  if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) {
    return (String *)(*(longlong *)self->pad_0x0 + param_1 * 8);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pSVar2 = (String *)(*pcVar1)();
  return pSVar2;
}

// ==========================================================================
// ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::Add
// Address: 18000ce34   Size: 100 bytes
// Mangled: ?Add@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA_KPEBG@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<class Base__String,class
   ATL__CElementTraits__classBase_String >::Add(unsigned short const * __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__Add
          (CAtlArray__Base_String_ATL_CElementTraits_Base_String *self,ushort *param_1)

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
  Base__String__String((String *)(*(longlong *)self->pad_0x0 + uVar1 * 8),param_1);
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::Append
// Address: 18002f7a4   Size: 134 bytes
// Mangled: ?Append@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA_KAEBV12@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<class Base__String,class
   ATL__CElementTraits__classBase_String >::Append(class ATL__CAtlArray<class Base__String,class
   ATL__CElementTraits__classBase_String > const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__Append
          (CAtlArray__Base_String_ATL_CElementTraits_Base_String *self,
          CAtlArray__class_Base_String_class_ATL_CElementTraits_class_Base_String *param_1)

{
  code *pcVar1;
  bool bVar2;
  __uint64 _Var3;
  CSimpleStringT__unsigned_short_0 *this_00;
  longlong lVar4;
  longlong lVar5;
  int in_R8D;
  
  _Var3 = self->field_0x8;
  bVar2 = SetCount(self,*(longlong *)(param_1 + 8) + _Var3,in_R8D);
  if (!bVar2) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    _Var3 = (*pcVar1)();
    return _Var3;
  }
  lVar5 = *(longlong *)(param_1 + 8);
  this_00 = (CSimpleStringT__unsigned_short_0 *)(*(longlong *)self->pad_0x0 + _Var3 * 8);
  if (lVar5 != 0) {
    lVar4 = *(longlong *)param_1 - (longlong)this_00;
    do {
      CSimpleStringT__unsigned_short_0__operator_assign(this_00,this_00 + lVar4);
      this_00 = this_00 + 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return _Var3;
}

// ==========================================================================
// ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::CallConstructors
// Address: 18002f8cc   Size: 83 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CAXPEAVString@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__String,class ATL__CElementTraits<class
   Base__String> >::CallConstructors(class Base__String * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__CallConstructors
          (String *param_1,__uint64 param_2)

{
  CAtlStringMgr *pCVar1;
  
  for (; param_2 != 0; param_2 = param_2 - 1) {
    pCVar1 = Base__String__GetBaseStringManager();
    CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)param_1,(IAtlStringMgr *)pCVar1);
    param_1 = param_1 + 8;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::SetCount
// Address: 180033984   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class Base__String,class ATL__CElementTraits<class
   Base__String> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__SetCount
          (CAtlArray__Base_String_ATL_CElementTraits_Base_String *self,__uint64 param_1,
          int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  String *pSVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      CallDestructors(*(String **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__GrowBuffer((CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
                            *)self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pSVar3 = (String *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((String *)(*(longlong *)self->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180033a1c;
      }
      pSVar3 = (String *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pSVar3,param_1 - uVar1);
  }
LAB_180033a1c:
  self->field_0x8 = param_1;
  return true;
}

