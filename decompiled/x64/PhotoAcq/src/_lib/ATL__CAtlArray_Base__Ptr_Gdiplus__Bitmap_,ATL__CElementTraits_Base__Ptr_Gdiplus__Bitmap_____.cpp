// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
// Address: 18003bfb8   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::~CAtlArray<class Base::Ptr<class
   Gdiplus::Bitmap>,class ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >(void)
   __ptr64 */

void __thiscall
ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
          (CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
           *this)

{
  if (*(Ptr<Gdiplus::Bitmap> **)this->pad_0x0 != (Ptr<Gdiplus::Bitmap> *)0x0) {
    CallDestructors(*(Ptr<Gdiplus::Bitmap> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::CallDestructors
// Address: 18003c9c4   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@VBitmap@Gdiplus@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::CallDestructors(class
   Base::Ptr<class Gdiplus::Bitmap> * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
CallDestructors(Ptr<Gdiplus::Bitmap> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                ((Ptr<UserInputStringWindow> *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::CallConstructors
// Address: 18006e3f8   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@VBitmap@Gdiplus@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::CallConstructors(class
   Base::Ptr<class Gdiplus::Bitmap> * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
CallConstructors(Ptr<Gdiplus::Bitmap> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::SetCount
// Address: 18006ea94   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::SetCount(unsigned __int64,int)
   __ptr64 */

bool __thiscall
ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
SetCount(CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
         *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  Ptr<Gdiplus::Bitmap> *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(Ptr<Gdiplus::Bitmap> **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
              ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                            *)this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pPVar3 = (Ptr<Gdiplus::Bitmap> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((Ptr<Gdiplus::Bitmap> *)(*(longlong *)this->pad_0x0 + param_1 * 8),
                          uVar1 - param_1);
        }
        goto LAB_18006eb2c;
      }
      pPVar3 = (Ptr<Gdiplus::Bitmap> *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_18006eb2c:
  this->field_0x8 = param_1;
  return true;
}

