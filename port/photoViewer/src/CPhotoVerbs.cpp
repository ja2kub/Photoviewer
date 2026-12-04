// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPhotoVerbs
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000b5f1   Size: 30 bytes
// Mangled: ??1CPhotoVerbs@@QAE@XZ
// ==========================================================================
/* public: __thiscall CPhotoVerbs__dtor_CPhotoVerbs(void) */

void __thiscall CPhotoVerbs__dtor_CPhotoVerbs(CPhotoVerbs *self)

{
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x38);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)(self->pad_0x0 + 0x34));
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x0 + 0x14));
  return;
}

// ==========================================================================
// CPhotoVerbs::Initialize
// Address: 10071850   Size: 69 bytes
// Mangled: ?Initialize@CPhotoVerbs@@UAGJPBU_ITEMIDLIST@@PAUIDataObject@@PAUHKEY__@@@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_Initialize(struct _ITEMIDLIST const *,struct
   IDataObject *,struct HKEY__ *) */

long CPhotoVerbs_Initialize
               (CPhotoVerbs *self,_ITEMIDLIST *param_2,IDataObject *param_3,HKEY__ *param_4)

{
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  int local_8;
  
  if (*(IDataObject **)(self->pad_0x0 + 0x34) != param_3) {
    ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  local_8 = 0;
  SHGetAttributesFromDataObject(param_3,0x40000,&local_8,0);
  *(uint *)((int)&self->field_0x38 + 4) = (uint)(local_8 != 0);
  return 0;
}

// ==========================================================================
// CPhotoVerbs::_ImageOptionExists
// Address: 1007189b   Size: 71 bytes
// Mangled: ?_ImageOptionExists@CPhotoVerbs@@AAEHPAUIQueryAssociations@@K@Z
// ==========================================================================
/* private: int __thiscall CPhotoVerbs_ImageOptionExists(struct IQueryAssociations *,unsigned
   long) */

int __thiscall
CPhotoVerbs_ImageOptionExists(CPhotoVerbs *self,IQueryAssociations *param_1,ulong param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  CPhotoVerbs **ppCVar7;
  undefined4 *puVar8;
  CPhotoVerbs *local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 4;
  pcVar1 = *(code **)(*(int *)param_1 + 0x18);
  puVar8 = &local_8;
  ppCVar7 = &local_c;
  pwVar6 = L"ImageOptionFlags";
  uVar5 = 6;
  uVar4 = 0;
  local_c = self;
  __empty_global_delete();
  iVar2 = (*pcVar1)(param_1,uVar4,uVar5,pwVar6,ppCVar7,puVar8);
  if (-1 < iVar2) {
    uVar3 = (uint)local_c & 1;
  }
  return uVar3;
}

// ==========================================================================
// CPhotoVerbs::QueryContextMenu
// Address: 100718f0   Size: 349 bytes
// Mangled: ?QueryContextMenu@CPhotoVerbs@@UAGJPAUHMENU__@@IIII@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_QueryContextMenu(struct HMENU__ *,unsigned
   int,unsigned int,unsigned int,unsigned int) */

long CPhotoVerbs_QueryContextMenu
               (CPhotoVerbs *self,HMENU__ *param_2,uint param_3,uint param_4,uint param_5,
               uint param_6)

{
  int *piVar1;
  code *pcVar2;
  HMENU__ *hMenu;
  HRESULT HVar3;
  int iVar4;
  long lVar5;
  CPhotoVerbs *this_00;
  UINT uFlags;
  IQueryAssociations *local_110;
  HMENU__ *local_10c;
  WCHAR local_108 [128];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x82);
  local_10c = param_2;
  if (*(int *)(self[1].pad_0x0 + 4) == 0) {
    piVar1 = (int *)((int)&self->field_0x38 + 4);
    HVar3 = IUnknown_QueryService
                      (*(IUnknown **)(self->pad_0x0 + 0x34),(GUID *)&_SID_CtxQueryAssociations,
                       (IID *)&__GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,&local_110);
    if (-1 < HVar3) {
      iVar4 = _ImageOptionExists(this_00,local_110,(ulong)this_00);
      *piVar1 = iVar4;
      pcVar2 = *(code **)(*(int *)local_110 + 8);
      __empty_global_delete();
      (*pcVar2)(local_110);
    }
    if (((param_6 & 1) == 0) && (InsertMenuW(local_10c,param_3,0xc00,0,(LPCWSTR)0x0), *piVar1 != 0))
    {
      uFlags = (*(int *)self[1].pad_0x0 != 0) + 0x400;
      LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8,0xbea,local_108,0x80);
      InsertMenuW(local_10c,param_3 + 1,uFlags,param_4 + 1,local_108);
      LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8,0xbeb,local_108,0x80);
      hMenu = local_10c;
      InsertMenuW(local_10c,param_3 + 2,uFlags,param_4 + 2,local_108);
      InsertMenuW(hMenu,param_3 + 3,0xc00,0,(LPCWSTR)0x0);
    }
  }
  lVar5 = GhidraSecurityCheck(local_8 ^ (uint)(local_108 + 0x82));
  return lVar5;
}

// ==========================================================================
// CPhotoVerbs::DragOver
// Address: 10071a80   Size: 20 bytes
// Mangled: ?DragOver@CPhotoVerbs@@UAGJKU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_DragOver(unsigned long,struct _POINTL,unsigned long
   *) */

long CPhotoVerbs_DragOver(CPhotoVerbs *self,ulong param_2,_POINTL param_3,ulong *param_4)

{
  *param_4 = 1;
  return 0;
}

// ==========================================================================
// CPhotoVerbs::Drop
// Address: 10071aa0   Size: 68 bytes
// Mangled: ?Drop@CPhotoVerbs@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_Drop(struct IDataObject *,unsigned long,struct
   _POINTL,unsigned long *) */

long CPhotoVerbs_Drop(CPhotoVerbs *self,IDataObject *param_2,ulong param_3,_POINTL param_4,
                      ulong *param_5)

{
  _func_5021 *p_Var1;
  long lVar2;
  VERB_TYPE unaff_EDI;
  IUnknown *This;
  IID *riid;
  IUnknown *pIVar3;
  
  pIVar3 = (IUnknown *)0x0;
  *param_5 = 1;
  This = (IUnknown *)((int)&self[-1].field_0x38 + 4);
  riid = (IID *)0x0;
  p_Var1 = This->lpVtbl[1].QueryInterface;
  __empty_global_delete();
  lVar2 = (*p_Var1)(This,riid,&param_2->lpVtbl);
  if (-1 < lVar2) {
    lVar2 = InvokePhotoViewerVerb((IDataObject *)0x0,pIVar3,unaff_EDI);
  }
  return lVar2;
}

// ==========================================================================
// CPhotoVerbs::GetState
// Address: 10071af0   Size: 107 bytes
// Mangled: ?GetState@CPhotoVerbs@@UAGJPAUIShellItemArray@@HPAK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall CPhotoVerbs_GetState(struct IShellItemArray *,int,unsigned long
   *) */

long CPhotoVerbs_GetState(CPhotoVerbs *self,IShellItemArray *param_2,int param_3,ulong *param_4)

{
  code *pcVar1;
  int iVar2;
  CPhotoVerbs *this_00;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  IQueryAssociations **ppIVar7;
  IQueryAssociations *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  iVar3 = 0;
  *param_4 = 1;
  if (param_2 != (IShellItemArray *)0x0) {
    local_14[0] = (IQueryAssociations *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)param_2 + 0xc);
    ppIVar7 = local_14;
    puVar6 = &__GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57;
    puVar5 = &_BHID_AssociationArray;
    uVar4 = 0;
    __empty_global_delete();
    iVar3 = (*pcVar1)(param_2,uVar4,puVar5,puVar6,ppIVar7);
    if (-1 < iVar3) {
      iVar2 = _ImageOptionExists(this_00,local_14[0],(ulong)this_00);
      *param_4 = (uint)(iVar2 == 0);
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
  }
  return iVar3;
}

// ==========================================================================
// CPhotoVerbs::SetSite
// Address: 10071b70   Size: 29 bytes
// Mangled: ?SetSite@CPhotoVerbs@@UAGJPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_SetSite(struct IUnknown *) */

long CPhotoVerbs_SetSite(CPhotoVerbs *self,IUnknown *param_2)

{
  IUnknown **unaff_EBP;
  IUnknown *unaff_retaddr;
  
  if (*(IUnknown **)(self->pad_0x0 + 0x28) != param_2) {
    ATL_AtlComPtrAssign(unaff_EBP,unaff_retaddr);
  }
  return 0;
}

// ==========================================================================
// CPhotoVerbs::GetSite
// Address: 10071ba0   Size: 55 bytes
// Mangled: ?GetSite@CPhotoVerbs@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_GetSite(struct _GUID const &,void * *) */

long CPhotoVerbs_GetSite(CPhotoVerbs *self,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(self->pad_0x0 + 0x28);
  if (puVar3 == (undefined4 *)0x0) {
    *param_3 = (void *)0x0;
    lVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)*puVar3;
    __empty_global_delete();
    lVar2 = (*pcVar1)(puVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// CPhotoVerbs::_RotatePictures
// Address: 10071d3a   Size: 139 bytes
// Mangled: ?_RotatePictures@CPhotoVerbs@@AAEXW4VERB_TYPE@@@Z
// ==========================================================================
/* private: void __thiscall CPhotoVerbs_RotatePictures(enum VERB_TYPE) */

void __thiscall CPhotoVerbs_RotatePictures(CPhotoVerbs *self,VERB_TYPE param_1)

{
  LPSTREAM *ppStm;
  LPUNKNOWN pUnk;
  CRunVerbOnThread *this_00;
  HRESULT HVar1;
  BOOL BVar2;
  
  this_00 = BasePrivate__New(0x14,true);
  if (this_00 != (CRunVerbOnThread *)0x0) {
    pUnk = *(LPUNKNOWN *)&self->field_0x38;
    ppStm = (LPSTREAM *)((int)&this_00->field_0x8 + 4);
    this_00->vftable = (CRunVerbOnThread_vtbl *)(undefined **)&GhidraVftable_CRunVerbOnThread;
    *(undefined4 *)&this_00->field_0x14 = 0;
    *(undefined4 *)&this_00->field_0x8 = 1;
    *ppStm = (LPSTREAM)0x0;
    HVar1 = CoMarshalInterThreadInterfaceInStream
                      ((IID *)&__GUID_0000010e_0000_0000_c000_000000000046,pUnk,ppStm);
    this_00->vftable = (CRunVerbOnThread_vtbl *)(undefined **)&GhidraVftable_CRotateThreadProc;
    this_00[1].vftable = (CRunVerbOnThread_vtbl *)param_1;
    if (this_00 != (CRunVerbOnThread *)0x0) {
      if (-1 < HVar1) {
        BVar2 = SHCreateThread(GhidraStatic_CRunVerbOnThread_s_ThreadProc,this_00,0x1e,
                               GhidraStatic_CRunVerbOnThread_s_ThreadSyncProc);
        if (BVar2 == 0) {
          SHCreateThread(GhidraStatic_CRunVerbOnThread_s_ThreadProc,this_00,0x1c,
                         GhidraStatic_CRunVerbOnThread_s_ThreadSyncProc);
        }
      }
      CRunVerbOnThread_Release(this_00);
    }
  }
  return;
}

// ==========================================================================
// CPhotoVerbs::InvokeCommand
// Address: 10071e30   Size: 148 bytes
// Mangled: ?InvokeCommand@CPhotoVerbs@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_InvokeCommand(struct _CMINVOKECOMMANDINFO *) */

long CPhotoVerbs_InvokeCommand(CPhotoVerbs *self,_CMINVOKECOMMANDINFO *param_2)

{
  int iVar1;
  long lVar2;
  IDataObject *unaff_ESI;
  uint uVar3;
  _CMINVOKECOMMANDINFO *unaff_EDI;
  VERB_TYPE VVar4;
  
  uVar3 = 0;
  if ((*(uint *)(param_2 + 0xc) & 0xffff0000) == 0) {
    uVar3 = (uint)*(ushort *)(param_2 + 0xc);
  }
  else {
    while (iVar1 = StrCmpICA(*(LPCSTR *)(param_2 + 0xc),(&PTR_s_printto_1000358c)[uVar3 * 2]),
          iVar1 != 0) {
      uVar3 = uVar3 + 1;
      if (3 < uVar3) {
        return -0x7ff8ffa9;
      }
    }
    uVar3 = (&DAT_10003590)[uVar3 * 2];
  }
  lVar2 = 0;
  if (uVar3 == 0) {
    lVar2 = _InvokePrintToInPPW(unaff_EDI,unaff_ESI);
  }
  else {
    if (uVar3 == 1) {
      VVar4 = 4;
    }
    else {
      if (uVar3 != 2) {
        if (uVar3 != 3) {
          return -0x7ff8ffa9;
        }
        lVar2 = InvokePhotoViewerVerb((IDataObject *)0x1,(IUnknown *)unaff_EDI,(VERB_TYPE)(intptr_t)unaff_ESI)
        ;
        goto LAB_10071ebc;
      }
      VVar4 = 5;
    }
    _RotatePictures(self,VVar4);
  }
LAB_10071ebc:
  return lVar2;
}

// ==========================================================================
// CPhotoVerbs::GetCommandString
// Address: 10071ed0   Size: 154 bytes
// Mangled: ?GetCommandString@CPhotoVerbs@@UAGJIIPAIPADI@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoVerbs_GetCommandString(unsigned int,unsigned int,unsigned
   int *,char *,unsigned int) */

long CPhotoVerbs_GetCommandString
               (CPhotoVerbs *self,uint param_2,uint param_3,uint *param_4,char *param_5,uint param_6
               )

{
  int iVar1;
  long lVar2;
  uint unaff_EBP;
  char *unaff_retaddr;
  
  lVar2 = -0x7ff8ffa9;
  if (param_3 == 0) {
LAB_10071f22:
    if (param_2 < 4) {
      if (param_3 == 4) {
        iVar1 = SHAnsiToUnicode((&PTR_s_printto_1000358c)[param_2 * 2],(LPWSTR)param_5,param_6);
        lVar2 = (-(uint)(iVar1 != 0) & 0x7fffbffb) + 0x80004005;
      }
      else {
        lVar2 = StringCchCopyA((&PTR_s_printto_1000358c)[param_2 * 2],unaff_EBP,unaff_retaddr);
      }
    }
  }
  else {
    if ((param_3 != 1) && (param_3 != 2)) {
      if (param_3 == 4) goto LAB_10071f22;
      if (param_3 == 5) {
        LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,param_2 + 0xbf4,(LPWSTR)param_5,param_6
                   );
        return 0;
      }
      if (param_3 != 6) {
        return -0x7ff8ffa9;
      }
    }
    lVar2 = -0x7fffbfff;
  }
  return lVar2;
}


