// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentFrame
#include "../types.h"

// ==========================================================================
// PhotoDocumentFrame__InitializeImage
// Address: 18000d9b0   Size: 277 bytes
// Mangled: ?InitializeImage@PhotoDocumentFrame@@QEAAXPEAUIImageLayer@@AEBU_GUID@@NN@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoDocumentFrame__InitializeImage(struct IImageLayer * __ptr64,struct
   _GUID const & __ptr64,double,double) __ptr64 */

void __thiscall
PhotoDocumentFrame__InitializeImage
          (PhotoDocumentFrame *self,IImageLayer *param_1,_GUID *param_2,double param_3,
          double param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  IEngine *pIVar6;
  PhotoEngine *this_00;
  SmartEngineSuspend local_res8 [8];
  PhotoEngine *local_28 [4];
  
  if (*(char *)&self->field_0x28 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != (IImageLayer *)*puVar1) {
    SmartEngineSuspend__SmartEngineSuspend(local_res8);
    local_28[0] = (PhotoEngine *)0x0;
    iVar5 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_28);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    iVar5 = (**(code **)(*(longlong *)self->field_0x18 + 0x28))
                      ((longlong *)self->field_0x18,0,local_28[0]);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    PhotoDocumentFrame__RecalculateRotation(self);
    if ((IImageLayer *)*puVar1 != param_1) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
    }
    uVar2 = *(undefined4 *)&param_2->Data2;
    uVar3 = *(undefined4 *)param_2->Data4;
    uVar4 = *(undefined4 *)(param_2->Data4 + 4);
    *(ulong *)self->pad_0x0 = param_2->Data1;
    *(undefined4 *)(self->pad_0x0 + 4) = uVar2;
    *(undefined4 *)&self->field_0x8 = uVar3;
    *(undefined4 *)((longlong)&self->field_0x8 + 4) = uVar4;
    self->field_0x40 = param_3;
    self->field_0x48 = param_4;
    this_00 = local_28[0];
    if (local_28[0] != (PhotoEngine *)0x0) {
      (**(code **)(*(longlong *)local_28[0] + 0x10))((void *)(local_28[0]));
    }
    pIVar6 = PhotoEngine__GetEngine(this_00);
    (**(code **)(*(longlong *)pIVar6 + 0x80))(pIVar6);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame__RecalculateRotation
// Address: 18000dae0   Size: 1104 bytes
// Mangled: ?RecalculateRotation@PhotoDocumentFrame@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoDocumentFrame__RecalculateRotation(void) __ptr64 */

void __thiscall PhotoDocumentFrame__RecalculateRotation(PhotoDocumentFrame *self)

{
  if (self->field_0x10 == 0) {
    return;
  }
  longlong *local_98 = (longlong *)0x0;
  int iVar5 = (**(code **)(*(longlong *)self->field_0x18 + 0x30))((longlong *)self->field_0x18,&local_98);
  if (iVar5 < 0) {
    Base__Throw(iVar5);
  }
  longlong *local_a0 = (longlong *)0x0;
  if (local_98 != (longlong *)0x0) {
    (**(code **)*local_98)(local_98,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,&local_a0);
  }
  longlong *local_a8 = (longlong *)0x0;
  iVar5 = (**(code **)(*(longlong *)self->field_0x10 + 0x28))
                    ((longlong *)self->field_0x10,&local_a8);
  if (iVar5 < 0) {
    Base__Throw(iVar5);
  }
  RECT rcBounds = { 0, 0, 0, 0 };
  iVar5 = (**(code **)(*local_a8 + 0x38))(local_a8,0,&rcBounds);
  if (iVar5 < 0) {
    Base__Throw(iVar5);
  }
  float cx = (float)(rcBounds.right - rcBounds.left) * 0.5f;
  float cy = (float)(rcBounds.bottom - rcBounds.top) * 0.5f;
  int angle = *(int *)((char *)&self->field_0x28 + 4);
  if (*(char *)((char *)&self->field_0x28 + 2) != '\0') {
    angle -= *(int *)&self->field_0x30;
  }
  if (angle != (angle / 90) * 90) {
    Base__Throw(-0x7ff8ffa9);
  }
  angle %= 360;
  if (angle < 0) {
    angle += 360;
  }
  float mat[16];
  memset(mat, 0, sizeof(mat));
  mat[0] = 1.0f;
  mat[5] = 1.0f;
  mat[10] = 1.0f;
  mat[15] = 1.0f;
  if (angle != 0) {
    static const float cosTbl[4] = { 1.0f, 0.0f, -1.0f, 0.0f };
    static const float sinTbl[4] = { 0.0f, 1.0f, 0.0f, -1.0f };
    int q = angle / 90;
    float c = cosTbl[q];
    float s = sinTbl[q];
    float newCx = (angle % 180 != 0) ? cy : cx;
    float newCy = (angle % 180 != 0) ? cx : cy;
    mat[0] = c;
    mat[1] = s;
    mat[4] = -s;
    mat[5] = c;
    mat[12] = -cx * c + (-cy) * (-s) + newCx;
    mat[13] = -cx * s + (-cy) * c + newCy;
  }
  if (local_a0 != (longlong *)0x0) {
    iVar5 = (**(code **)(*local_a0 + 0x80))(local_a0,mat);
    if (iVar5 < 0) {
      Base__Throw(iVar5);
    }
  }
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x10))(local_a8);
  }
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x10))(local_a0);
  }
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x10))(local_98);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame__Initialize
// Address: 1800202e0   Size: 595 bytes
// Mangled: ?Initialize@PhotoDocumentFrame@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl PhotoDocumentFrame__Initialize(void) __ptr64 */

void __thiscall PhotoDocumentFrame__Initialize(PhotoDocumentFrame *self)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  if (*(char *)&self->field_0x28 != '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  local_res10 = (longlong *)0x0;
  local_res20 = (longlong *)0x0;
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine__Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x18))
                    ((longlong *)_s_engineWrapper,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,&local_res20);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine__Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x20))((longlong *)_s_engineWrapper,local_res20,&local_res10);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(*local_res10 + 0x28))(local_res10,0,(void *)0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_res8 = (longlong *)0x0;
  local_res18 = (longlong *)0x0;
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine__Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x18))
                    ((longlong *)_s_engineWrapper,&_GUID_9ab391c3_facf_4d47_a097_13d09ef1e3c0,&local_res18);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine__Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x20))((longlong *)_s_engineWrapper,local_res18,&local_res8);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(*local_res8 + 0x28))(local_res8,0,local_res10);
  plVar2 = local_res10;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  if ((longlong *)self->field_0x18 != local_res10) {
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 8))(local_res10);
    }
    if ((longlong *)self->field_0x18 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x18 + 0x10))(self->field_0x18);
    }
    self->field_0x18 = plVar2;
  }
  plVar2 = local_res8;
  if ((longlong *)self->field_0x20 != local_res8) {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 8))(local_res8);
    }
    plVar1 = (longlong *)self->field_0x20;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    self->field_0x20 = plVar2;
  }
  *(undefined1 *)&self->field_0x28 = 1;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x10))(local_res18);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x10))(local_res8);
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x10))(local_res20);
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x10))(local_res10);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame__dtor_PhotoDocumentFrame
// Address: 18005d4dc   Size: 41 bytes
// Mangled: ??1PhotoDocumentFrame@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentFrame__dtor_PhotoDocumentFrame(void) __ptr64 */

void __thiscall PhotoDocumentFrame__dtor_PhotoDocumentFrame(PhotoDocumentFrame *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x20);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x10);
  return;
}

// ==========================================================================
// PhotoDocumentFrame__DiscardEdits
// Address: 18005e068   Size: 37 bytes
// Mangled: ?DiscardEdits@PhotoDocumentFrame@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl PhotoDocumentFrame__DiscardEdits(void) __ptr64 */

void __thiscall PhotoDocumentFrame__DiscardEdits(PhotoDocumentFrame *self)

{
  if (*(char *)&self->field_0x28 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  *(undefined4 *)&self->field_0x30 = 0;
  SetRotation(self,0);
  return;
}

// ==========================================================================
// PhotoDocumentFrame__GetCurrentColorProfile
// Address: 18005e1dc   Size: 213 bytes
// Mangled: ?GetCurrentColorProfile@PhotoDocumentFrame@@QEBAXPEAUtagPROFILE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoDocumentFrame__GetCurrentColorProfile(struct tagPROFILE * __ptr64)const
   __ptr64 */

void __thiscall
PhotoDocumentFrame__GetCurrentColorProfile(PhotoDocumentFrame *self,tagPROFILE *param_1)

{
  longlong *plVar1;
  int iVar2;
  IUnknown *local_res8 [2];
  longlong *local_res18;
  longlong *local_res20;
  
  plVar1 = (longlong *)self->field_0x10;
  if (plVar1 != (longlong *)0x0) {
    if (*(char *)&self->field_0x28 == '\0') {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    local_res18 = (longlong *)0x0;
    iVar2 = (**(code **)(*plVar1 + 0x88))(plVar1,&local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    local_res8[0] = (IUnknown *)0x0;
    iVar2 = (**(code **)(*local_res18 + 0x30))(local_res18,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
              ((CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
                *)&local_res20,local_res8[0]);
    iVar2 = (**(code **)(*local_res20 + 0xa0))(local_res20,param_1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame__SetRotation
// Address: 18005fe30   Size: 66 bytes
// Mangled: ?SetRotation@PhotoDocumentFrame@@QEAAXJ@Z
// ==========================================================================
/* public: void __cdecl PhotoDocumentFrame__SetRotation(long) __ptr64 */

void __thiscall PhotoDocumentFrame__SetRotation(PhotoDocumentFrame *self,long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 % 0x168;
  iVar2 = iVar3 + 0x168;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  cVar1 = *(char *)&self->field_0x28;
  *(int *)((longlong)&self->field_0x28 + 4) = iVar2;
  if (cVar1 != '\0') {
    PhotoDocumentFrame__RecalculateRotation(self);
  }
  return;
}

