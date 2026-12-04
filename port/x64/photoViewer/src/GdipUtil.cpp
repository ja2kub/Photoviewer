// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil
#include "../types.h"

// ==========================================================================
// GdipUtil__GdiplusBitmapFromResourceEx
// Address: 18000139c   Size: 137 bytes
// Mangled: ?GdiplusBitmapFromResourceEx@GdipUtil@@YAPEAVBitmap@Gdiplus@@PEAUHINSTANCE__@@PEBG1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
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
    if (local_res18 != (IStream *)0x0) {
      (*local_res18->lpVtbl->Release)(local_res18);
    }
    pBVar2 = (Bitmap *)0x0;
  }
  else {
    pBVar2 = TrySafeBitmapFromStream(local_res18,(bool)uVar3);
    if (pBVar2 == (Bitmap *)0x0) {
      local_res20 = pBVar2;
      Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_res20);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res18);
      pBVar2 = (Bitmap *)0x0;
    }
    else {
      local_res20 = (Bitmap *)0x0;
      Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_res20);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res18);
    }
  }
  return pBVar2;
}

// ==========================================================================
// GdipUtil__HrReadOnlyStreamFromResource
// Address: 18000142c   Size: 334 bytes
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
              (**(code **)(local_res18->field_0x10 + 0x10))(&local_res18->field_0x10);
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
// GdipUtil__GetSysGdiplusColor
// Address: 18002693c   Size: 59 bytes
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
// GdipUtil__TrySafeBitmapFromStream
// Address: 180026a50   Size: 260 bytes
// Mangled: ?TrySafeBitmapFromStream@GdipUtil@@YAPEAVBitmap@Gdiplus@@PEAUIStream@@_N@Z
// ==========================================================================
/* class Gdiplus__Bitmap * __ptr64 __cdecl GdipUtil__TrySafeBitmapFromStream(struct IStream *
   __ptr64,bool) */

Bitmap * __cdecl GdipUtil__TrySafeBitmapFromStream(IStream *param_1,bool param_2)

{
  Bitmap *pBVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  Bitmap *pBVar5;
  int local_res10 [2];
  Bitmap *local_res18 [2];
  
  local_res10[0] = CONCAT31(GhidraSub((void *)&(local_res10[0]), 1, 3),param_2);
  local_res18[0] = (Bitmap *)0x0;
  pBVar5 = (Bitmap *)GdipAlloc(0x18);
  if (pBVar5 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  pBVar5->vftable = (Bitmap_vtbl *)&Gdiplus__Bitmap___vftable_;
  local_res18[0] = (Bitmap *)0x0;
  uVar2 = GdipCreateBitmapFromStream(param_1,local_res18);
  pBVar1 = local_res18[0];
  *(undefined4 *)&pBVar5->field_0x10 = uVar2;
  pBVar5->field_0x8 = local_res18[0];
  iVar4 = *(int *)&pBVar5->field_0x10;
  *(undefined4 *)&pBVar5->field_0x10 = 0;
  local_res18[0] = pBVar5;
  if (iVar4 != 0) {
    lVar3 = Base__GdiplusStatusToHresult(iVar4);
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
    return pBVar5;
  }
  local_res10[0] = 0;
  iVar4 = GdipGetImageWidth(pBVar1,local_res10);
  if (iVar4 != 0) {
    *(int *)&pBVar5->field_0x10 = iVar4;
  }
  if (local_res10[0] != 0) {
    local_res10[0] = 0;
    iVar4 = GdipGetImageHeight(pBVar5->field_0x8,local_res10);
    if (iVar4 != 0) {
      *(int *)&pBVar5->field_0x10 = iVar4;
    }
    if (local_res10[0] != 0) {
      return pBVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fffbffb);
}

// ==========================================================================
// GdipUtil__MeasureStringHelper
// Address: 18002caa8   Size: 311 bytes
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
  int iVar2;
  undefined4 in_register_0000008c;
  float fVar3;
  int *in_stack_ffffffffffffffb0;
  int *in_stack_ffffffffffffffb8;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  *(undefined8 *)param_5 = 0;
  if (param_2 == (Font *)0x0) {
    SVar1 = 2;
  }
  else {
    if ((param_3 != (ushort *)0x0) && (*param_3 != 0)) {
      if (param_6 == (StringFormat *)0x0) {
        param_6 = (StringFormat *)&DAT_1800aec50;
        _DAT_1800aec58 = GdipStringFormatGetGenericTypographic(&DAT_1800aec50);
      }
      float layoutRect[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
      if (param_7 != (tagSIZE *)0x0) {
        layoutRect[2] = (float)((int *)param_7)[0];
        layoutRect[3] = (float)((int *)param_7)[1];
      }
      float boundRect[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
      SVar1 = Gdiplus__Graphics__MeasureString
                        (param_1,param_3,param_4,param_2,(RectF *)layoutRect,param_6,(RectF *)boundRect
                         ,param_8,param_9);
      if (SVar1 != 0) {
        return SVar1;
      }
      int cw = (int)boundRect[2];
      if (boundRect[2] > (float)cw) cw++;
      ((int *)param_5)[0] = cw;
      if (0.0f < boundRect[3]) {
        ((int *)param_5)[1] = (int)(boundRect[3] + 1.0f);
      }
    }
    SVar1 = 0;
  }
  return SVar1;
}

// ==========================================================================
// GdipUtil__CenterInRect
// Address: 18002cd9c   Size: 103 bytes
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
// GdipUtil__DrawFocusRect
// Address: 180033748   Size: 211 bytes
// Mangled: ?DrawFocusRect@GdipUtil@@YAXAEAVGraphics@Gdiplus@@AEBVRect@3@KK@Z
// ==========================================================================
/* void __cdecl GdipUtil__DrawFocusRect(class Gdiplus__Graphics & __ptr64,class Gdiplus__Rect const
   & __ptr64,unsigned long,unsigned long) */

void __cdecl GdipUtil__DrawFocusRect(Graphics *param_1,Rect *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  undefined8 local_28;
  Pen local_20;
  
  local_28 = 0;
  GdipCreateHatchBrush(0xc,param_3,param_4,&local_28);
  GhidraArrFill((void *)&(local_20.pad_0x0), (undefined8)0x0, 8);
  iVar1 = ((int (*)(void*, float, int, void*))(void*)GdipCreatePen2)((void*)local_28, 1.0f, 0, &local_20);
  GhidraSub((void *)&(local_20.field_0x8), 0, 4) = 0;
  if (iVar1 == 0) {
    Gdiplus__Pen__SetAlignment(&local_20,param_3);
    iVar1 = GdipDrawRectangleI(*(undefined8 *)param_1->pad_0x0,*(void **)(local_20.pad_0x0),
                               *(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                               *(int *)(param_2 + 8) + -1,*(int *)(param_2 + 0xc) + -1);
    if (iVar1 != 0) {
      *(int *)&param_1->field_0x8 = iVar1;
    }
  }
  GdipDeletePen(*(void **)(local_20.pad_0x0));
  GdipDeleteBrush(local_28);
  return;
}

