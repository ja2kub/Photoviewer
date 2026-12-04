// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil
#include "../types.h"

// ==========================================================================
// GdipUtil__GetSysGdiplusColor
// Address: 18003e194   Size: 59 bytes
// Mangled: ?GetSysGdiplusColor@GdipUtil@@YAKHE@Z
// ==========================================================================
/* unsigned long __cdecl GdipUtil__GetSysGdiplusColor(int,unsigned char) */

ulong __cdecl GdipUtil__GetSysGdiplusColor(int param_1,uchar param_2)

{
  DWORD DVar1;
  
  DVar1 = GetSysColor(param_1);
  return DVar1 >> 0x10 & 0xff |
         (((uint)param_2 << 8 | DVar1 & 0xff) << 8 | (DVar1 & 0xffff) >> 8) << 8;
}

// ==========================================================================
// GdipUtil__ClearBits
// Address: 1800676a8   Size: 167 bytes
// Mangled: ?ClearBits@GdipUtil@@YA?AW4Status@Gdiplus@@AEAVBitmap@3@AEBVRect@3@@Z
// ==========================================================================
/* enum Gdiplus__Status __cdecl GdipUtil__ClearBits(class Gdiplus__Bitmap & __ptr64,class
   Gdiplus__Rect const & __ptr64) */

Status __cdecl GdipUtil__ClearBits(Bitmap *param_1,Rect *param_2)

{
  Status SVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  SmartLockBits local_38;
  
  GhidraSub((void *)&(local_38.field_0x8), 0, 4) = 0;
  GhidraSub((void *)&(local_38.field_0x8), 4, 4) = 0;
  GhidraSub((void *)&(local_38.field_0x10), 0, 4) = 0;
  GhidraSub((void *)&(local_38.field_0x10), 4, 4) = 0;
  local_38.field_0x18 = 0;
  local_38.field_0x20 = 0;
  GhidraSub((void *)&(local_38.field_0x28), 0, 1) = 0;
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)param_1, 8);
  SVar1 = SmartLockBits__Lock(&local_38,param_2,2,0xe200b);
  if (SVar1 == 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_2 + 0xc)) {
      iVar5 = *(int *)(param_2 + 8);
      do {
        iVar2 = 0;
        puVar4 = (undefined4 *)((int)local_38.field_0x10 * iVar3 + local_38.field_0x18);
        if (0 < iVar5) {
          do {
            *puVar4 = 0;
            iVar2 = iVar2 + 1;
            iVar5 = *(int *)(param_2 + 8);
            puVar4 = puVar4 + 1;
          } while (iVar2 < iVar5);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_2 + 0xc));
    }
    SVar1 = 0;
  }
  SmartLockBits__Unlock(&local_38);
  return SVar1;
}

// ==========================================================================
// GdipUtil__CloneBitmap
// Address: 180067758   Size: 196 bytes
// Mangled: ?CloneBitmap@GdipUtil@@YAPEAVBitmap@Gdiplus@@PEAV23@@Z
// ==========================================================================
/* class Gdiplus__Bitmap * __ptr64 __cdecl GdipUtil__CloneBitmap(class Gdiplus__Bitmap * __ptr64) */

Bitmap * __cdecl GdipUtil__CloneBitmap(Bitmap *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  Bitmap *pBVar4;
  int in_EDX;
  int in_R8D;
  Bitmap *local_res8;
  GdiException local_28;
  
  if (param_1 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  uVar2 = Gdiplus__Image__GetWidth((Image *)param_1);
  uVar3 = Gdiplus__Image__GetHeight((Image *)param_1);
  pBVar4 = Gdiplus__Bitmap__Clone(param_1,in_EDX,in_R8D,uVar2,uVar3,0);
  iVar1 = *(int *)&param_1->field_0x10;
  *(undefined4 *)&param_1->field_0x10 = 0;
  local_res8 = pBVar4;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (pBVar4 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  iVar1 = *(int *)&pBVar4->field_0x10;
  *(undefined4 *)&pBVar4->field_0x10 = 0;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_res8 = (Bitmap *)0x0;
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&local_res8);
  return pBVar4;
}

// ==========================================================================
// GdipUtil__CreateBitmap
// Address: 180067834   Size: 148 bytes
// Mangled: ?CreateBitmap@GdipUtil@@YAPEAVBitmap@Gdiplus@@III@Z
// ==========================================================================
/* class Gdiplus__Bitmap * __ptr64 __cdecl GdipUtil__CreateBitmap(unsigned int,unsigned int,unsigned
   int) */

Bitmap * __cdecl GdipUtil__CreateBitmap(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  Bitmap *pBVar2;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  Bitmap *local_res20;
  GdiException local_28;
  
  local_res20 = (Bitmap *)
                GdipAlloc(0x18,CONCAT44(in_register_00000014,param_2),
                          CONCAT44(in_register_00000084,param_3));
  if (local_res20 == (Bitmap *)0x0) {
    pBVar2 = (Bitmap *)0x0;
  }
  else {
    pBVar2 = (Bitmap *)Gdiplus__Bitmap__Bitmap(local_res20,0xaa,0x78,0xe200b);
  }
  local_res20 = pBVar2;
  if (pBVar2 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  iVar1 = *(int *)&pBVar2->field_0x10;
  *(undefined4 *)&pBVar2->field_0x10 = 0;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_res20 = (Bitmap *)0x0;
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&local_res20);
  return pBVar2;
}

// ==========================================================================
// GdipUtil__ScrollBitmap
// Address: 1800678d8   Size: 329 bytes
// Mangled: ?ScrollBitmap@GdipUtil@@YA?AW4Status@Gdiplus@@AEAVBitmap@3@HH@Z
// ==========================================================================
/* enum Gdiplus__Status __cdecl GdipUtil__ScrollBitmap(class Gdiplus__Bitmap & __ptr64,int,int) */

Status __cdecl GdipUtil__ScrollBitmap(Bitmap *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  Status SVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  SmartLockBits local_48;
  
  GhidraSub((void *)&(local_48.field_0x8), 0, 4) = 0;
  GhidraSub((void *)&(local_48.field_0x8), 4, 4) = 0;
  GhidraSub((void *)&(local_48.field_0x10), 0, 4) = 0;
  GhidraSub((void *)&(local_48.field_0x10), 4, 4) = 0;
  local_48.field_0x18 = 0;
  local_48.field_0x20 = 0;
  GhidraSub((void *)&(local_48.field_0x28), 0, 1) = 0;
  GhidraArrFill((void *)&(local_48.pad_0x0), (undefined8)param_1, 8);
  uVar1 = Gdiplus__Image__GetPixelFormat((Image *)param_1);
  if ((uVar1 & 0x700) == 0) {
    iVar2 = Gdiplus__Image__GetPixelFormat((Image *)param_1);
  }
  else {
    iVar2 = 0x22009;
  }
  SVar3 = SmartLockBits__LockWholeBitmap(&local_48,3,iVar2);
  if (SVar3 == 0) {
    uVar1 = (GhidraSub((void *)&(local_48.field_0x10), 4, 4) >> 8 & 0xf8U) >> 3;
    iVar2 = -param_2;
    if (-param_2 < 0) {
      iVar2 = param_2;
    }
    iVar2 = (int)local_48.field_0x8 - iVar2;
    iVar4 = uVar1 * param_2;
    lVar8 = (int)local_48.field_0x10 * param_3 + local_48.field_0x18;
    if (param_2 < 0) {
      lVar7 = -iVar4 + local_48.field_0x18;
    }
    else {
      lVar8 = lVar8 + iVar4;
      lVar7 = local_48.field_0x18;
    }
    if (param_3 < 0) {
      iVar4 = -param_3;
      iVar5 = 1;
      iVar6 = iVar4;
      if (iVar4 <= GhidraSub((void *)&(local_48.field_0x8), 4, 4)) {
        iVar6 = GhidraSub((void *)&(local_48.field_0x8), 4, 4);
      }
    }
    else {
      iVar5 = -1;
      iVar4 = (GhidraSub((void *)&(local_48.field_0x8), 4, 4) - param_3) + -1;
      iVar6 = iVar4;
      if (-2 < iVar4) {
        iVar6 = -1;
      }
    }
    if (iVar4 != iVar6) {
      do {
        memmove((void *)((int)local_48.field_0x10 * iVar4 + lVar8),
                (void *)((int)local_48.field_0x10 * iVar4 + lVar7),(longlong)(int)(iVar2 * uVar1));
        iVar4 = iVar4 + iVar5;
      } while (iVar4 != iVar6);
    }
    SVar3 = 0;
  }
  SmartLockBits__Unlock(&local_48);
  return SVar3;
}

// ==========================================================================
// GdipUtil__GdiplusBitmapFromResourceEx
// Address: 180067f44   Size: 124 bytes
// Mangled: ?GdiplusBitmapFromResourceEx@GdipUtil@@YAPEAVBitmap@Gdiplus@@PEAUHINSTANCE__@@PEBG1@Z
// ==========================================================================
/* class Gdiplus__Bitmap * __ptr64 __cdecl GdipUtil__GdiplusBitmapFromResourceEx(struct HINSTANCE__
   * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64) */

Bitmap * __cdecl
GdipUtil__GdiplusBitmapFromResourceEx(HINSTANCE__ *param_1,ushort *param_2,ushort *param_3)

{
  long lVar1;
  Bitmap *pBVar2;
  undefined1 uVar3;
  IStream *local_res18;
  Bitmap *local_res20;
  
  uVar3 = SUB81(param_2,0);
  local_res18 = (IStream *)0x0;
  lVar1 = HrReadOnlyStreamFromResource(param_1,param_2,param_3,&local_res18);
  if (lVar1 < 0) {
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
    pBVar2 = (Bitmap *)0x0;
  }
  else {
    pBVar2 = TrySafeBitmapFromStream(local_res18,(bool)uVar3);
    if (pBVar2 == (Bitmap *)0x0) {
      local_res20 = pBVar2;
      Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
                ((Ptr__UserInputStringWindow *)&local_res20);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
      pBVar2 = (Bitmap *)0x0;
    }
    else {
      local_res20 = (Bitmap *)0x0;
      Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
                ((Ptr__UserInputStringWindow *)&local_res20);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
    }
  }
  return pBVar2;
}

// ==========================================================================
// GdipUtil__HrReadOnlyStreamFromResource
// Address: 180067fc8   Size: 334 bytes
// Mangled: ?HrReadOnlyStreamFromResource@GdipUtil@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl GdipUtil__HrReadOnlyStreamFromResource(struct HINSTANCE__ * __ptr64,unsigned short
   const * __ptr64,unsigned short const * __ptr64,struct IStream * __ptr64 * __ptr64) */

long __cdecl
GdipUtil__HrReadOnlyStreamFromResource
          (HINSTANCE__ *param_1,ushort *param_2,ushort *param_3,IStream **param_4)

{
  undefined8 *puVar1;
  CReadOnlyStreamOnStaticMemory *pCVar2;
  DWORD DVar3;
  long lVar4;
  int iVar5;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar6;
  CReadOnlyStreamOnStaticMemory *local_res18;
  
  local_res18 = (CReadOnlyStreamOnStaticMemory *)param_3;
  hResInfo = FindResourceW(param_1,(LPCWSTR)param_2,L"PNG");
  if (hResInfo == (HRSRC)0x0) {
    iVar5 = -0x7fffbffb;
  }
  else {
    hResData = LoadResource(param_1,hResInfo);
    if (hResData == (HGLOBAL)0x0) {
      iVar5 = -0x7fffbffb;
    }
    else {
      pvVar6 = LockResource(hResData);
      if (pvVar6 == (LPVOID)0x0) {
        iVar5 = -0x7fffbffb;
      }
      else {
        DVar3 = SizeofResource(param_1,hResInfo);
        if (DVar3 == 0) {
          iVar5 = -0x7fffbffb;
        }
        else {
          local_res18 = (CReadOnlyStreamOnStaticMemory *)0x0;
          lVar4 = CReadOnlyStreamOnStaticMemory__HrCreate(pvVar6,DVar3,&local_res18);
          pCVar2 = local_res18;
          if (lVar4 < 0) {
            if (local_res18 != (CReadOnlyStreamOnStaticMemory *)0x0) {
              (**(code **)(local_res18->field_0x10 + 0x10))();
            }
            iVar5 = -0x7fffbffb;
          }
          else {
            puVar1 = &local_res18->field_0x10;
            iVar5 = (**(code **)*puVar1)(puVar1,&IID_IStream,param_4);
            if (iVar5 < 0) {
              if (pCVar2 != (CReadOnlyStreamOnStaticMemory *)0x0) {
                (**(code **)(*puVar1 + 0x10))(puVar1);
              }
            }
            else {
              if (pCVar2 != (CReadOnlyStreamOnStaticMemory *)0x0) {
                (**(code **)(*puVar1 + 0x10))(puVar1);
              }
              iVar5 = 0;
            }
          }
        }
      }
    }
  }
  return iVar5;
}

// ==========================================================================
// GdipUtil__TrySafeBitmapFromStream
// Address: 180068120   Size: 235 bytes
// Mangled: ?TrySafeBitmapFromStream@GdipUtil@@YAPEAVBitmap@Gdiplus@@PEAUIStream@@_N@Z
// ==========================================================================
/* class Gdiplus__Bitmap * __ptr64 __cdecl GdipUtil__TrySafeBitmapFromStream(struct IStream *
   __ptr64,bool) */

Bitmap * __cdecl GdipUtil__TrySafeBitmapFromStream(IStream *param_1,bool param_2)

{
  int iVar1;
  Image *self;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  Bitmap *pBVar5;
  undefined7 in_register_00000011;
  Image *local_res18;
  undefined8 local_res20;
  
  local_res18 = (Image *)0x0;
  pBVar5 = (Bitmap *)GdipAlloc(0x18,CONCAT71(in_register_00000011,param_2));
  if (pBVar5 == (Bitmap *)0x0) {
    pBVar5 = (Bitmap *)0x0;
  }
  else {
    pBVar5->vftable = (Bitmap_vtbl *)&Gdiplus__Bitmap___vftable_;
    local_res20 = 0;
    uVar2 = GdipCreateBitmapFromStream(param_1,&local_res20);
    *(undefined4 *)&pBVar5->field_0x10 = uVar2;
    pBVar5->field_0x8 = local_res20;
  }
  Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&local_res18,pBVar5);
  self = local_res18;
  if (local_res18 == (Image *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  iVar1 = *(int *)&local_res18->field_0x10;
  *(undefined4 *)&local_res18->field_0x10 = 0;
  if (iVar1 != 0) {
    lVar3 = Base__GdiplusStatusToHresult(iVar1);
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
LAB_1800681e9:
    local_res18 = (Image *)0x0;
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
              ((Ptr__UserInputStringWindow *)&local_res18);
    return (Bitmap *)self;
  }
  uVar4 = Gdiplus__Image__GetWidth(local_res18);
  if (uVar4 != 0) {
    uVar4 = Gdiplus__Image__GetHeight(self);
    if (uVar4 != 0) goto LAB_1800681e9;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fffbffb);
}

// ==========================================================================
// GdipUtil__CreateVariantFont
// Address: 180068874   Size: 347 bytes
// Mangled: ?CreateVariantFont@GdipUtil@@YAPEAVFont@Gdiplus@@PEBV23@NW4FontStyle@3@@Z
// ==========================================================================
/* class Gdiplus__Font * __ptr64 __cdecl GdipUtil__CreateVariantFont(class Gdiplus__Font const *
   __ptr64,double,enum Gdiplus__FontStyle) */

Font * __cdecl GdipUtil__CreateVariantFont(Font *param_1,double param_2,FontStyle param_3)

{
  int iVar1;
  uint uVar2;
  Font *pFVar3;
  float local_res18 [2];
  Font *local_res20;
  FontFamily local_58;
  GdiException local_48 [2];
  
  GhidraArrFill((void *)&(local_58.pad_0x0), (undefined8)0x0, 8);
  GhidraSub((void *)&(local_58.field_0x8), 0, 4) = 0;
  local_res18[0] = (float)param_3;
  iVar1 = GdipGetFamily(*(undefined8 *)param_1->pad_0x0,&local_58);
  if (iVar1 != 0) {
    *(int *)&param_1->field_0x8 = iVar1;
    GhidraSub((void *)&(local_58.field_0x8), 0, 4) = iVar1;
    Base__GdiException__GdiException(local_48,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  pFVar3 = (Font *)GdipAlloc(0x10);
  if (pFVar3 == (Font *)0x0) {
    pFVar3 = (Font *)0x0;
  }
  else {
    local_res20 = (Font *)((ulonglong)pFVar3 & 0xffffffff00000000);
    iVar1 = GdipGetFontUnit(*(undefined8 *)param_1->pad_0x0,&local_res20);
    if (iVar1 != 0) {
      *(int *)&param_1->field_0x8 = iVar1;
    }
    uVar2 = Gdiplus__Font__GetStyle(param_1);
    local_res18[0] = 0.0;
    iVar1 = GdipGetFontSize(*(undefined8 *)param_1->pad_0x0,local_res18);
    if (iVar1 != 0) {
      *(int *)&param_1->field_0x8 = iVar1;
    }
    pFVar3 = (Font *)Gdiplus__Font__Font(pFVar3,&local_58,(float)param_2 * local_res18[0],uVar2 ^ 4,
                                         GhidraCast<Unit>(local_res20));
  }
  local_res20 = pFVar3;
  if (pFVar3 == (Font *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  if (*(int *)&pFVar3->field_0x8 != 0) {
    Base__GdiException__GdiException(local_48,*(int *)&pFVar3->field_0x8);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_res20 = (Font *)0x0;
  Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)&local_res20);
  GdipDeleteFontFamily(local_58.pad_0x0);
  return pFVar3;
}

// ==========================================================================
// GdipUtil__GetHFONTFromGdiplusFont
// Address: 180068a58   Size: 198 bytes
// Mangled: ?GetHFONTFromGdiplusFont@GdipUtil@@YAPEAUHFONT__@@AEBVFont@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct HFONT__ * __ptr64 __cdecl GdipUtil__GetHFONTFromGdiplusFont(class Gdiplus__Font const &
   __ptr64) */

HFONT__ * __cdecl GdipUtil__GetHFONTFromGdiplusFont(Font *param_1)

{
  int iVar1;
  HFONT__ *pHVar2;
  int in_R8D;
  undefined1 auStack_a8[32];
  Graphics local_88;
  LOGFONTW local_78;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_a8;
  Gdiplus__Graphics__Graphics(&local_88,(HWND__ *)0x0,in_R8D);
  pHVar2 = (HFONT)0x0;
  if ((int)local_88.field_0x8 == 0) {
    memset(&local_78,0,0x5c);
    iVar1 = GdipGetLogFontW(*(undefined8 *)param_1->pad_0x0,local_88.pad_0x0,&local_78);
    if (iVar1 == 0) {
      pHVar2 = CreateFontIndirectW(&local_78);
    }
    else {
      *(int *)&param_1->field_0x8 = iVar1;
    }
    GdipDeleteGraphics(local_88.pad_0x0);
  }
  else {
    GdipDeleteGraphics(local_88.pad_0x0);
    pHVar2 = (HFONT__ *)0x0;
  }
  return pHVar2;
}

// ==========================================================================
// GdipUtil__MeasureStringHelper
// Address: 180068bdc   Size: 326 bytes
// Mangled: ?MeasureStringHelper@GdipUtil@@YA?AW4Status@Gdiplus@@AEBVGraphics@3@PEBVFont@3@PEBGHAEAUtagSIZE@@PEBVStringFormat@3@PEBU6@PEAH6@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* enum Gdiplus__Status __cdecl GdipUtil__MeasureStringHelper(class Gdiplus__Graphics const &
   __ptr64,class Gdiplus__Font const * __ptr64,unsigned short const * __ptr64,int,struct tagSIZE &
   __ptr64,class Gdiplus__StringFormat const * __ptr64,struct tagSIZE const * __ptr64,int *
   __ptr64,int * __ptr64) */

Status __cdecl
GdipUtil__MeasureStringHelper
          (Graphics *param_1,Font *param_2,ushort *param_3,int param_4,tagSIZE *param_5,
          StringFormat *param_6,tagSIZE *param_7,int *param_8,int *param_9)

{
  Status SVar1;
  float fVar2;
  int *in_stack_ffffffffffffffa0;
  int *in_stack_ffffffffffffffa8;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  param_5->cx = 0;
  param_5->cy = 0;
  if (param_2 == (Font *)0x0) {
    SVar1 = 2;
  }
  else {
    if (((param_3 != (ushort *)0x0) && (param_4 != 0)) && (*param_3 != 0)) {
      if (param_6 == (StringFormat *)0x0) {
        param_6 = (StringFormat *)&DAT_1800cf5f8;
        _DAT_1800cf600 = GdipStringFormatGetGenericTypographic(&DAT_1800cf5f8);
      }
      local_3c = 0.0;
      local_40 = 0.0;
      local_44 = 0;
      local_48 = 0;
      if (param_7 != (tagSIZE *)0x0) {
        local_40 = (float)param_7->cx;
        local_3c = (float)param_7->cy;
      }
      local_2c = 0.0;
      local_30 = 0;
      local_34 = 0;
      local_38 = 0;
      SVar1 = Gdiplus__Graphics__MeasureString
                        (param_1,param_3,param_4,param_2,(RectF *)&local_48,param_6,
                         (RectF *)&local_38,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8);
      if (SVar1 != 0) {
        return SVar1;
      }
      fVar2 = (float)_o_ceilf();
      param_5->cx = (int)fVar2;
      if (0.0 < local_2c) {
        param_5->cy = (int)(local_2c + 1.0);
      }
    }
    SVar1 = 0;
  }
  return SVar1;
}

// ==========================================================================
// GdipUtil__CenterInRect
// Address: 180068d2c   Size: 103 bytes
// Mangled: ?CenterInRect@GdipUtil@@YAXAEBUtagRECT@@HHAEAU2@@Z
// ==========================================================================
/* void __cdecl GdipUtil__CenterInRect(struct tagRECT const & __ptr64,int,int,struct tagRECT &
   __ptr64) */

void __cdecl GdipUtil__CenterInRect(tagRECT *param_1,int param_2,int param_3,tagRECT *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1->bottom;
  iVar2 = param_1->top;
  iVar1 = ((param_1->right - param_1->left) - param_2) / 2 + param_1->left;
  param_4->left = iVar1;
  iVar3 = param_1->top + ((iVar3 - iVar2) - param_3) / 2;
  param_4->top = iVar3;
  param_4->right = iVar1 + param_2;
  param_4->bottom = iVar3 + param_3;
  return;
}

// ==========================================================================
// GdipUtil__FitAspectInRect
// Address: 180068d9c   Size: 77 bytes
// Mangled: ?FitAspectInRect@GdipUtil@@YAXAEBUtagRECT@@_NHHAEAU2@@Z
// ==========================================================================
/* void __cdecl GdipUtil__FitAspectInRect(struct tagRECT const & __ptr64,bool,int,int,struct tagRECT
   & __ptr64) */

void __cdecl
GdipUtil__FitAspectInRect(tagRECT *param_1,bool param_2,int param_3,int param_4,tagRECT *param_5)

{
  int local_res18 [2];
  int local_res20 [2];
  
  local_res18[0] = param_3;
  local_res20[0] = param_4;
  ScaleAspect(param_1->right - param_1->left,param_1->bottom - param_1->top,param_2,local_res18,
              local_res20);
  CenterInRect(param_1,local_res18[0],local_res20[0],param_5);
  return;
}

// ==========================================================================
// GdipUtil__ScaleAspect
// Address: 180068df0   Size: 160 bytes
// Mangled: ?ScaleAspect@GdipUtil@@YAXHH_NAEAH1@Z
// ==========================================================================
/* void __cdecl GdipUtil__ScaleAspect(int,int,bool,int & __ptr64,int & __ptr64) */

void __cdecl GdipUtil__ScaleAspect(int param_1,int param_2,bool param_3,int *param_4,int *param_5)

{
  if ((((*param_4 < 1) || (*param_5 < 1)) || (param_1 < 1)) || (param_2 < 1)) {
    *param_4 = 0;
    *param_5 = 0;
  }
  else if (((param_3) || (param_1 < *param_4)) || (param_2 < *param_5)) {
    if (*param_5 * param_1 < *param_4 * param_2) {
      *param_5 = (*param_4 / 2 + *param_5 * param_1) / *param_4;
      *param_4 = param_1;
      if (*param_5 < 1) {
        *param_5 = 1;
      }
    }
    else {
      *param_4 = (*param_5 / 2 + *param_4 * param_2) / *param_5;
      *param_5 = param_2;
      if (*param_4 < 1) {
        *param_4 = 1;
      }
    }
  }
  return;
}

// ==========================================================================
// GdipUtil__SetGdiplusPaletteIf8BPP
// Address: 180069a64   Size: 200 bytes
// Mangled: ?SetGdiplusPaletteIf8BPP@GdipUtil@@YAPEAUHPALETTE__@@PEAUHDC__@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* struct HPALETTE__ * __ptr64 __cdecl GdipUtil__SetGdiplusPaletteIf8BPP(struct HDC__ * __ptr64) */

HPALETTE__ * __cdecl GdipUtil__SetGdiplusPaletteIf8BPP(HDC__ *param_1)

{
  int iVar1;
  HPALETTE pHVar2;
  
  pHVar2 = (HPALETTE)0x0;
  iVar1 = GetDeviceCaps(param_1,0xc);
  if (iVar1 == 8) {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4)
        < Gh_hb645df23____l2___thread_safe_static_guard_0__) {
      _Init_thread_header(&Gh_hb645df23____l2___thread_safe_static_guard_0__);
      if (Gh_hb645df23____l2___thread_safe_static_guard_0__ == -1) {
        _palette = (HPALETTE)GdipCreateHalftonePalette();
        atexit(Gh_hb645df23____l2___dynamic_atexit_destructor_for__palette__);
        _Init_thread_footer(&Gh_hb645df23____l2___thread_safe_static_guard_0__);
      }
    }
    if (_palette != (HPALETTE)0x0) {
      pHVar2 = SelectPalette(param_1,_palette,0);
      RealizePalette(param_1);
    }
  }
  return pHVar2;
}

// ==========================================================================
// GdipUtil__BilinearFilter
// Address: 18006a468   Size: 267 bytes
// Mangled: ?BilinearFilter@GdipUtil@@YA?AW4Status@Gdiplus@@PEAVBitmapData@3@0PEAUIBilinearFilterInterrupt@1@@Z
// ==========================================================================
/* enum Gdiplus__Status __cdecl GdipUtil__BilinearFilter(class Gdiplus__BitmapData * __ptr64,class
   Gdiplus__BitmapData * __ptr64,struct GdipUtil__IBilinearFilterInterrupt * __ptr64) */

Status __cdecl
GdipUtil__BilinearFilter(BitmapData *param_1,BitmapData *param_2,IBilinearFilterInterrupt *param_3)

{
  BitmapData *pBVar1;
  int iVar2;
  int iVar3;
  Status SVar4;
  long lVar5;
  ulonglong uVar6;
  tagSIZE local_res8;
  tagSIZE local_res10;
  tagSIZE local_res18;
  BitmapData *local_res20;
  IBilinearFilterInterrupt *in_stack_ffffffffffffffb0;
  float local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  
  local_res10.cx = *(LONG *)param_1;
  local_res8.cx = *(LONG *)param_2;
  pBVar1 = param_2 + 4;
  if ((local_res10.cx == local_res8.cx) && (*(uint *)(param_1 + 4) == *(uint *)pBVar1)) {
    local_res18 = GhidraCast<tagSIZE>(param_3);
    for (uVar6 = 0; uVar6 < *(uint *)pBVar1; uVar6 = uVar6 + 1) {
      iVar2 = *(int *)(param_2 + 8);
      iVar3 = *(int *)(param_1 + 8);
      if (iVar2 <= *(int *)(param_1 + 8)) {
        iVar3 = iVar2;
      }
      memcpy((void *)((longlong)iVar2 * uVar6 + *(longlong *)(param_2 + 0x10)),
             (void *)((longlong)*(int *)(param_1 + 8) * uVar6 + *(longlong *)(param_1 + 0x10)),
             (longlong)iVar3);
    }
    SVar4 = 0;
  }
  else {
    local_res10.cy = *(LONG *)(param_1 + 4);
    local_res8.cy = *(LONG *)pBVar1;
    local_34 = 0;
    local_38 = 0;
    local_48[2] = 0.0;
    local_48[1] = 0.0;
    local_res18.cx = 0;
    local_res18.cy = 0;
    local_48[0] = (float)(uint)local_res10.cx / (float)(uint)local_res8.cx;
    local_48[3] = (float)(uint)local_res10.cy / (float)(uint)local_res8.cy;
    local_res20 = param_1;
    lVar5 = GdipUtilPrivate__BilinearFilter__GdipUtil_CBitmapForBilinearFilter
                      ((CBitmapForBilinearFilter *)&local_res20,(AffineMatrix *)local_48,
                       &local_res10,&local_res8,&local_res18,(longlong)*(int *)(param_2 + 8),
                       *(void **)(param_2 + 0x10),in_stack_ffffffffffffffb0);
    SVar4 = (Status)(lVar5 < 0);
  }
  return SVar4;
}

// ==========================================================================
// GdipUtil__DrawFocusPath
// Address: 18006a57c   Size: 114 bytes
// Mangled: ?DrawFocusPath@GdipUtil@@YAXAEAVGraphics@Gdiplus@@AEBVGraphicsPath@3@KK@Z
// ==========================================================================
/* void __cdecl GdipUtil__DrawFocusPath(class Gdiplus__Graphics & __ptr64,class
   Gdiplus__GraphicsPath const & __ptr64,unsigned long,unsigned long) */

void __cdecl
GdipUtil__DrawFocusPath(Graphics *param_1,GraphicsPath *param_2,ulong param_3,ulong param_4)

{
  Pen *pPVar1;
  Pen *local_18 [2];
  
  local_18[0] = (Pen *)0x0;
  GdipUtilPrivate__GetFocusPen(param_3,param_4,local_18);
  pPVar1 = local_18[0];
  if (local_18[0] != (Pen *)0x0) {
    Gdiplus__Graphics__DrawPath(param_1,local_18[0],param_2);
    GdipDeletePen(*(undefined8 *)pPVar1->pad_0x0);
    GdipFree(pPVar1);
  }
  return;
}

// ==========================================================================
// GdipUtil__DrawFocusRect
// Address: 18006a5f8   Size: 187 bytes
// Mangled: ?DrawFocusRect@GdipUtil@@YAXAEAVGraphics@Gdiplus@@AEBVRect@3@KK@Z
// ==========================================================================
/* void __cdecl GdipUtil__DrawFocusRect(class Gdiplus__Graphics & __ptr64,class Gdiplus__Rect const
   & __ptr64,unsigned long,unsigned long) */

void __cdecl GdipUtil__DrawFocusRect(Graphics *param_1,Rect *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  PenAlignment PVar2;
  Rect *pRVar3;
  ulong local_res18 [2];
  ulong local_res20 [2];
  Pen local_38;
  HatchBrush local_28;
  
  pRVar3 = param_2;
  local_res18[0] = param_4;
  local_res20[0] = param_3;
  Gdiplus__HatchBrush__HatchBrush
            (&local_28,GhidraCast<HatchStyle>(param_2),(Color *)local_res20,(Color *)local_res18);
  PVar2 = GhidraCast<PenAlignment>(pRVar3);
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
  iVar1 = GdipCreatePen2(local_28.field_0x8,0x3f800000,0,&local_38);
  GhidraSub((void *)&(local_38.field_0x8), 0, 4) = 0;
  if (iVar1 == 0) {
    Gdiplus__Pen__SetAlignment(&local_38,PVar2);
    Gdiplus__Graphics__DrawRectangle
              (param_1,&local_38,*(int *)param_2,*(int *)(param_2 + 4),*(int *)(param_2 + 8) + -1,
               *(int *)(param_2 + 0xc) + -1);
  }
  GdipDeletePen(local_38.pad_0x0);
  GdipDeleteBrush(local_28.field_0x8);
  return;
}

// ==========================================================================
// GdipUtil__OverlayBitmap
// Address: 18006a7c8   Size: 472 bytes
// Mangled: ?OverlayBitmap@GdipUtil@@YA?AW4Status@Gdiplus@@PEBVBitmapData@3@PEAV43@@Z
// ==========================================================================
/* enum Gdiplus__Status __cdecl GdipUtil__OverlayBitmap(class Gdiplus__BitmapData const *
   __ptr64,class Gdiplus__BitmapData * __ptr64) */

Status __cdecl GdipUtil__OverlayBitmap(BitmapData *param_1,BitmapData *param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if ((((*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc)) || (*(int *)(param_1 + 0xc) != 0xe200b)
       ) || (uVar7 = *(uint *)param_1, uVar7 != *(uint *)param_2)) ||
     (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) {
    return 2;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      uVar6 = 0;
      puVar4 = (uint *)((ulonglong)(uVar3 * *(int *)(param_1 + 8)) + *(longlong *)(param_1 + 0x10));
      puVar2 = (uint *)((ulonglong)(uVar3 * *(int *)(param_2 + 8)) + *(longlong *)(param_2 + 0x10));
      if (uVar7 != 0) {
        do {
          if (*(byte *)((longlong)puVar2 + 3) == 0) {
            uVar7 = *puVar4;
          }
          else {
            iVar5 = 0xff - (uint)*(byte *)((longlong)puVar4 + 3);
            uVar7 = (uint)*(byte *)((longlong)puVar2 + 3);
            bVar1 = ~(byte)((int)((0xff - uVar7) * iVar5) / 0xff);
            uVar7 = (((int)(((((uint)*(byte *)((longlong)puVar2 + 2) * 0xff) / uVar7) * iVar5 +
                            (uint)*(byte *)((longlong)puVar4 + 2) * 0xff) * (uint)bVar1) / 0xfe01 &
                      0xffU | (uint)bVar1 << 8) << 8 |
                    (int)(((((uint)*(byte *)((longlong)puVar2 + 1) * 0xff) / uVar7) * iVar5 +
                          (uint)*(byte *)((longlong)puVar4 + 1) * 0xff) * (uint)bVar1) / 0xfe01 &
                    0xffU) << 8 |
                    (int)(((((uint)(byte)*puVar2 * 0xff) / uVar7) * iVar5 +
                          (uint)(byte)*puVar4 * 0xff) * (uint)bVar1) / 0xfe01 & 0xffU;
          }
          *puVar2 = uVar7;
          puVar4 = puVar4 + 1;
          uVar7 = *(uint *)param_1;
          puVar2 = puVar2 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar7);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 0;
}

// ==========================================================================
// GdipUtil__TrimOverlap
// Address: 18006b33c   Size: 286 bytes
// Mangled: ?TrimOverlap@GdipUtil@@YAXAEBVRect@Gdiplus@@PEAV23@@Z
// ==========================================================================
/* void __cdecl GdipUtil__TrimOverlap(class Gdiplus__Rect const & __ptr64,class Gdiplus__Rect *
   __ptr64) */

void __cdecl GdipUtil__TrimOverlap(Rect *param_1,Rect *param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  
  iVar6 = *(int *)param_1;
  iVar1 = *(int *)param_2;
  bVar2 = true;
  if ((iVar1 < iVar6) || (*(int *)(param_1 + 8) + iVar6 <= iVar1)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((iVar6 < *(int *)(param_2 + 8) + iVar1) &&
     (*(int *)(param_2 + 8) + iVar1 <= *(int *)(param_1 + 8) + iVar6)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_2 + 4);
  if ((iVar1 < iVar6) || (*(int *)(param_1 + 0xc) + iVar6 <= iVar1)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((*(int *)(param_2 + 0xc) + iVar1 <= iVar6) ||
     (*(int *)(param_1 + 0xc) + iVar6 < *(int *)(param_2 + 0xc) + iVar1)) {
    bVar2 = false;
  }
  if (bVar3) {
    if (bVar2) {
      if (bVar4) {
        if (bVar5) {
          *(undefined4 *)(param_2 + 8) = 0;
          *(undefined4 *)(param_2 + 0xc) = 0;
        }
        else {
          iVar6 = (*(int *)(param_1 + 8) - *(int *)param_2) + *(int *)param_1;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - iVar6;
          *(int *)param_2 = *(int *)param_2 + iVar6;
        }
      }
      else if (bVar5) {
        *(int *)(param_2 + 8) = *(int *)param_1 - *(int *)param_2;
      }
    }
    else if ((bVar4) && (bVar5)) {
      iVar6 = (*(int *)(param_1 + 0xc) + iVar6) - iVar1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - iVar6;
      *(int *)(param_2 + 4) = iVar6 + iVar1;
    }
  }
  else if (((bVar2) && (bVar4)) && (bVar5)) {
    *(int *)(param_2 + 0xc) = iVar6 - iVar1;
  }
  return;
}

// ==========================================================================
// GdipUtil__ApplyTwoPassBlendVector
// Address: 18006bc54   Size: 1400 bytes
// Mangled: ?ApplyTwoPassBlendVector@GdipUtil@@YA?AW4Status@Gdiplus@@AEAVBitmapData@3@PEBHI@Z
// ==========================================================================
/* enum Gdiplus__Status __cdecl GdipUtil__ApplyTwoPassBlendVector(class Gdiplus__BitmapData &
   __ptr64,int const * __ptr64,unsigned int) */

Status __cdecl GdipUtil__ApplyTwoPassBlendVector(BitmapData *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3[16];
  Status SVar4;
  uint uVar5;
  __uint64 _Var6;
  uint *_Src;
  ulonglong uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  void *_Dst;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int extraout_XMM0_Da;
  uint local_res20;
  int local_a8;
  uint *local_90;
  ulonglong local_88;
  longlong local_80;
  
  if ((((*(int *)(param_1 + 0xc) == 0xe200b) && (iVar1 = *(int *)param_1, iVar1 != 0)) &&
      (iVar18 = *(int *)(param_1 + 4), iVar18 != 0)) &&
     (((*(longlong *)(param_1 + 0x10) != 0 && (param_2 != (int *)0x0)) && (param_3 != 0)))) {
    iVar13 = iVar18;
    if (iVar18 < iVar1) {
      iVar13 = iVar1;
    }
    GhidraSub((void *)&(auVar3), 8, 8) = 0;
    GhidraSub((void *)&(auVar3), 0, 8) = (longlong)iVar13;
    _Var6 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      _Var6 = 0xffffffffffffffff;
    }
    _Src = BasePrivate__New(_Var6,true);
    if (_Src == (uint *)0x0) {
      BasePrivate__Delete((void *)0x0);
      SVar4 = 3;
    }
    else {
      uVar5 = param_3 >> 1;
      uVar22 = (ulonglong)uVar5;
      iVar13 = (uVar5 - param_3) + iVar1;
      local_a8 = 0;
      if (0 < iVar18) {
        do {
          _Dst = (void *)((longlong)(local_a8 * *(int *)(param_1 + 8)) +
                         *(longlong *)(param_1 + 0x10));
          uVar23 = 0;
          if (0 < iVar1) {
            uVar11 = iVar13 + param_3;
            lVar14 = (uVar22 * 4 - (longlong)_Dst) + (longlong)param_2;
            lVar15 = (longlong)iVar13;
            local_90 = _Src;
            local_88 = uVar22;
            do {
              iVar9 = 0;
              uVar7 = -(ulonglong)(uVar23 < uVar22) & local_88;
              uVar17 = uVar11;
              if ((longlong)uVar23 <= lVar15) {
                uVar17 = param_3;
              }
              if ((longlong)uVar7 < (longlong)(int)uVar17) {
                puVar8 = (uint *)((longlong)_Dst + uVar7 * 4 + (uVar22 * -4 - (longlong)_Src) +
                                 (longlong)local_90);
                lVar19 = (longlong)(int)uVar17 - uVar7;
                iVar12 = 0;
                iVar20 = 0;
                iVar21 = 0;
                iVar10 = 0;
                do {
                  iVar2 = *(int *)(lVar14 + (longlong)puVar8);
                  if (iVar2 != 0) {
                    iVar20 = iVar20 + (*puVar8 >> 0x18) * iVar2;
                    iVar21 = iVar21 + (*puVar8 >> 0x10 & 0xff) * iVar2;
                    iVar9 = iVar9 + (*puVar8 >> 8 & 0xff) * iVar2;
                    iVar10 = iVar10 + (uint)(byte)*puVar8 * iVar2;
                    iVar12 = iVar12 + iVar2;
                  }
                  puVar8 = puVar8 + 1;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
                if (iVar12 == 0) goto LAB_18006bed9;
                uVar7 = GdipUtilPrivate__ClampToByte__int(iVar20 / iVar12);
                uVar17 = ((uint)uVar7 & 0xff) << 8;
                uVar7 = GdipUtilPrivate__ClampToByte__int(iVar21 / iVar12);
                uVar17 = (uVar17 | (uint)uVar7 & 0xff) << 8;
                uVar7 = GdipUtilPrivate__ClampToByte__int(iVar9 / iVar12);
                uVar17 = (uVar17 | (uint)uVar7 & 0xff) << 8;
                uVar7 = GdipUtilPrivate__ClampToByte__int(iVar10 / iVar12);
                uVar17 = uVar17 | (uint)uVar7 & 0xff;
              }
              else {
LAB_18006bed9:
                uVar17 = 0xffffff;
              }
              *local_90 = uVar17;
              uVar11 = uVar11 - 1;
              uVar23 = uVar23 + 1;
              local_88 = local_88 - 1;
              lVar14 = lVar14 + -4;
              local_90 = local_90 + 1;
            } while ((longlong)uVar23 < (longlong)iVar1);
          }
          memcpy(_Dst,_Src,(longlong)*(int *)(param_1 + 8));
          local_a8 = local_a8 + 1;
        } while (local_a8 < iVar18);
      }
      iVar13 = (uVar5 - param_3) + iVar18;
      lVar15 = (longlong)iVar18;
      if (0 < iVar1) {
        local_80 = 0;
        do {
          puVar8 = (uint *)(*(longlong *)(param_1 + 0x10) + local_80 * 4);
          uVar23 = 0;
          if (0 < lVar15) {
            iVar18 = -(uVar5 * iVar1);
            uVar7 = uVar22;
            local_res20 = uVar5;
            local_90 = (uint *)uVar22;
            do {
              iVar9 = 0;
              local_a8 = 0;
              uVar24 = -(ulonglong)(uVar23 < uVar22) & (ulonglong)local_90;
              uVar17 = (uint)uVar7;
              uVar16 = -(uint)(uVar23 < uVar22) & uVar17;
              uVar11 = param_3;
              if ((longlong)iVar13 < (longlong)uVar23) {
                uVar11 = uVar17 + (iVar13 - uVar5) + param_3;
              }
              if ((int)uVar16 < (int)uVar11) {
                iVar10 = 0;
                iVar20 = 0;
                iVar21 = 0;
                iVar12 = uVar16 * iVar1;
                do {
                  iVar2 = param_2[uVar24];
                  if (iVar2 != 0) {
                    uVar17 = puVar8[(longlong)iVar18 + (longlong)iVar12];
                    iVar10 = iVar10 + (uVar17 >> 0x18) * iVar2;
                    iVar20 = iVar20 + (uVar17 >> 8 & 0xff) * iVar2;
                    iVar21 = iVar21 + (uVar17 & 0xff) * iVar2;
                    iVar9 = local_a8 + iVar2;
                    local_a8 = iVar9;
                  }
                  iVar12 = iVar12 + iVar1;
                  uVar24 = uVar24 + 1;
                } while ((longlong)uVar24 < (longlong)(int)uVar11);
                if (iVar9 == 0) {
                  uVar17 = local_res20;
                  goto LAB_18006c127;
                }
                uVar7 = GdipUtilPrivate__ClampToByte__int(iVar10 / iVar9);
                uVar11 = ((uint)uVar7 & 0xff) << 8;
                uVar7 = GdipUtilPrivate__ClampToByte__int(extraout_XMM0_Da / iVar9);
                uVar11 = (uVar11 | (uint)uVar7 & 0xff) << 8;
                uVar7 = GdipUtilPrivate__ClampToByte__int(iVar20 / iVar9);
                uVar11 = (uVar11 | (uint)uVar7 & 0xff) << 8;
                uVar7 = GdipUtilPrivate__ClampToByte__int(iVar21 / iVar9);
                uVar11 = uVar11 | (uint)uVar7 & 0xff;
              }
              else {
LAB_18006c127:
                local_res20 = uVar17;
                uVar11 = 0xffffff;
              }
              _Src[uVar23] = uVar11;
              iVar18 = iVar18 + iVar1;
              local_res20 = local_res20 - 1;
              uVar7 = (ulonglong)local_res20;
              uVar23 = uVar23 + 1;
              local_90 = (uint *)((longlong)local_90 - 1);
            } while ((longlong)uVar23 < lVar15);
            lVar14 = 0;
            do {
              *puVar8 = _Src[lVar14];
              puVar8 = puVar8 + iVar1;
              lVar14 = lVar14 + 1;
            } while (lVar14 < lVar15);
          }
          local_80 = local_80 + 1;
        } while (local_80 < iVar1);
      }
      BasePrivate__Delete(_Src);
      SVar4 = 0;
    }
  }
  else {
    SVar4 = 2;
  }
  return SVar4;
}

// ==========================================================================
// GdipUtil__Premultiply
// Address: 18006c1d4   Size: 104 bytes
// Mangled: ?Premultiply@GdipUtil@@YAKK@Z
// ==========================================================================
/* unsigned long __cdecl GdipUtil__Premultiply(unsigned long) */

ulong __cdecl GdipUtil__Premultiply(ulong param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 0x18;
  return ((param_1 & 0xff) * uVar1) / 0xff & 0xff |
         ((((param_1 >> 0x10 & 0xff) * uVar1) / 0xff & 0xff | uVar1 << 8) << 8 |
         ((param_1 >> 8 & 0xff) * uVar1) / 0xff & 0xff) << 8;
}

// ==========================================================================
// GdipUtil__DrawGelcap
// Address: 18008edcc   Size: 253 bytes
// Mangled: ?DrawGelcap@GdipUtil@@YAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@KKKKII@Z
// ==========================================================================
/* void __cdecl GdipUtil__DrawGelcap(class Gdiplus__Graphics & __ptr64,struct tagRECT const &
   __ptr64,unsigned long,unsigned long,unsigned long,unsigned long,unsigned int,unsigned int) */

void __cdecl
GdipUtil__DrawGelcap
          (Graphics *param_1,tagRECT *param_2,ulong param_3,ulong param_4,ulong param_5,
          ulong param_6,uint param_7,uint param_8)

{
  RoundRectPath local_18;
  
  if ((6 < param_2->right - param_2->left) && (6 < param_2->bottom - param_2->top)) {
    GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)0x0, 8);
    GhidraSub((void *)&(local_18.field_0x8), 0, 4) = GdipCreatePath(0,&local_18);
    RoundRectPath__Init(&local_18,param_2->left,param_2->top,param_2->right,param_2->bottom,3,3,3,3,
                        3,3,3,3);
    GdipUtilPrivate__DrawGelcapInPath
              (param_1,(GraphicsPath *)&local_18,param_2,param_3,param_4,param_5,param_6,param_8);
    GdipDeletePath(local_18.pad_0x0);
  }
  return;
}

