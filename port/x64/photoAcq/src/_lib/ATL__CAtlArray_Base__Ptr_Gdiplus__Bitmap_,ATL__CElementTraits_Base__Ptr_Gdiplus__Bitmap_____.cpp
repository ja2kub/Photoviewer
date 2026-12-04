// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>::~CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>
// Address: 18003bfb8   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__Ptr__classGdiplus_Bitmap,class
   ATL__CElementTraits__classBase_Ptr_classGdiplus_Bitmap >::~CAtlArray<class Base__Ptr<class
   Gdiplus__Bitmap>,class ATL__CElementTraits__classBase_Ptr_classGdiplus_Bitmap >(void)
   __ptr64 */

void __thiscall
ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__dtor_CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
          (CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
           *self)

{
  if (*(Ptr__Gdiplus_Bitmap **)self->pad_0x0 != (Ptr__Gdiplus_Bitmap *)0x0) {
    CallDestructors(*(Ptr__Gdiplus_Bitmap **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>::CallDestructors
// Address: 18003c9c4   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@VBitmap@Gdiplus@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__Ptr__classGdiplus_Bitmap,class
   ATL__CElementTraits__classBase_Ptr_classGdiplus_Bitmap >::CallDestructors(class
   Base__Ptr__classGdiplus_Bitmap * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__CallDestructors(Ptr__Gdiplus_Bitmap *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
                ((Ptr__UserInputStringWindow *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>::CallConstructors
// Address: 18006e3f8   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@VBitmap@Gdiplus@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__Ptr__classGdiplus_Bitmap,class
   ATL__CElementTraits__classBase_Ptr_classGdiplus_Bitmap >::CallConstructors(class
   Base__Ptr__classGdiplus_Bitmap * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__CallConstructors(Ptr__Gdiplus_Bitmap *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>::SetCount
// Address: 18006ea94   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class Base__Ptr__classGdiplus_Bitmap,class
   ATL__CElementTraits__classBase_Ptr_classGdiplus_Bitmap >::SetCount(unsigned __int64,int)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__SetCount(CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
         *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  Ptr__Gdiplus_Bitmap *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      CallDestructors(*(Ptr__Gdiplus_Bitmap **)self->pad_0x0,self->field_0x8);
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
      pPVar3 = (Ptr__Gdiplus_Bitmap *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((Ptr__Gdiplus_Bitmap *)(*(longlong *)self->pad_0x0 + param_1 * 8),
                          uVar1 - param_1);
        }
        goto LAB_18006eb2c;
      }
      pPVar3 = (Ptr__Gdiplus_Bitmap *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_18006eb2c:
  self->field_0x8 = param_1;
  return true;
}

