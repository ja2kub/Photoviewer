// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate__FontCacheEntry
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate__FontCacheEntry__FontCacheEntry
// Address: 180068360   Size: 22 bytes
// Mangled: ??0FontCacheEntry@GdipUtilPrivate@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtilPrivate__FontCacheEntry__FontCacheEntry(void) __ptr64 */

FontCacheEntry * __thiscall GdipUtilPrivate__FontCacheEntry__FontCacheEntry(FontCacheEntry *self)

{
  *(undefined4 *)self->pad_0x0 = 0;
  self->pad_0x0[4] = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry
// Address: 180068470   Size: 9 bytes
// Mangled: ??1FontCacheEntry@GdipUtilPrivate@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry(void) __ptr64 */

void __thiscall GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry(FontCacheEntry *self)

{
  Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)&self->field_0x8);
  return;
}

// ==========================================================================
// GdipUtilPrivate__FontCacheEntry__CheckFontAndAttachOrDelete
// Address: 1800684d8   Size: 43 bytes
// Mangled: ?CheckFontAndAttachOrDelete@FontCacheEntry@GdipUtilPrivate@@AEAA_NPEAVFont@Gdiplus@@@Z
// ==========================================================================
/* private: bool __cdecl GdipUtilPrivate__FontCacheEntry__CheckFontAndAttachOrDelete(class
   Gdiplus__Font * __ptr64) __ptr64 */

bool __thiscall
GdipUtilPrivate__FontCacheEntry__CheckFontAndAttachOrDelete(FontCacheEntry *self,Font *param_1)

{
  if (param_1 != (Font *)0x0) {
    if (*(int *)&param_1->field_0x8 == 0) {
      Base__Ptr__Gdiplus_Font__Attach((Ptr__Gdiplus_Font *)&self->field_0x8,param_1);
      return true;
    }
    Gdiplus__Font___scalar_deleting_destructor_(param_1,(uint)param_1);
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate__FontCacheEntry__CreateFontFromFamily
// Address: 18006850c   Size: 225 bytes
// Mangled: ?CreateFontFromFamily@FontCacheEntry@GdipUtilPrivate@@AEAA_NPEBVFontFamily@Gdiplus@@HM@Z
// ==========================================================================
/* private: bool __cdecl GdipUtilPrivate__FontCacheEntry__CreateFontFromFamily(class
   Gdiplus__FontFamily const * __ptr64,int,float) __ptr64 */

bool __thiscall
GdipUtilPrivate__FontCacheEntry__CreateFontFromFamily
          (FontCacheEntry *self,FontFamily *param_1,int param_2,float param_3)

{
  int iVar1;
  bool bVar2;
  Font *pFVar3;
  Font *pFVar4;
  
  if ((param_1 != (FontFamily *)0x0) &&
     (iVar1 = *(int *)&param_1->field_0x8, *(undefined4 *)&param_1->field_0x8 = 0, iVar1 == 0)) {
    pFVar3 = (Font *)GdipAlloc(0x10);
    pFVar4 = (Font *)0x0;
    if (pFVar3 != (Font *)0x0) {
      pFVar4 = (Font *)Gdiplus__Font__Font(pFVar3,param_1,param_3,param_2,3);
    }
    bVar2 = CheckFontAndAttachOrDelete(self,pFVar4);
    if (bVar2) {
      return true;
    }
    if (param_2 != 0) {
      pFVar3 = (Font *)GdipAlloc(0x10);
      pFVar4 = (Font *)0x0;
      if (pFVar3 != (Font *)0x0) {
        pFVar4 = (Font *)Gdiplus__Font__Font(pFVar3,param_1,param_3,0,3);
      }
      bVar2 = CheckFontAndAttachOrDelete(self,pFVar4);
      if (bVar2) {
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate__FontCacheEntry__CreateFontW
// Address: 1800685f4   Size: 630 bytes
// Mangled: ?CreateFontW@FontCacheEntry@GdipUtilPrivate@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl GdipUtilPrivate__FontCacheEntry__CreateFontW(void) __ptr64 */

bool __thiscall GdipUtilPrivate__FontCacheEntry__CreateFontW(FontCacheEntry *self)

{
  longlong lVar1;
  bool bVar2;
  HDC hdc;
  FontFamily *pFVar3;
  Font *pFVar4;
  int iVar5;
  longlong lVar6;
  FontCollection *in_R8;
  int in_R9D;
  float fVar7;
  undefined1 auStackY_78[32];
  Unit in_stack_ffffffffffffffa8;
  FontCollection *in_stack_ffffffffffffffb0;
  FontFamily local_48;
  Font *local_38;
  ushort local_30 [8];
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_78;
  local_30[0] = 0x54;
  local_30[1] = 0x61;
  local_30[2] = 0x68;
  local_30[3] = 0x6f;
  local_30[4] = 0x6d;
  local_30[5] = 0x61;
  local_30[6] = 0;
  lVar1 = self->field_0x10;
  if (lVar1 == 0) {
    bVar2 = false;
  }
  else {
    lVar6 = 0x1c;
    if (*(short *)(lVar1 + 0x1c) == 0x40) {
      lVar6 = 0x1e;
    }
    hdc = GetDC((HWND)0x0);
    iVar5 = -*(int *)self->field_0x10;
    if (iVar5 < 0) {
      iVar5 = *(int *)self->field_0x10;
    }
    fVar7 = (float)iVar5;
    iVar5 = GetDeviceCaps(hdc,0x5a);
    if (0 < iVar5) {
      fVar7 = (fVar7 * 72.0) / (float)iVar5;
    }
    Gdiplus__FontFamily__FontFamily(&local_48,(ushort *)(lVar6 + lVar1),in_R8);
    bVar2 = CreateFontFromFamily(self,&local_48,*(int *)&self->field_0x18,fVar7);
    if (bVar2) {
      GdipDeleteFontFamily(local_48.pad_0x0);
      if (hdc != (HDC)0x0) {
        ReleaseDC((HWND)0x0,hdc);
      }
      bVar2 = true;
    }
    else {
      iVar5 = *(int *)&self->field_0x18;
      pFVar3 = Gdiplus__FontFamily__GenericSansSerif();
      bVar2 = CreateFontFromFamily(self,pFVar3,iVar5,fVar7);
      if (bVar2) {
        GdipDeleteFontFamily(local_48.pad_0x0);
        if (hdc != (HDC)0x0) {
          ReleaseDC((HWND)0x0,hdc);
        }
        bVar2 = true;
      }
      else {
        local_38 = (Font *)GdipAlloc(0x10);
        pFVar4 = (Font *)0x0;
        if (local_38 != (Font *)0x0) {
          pFVar4 = (Font *)Gdiplus__Font__Font(local_38,local_30,fVar7,in_R9D,
                                               in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0);
        }
        bVar2 = CheckFontAndAttachOrDelete(self,pFVar4);
        if (bVar2) {
          GdipDeleteFontFamily(local_48.pad_0x0);
          if (hdc != (HDC)0x0) {
            ReleaseDC((HWND)0x0,hdc);
          }
          bVar2 = true;
        }
        else {
          local_38 = (Font *)GdipAlloc(0x10);
          pFVar4 = (Font *)0x0;
          if (local_38 != (Font *)0x0) {
            pFVar4 = (Font *)Gdiplus__Font__Font(local_38,local_30,9.0,in_R9D,
                                                 in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0
                                                );
          }
          bVar2 = CheckFontAndAttachOrDelete(self,pFVar4);
          if (bVar2) {
            GdipDeleteFontFamily();
            if (hdc != (HDC)0x0) {
              ReleaseDC((HWND)0x0,hdc);
            }
            bVar2 = true;
          }
          else {
            GdipDeleteFontFamily(local_48.pad_0x0);
            if (hdc != (HDC)0x0) {
              ReleaseDC((HWND)0x0,hdc);
            }
            bVar2 = false;
          }
        }
      }
    }
  }
  return bVar2;
}

