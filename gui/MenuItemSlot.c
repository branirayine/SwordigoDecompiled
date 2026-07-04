// Caver::MenuItemSlot::MenuItemSlot()
// source: libswordigo_v1.4.12.so.c:436555-436576 (impl)
// address: 0x002cd545
void __thiscall Caver::MenuItemSlot::MenuItemSlot(MenuItemSlot *this)

{
                    // catch() { ... } // from try @ 0052969c with catch @ 005296d4
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  this[0x122] = (MenuItemSlot)0x0;
  *(undefined4 *)(this + 0xf8) = 0x3f800000;
  *(undefined2 *)(this + 0x120) = 1;
  *(undefined ***)this = &PTR_TouchBegan_007d2f10;
  GUITexturedRect::GUITexturedRect((GUITexturedRect *)(this + 0x128));
                    // catch() { ... } // from try @ 00529760 with catch @ 00529714
  GUITexturedRect::GUITexturedRect((GUITexturedRect *)(this + 0x198));
  GUITexturedRect::GUITexturedRect((GUITexturedRect *)(this + 0x208));
  this[0x278] = (MenuItemSlot)0x0;
  *(undefined4 *)(this + 0x27c) = 0;
  return;
}


// Caver::MenuItemSlot::Init(float)
// source: libswordigo_v1.4.12.so.c:436584-436730 (impl)
// address: 0x002cd5fd
void __thiscall Caver::MenuItemSlot::Init(MenuItemSlot *this,float param_1)

{
  GUITexturedRect *this_00;
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  string *psVar6;
  int *piVar7;
  long *plVar8;
  undefined8 uVar9;
  float fVar10;
  long *local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  long local_70;
  float local_68;
  float fStack_64;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(float *)(this + 0xf8) = param_1;
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_50,"ui_menu_itemslot",&local_70);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_50,0));
  local_60 = (long *)0x0;
  local_58 = 0;
  GUITexturedRect::InitWithTexture
            ((GUITexturedRect *)(this + 0x128),(intrusive_ptr *)&local_88,(Rectangle *)&local_60,
             false);
  if ((local_88 != (long *)0x0) &&
     (iVar3 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  if (local_50 + -3 != &DAT_007fd2e0) {
    plVar8 = local_50 + -1;
    do {
      lVar5 = *plVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar2) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00529aec to 00629aef has its CatchHandler @ 00529b08
    } while (cVar1 != '\0');
    if ((int)lVar5 < 1) {
      operator_delete(local_50 + -3);
    }
  }
  fVar10 = *(float *)(this + 0xf8);
  local_68 = fVar10 * -9.0;
  fStack_64 = local_68;
  Vector2::Rounded();
  plVar8 = *(long **)(this + 0x128);
  if (plVar8 != (long *)0x0) {
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
                    // try { // try from 00529930 to 00629933 has its CatchHandler @ 005299e0
                    // try { // try from 00529934 to 006299f7 has its CatchHandler @ 0052976c
  local_58 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar8 + 0x54) >> 0x20) *
                      *(float *)(this + 0xf8),
                      (float)*(undefined8 *)((long)plVar8 + 0x54) * *(float *)(this + 0xf8));
  local_60 = local_88;
  GUITexturedRect::CreateWithBounds((GUITexturedRect *)(this + 0x128),(Rectangle *)&local_60,false);
  iVar3 = (int)plVar8[1] + -1;
  *(int *)(plVar8 + 1) = iVar3;
  if (iVar3 == 0) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  Rectangle::RectangleByInsetting((Rectangle *)(this + 0x134),fVar10 * 9.0);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_menu_itemslot_glow",auStack_78);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_70,0));
  this_00 = (GUITexturedRect *)(this + 0x198);
  local_88 = (long *)0x0;
  local_80 = 0;
  GUITexturedRect::InitWithTexture(this_00,(intrusive_ptr *)&local_50,(Rectangle *)&local_88,false);
                    // catch() { ... } // from try @ 00529930 with catch @ 005299e0
  if ((local_50 != (long *)0x0) &&
     (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
                    // catch() { ... } // from try @ 005297b4 with catch @ 005299f4
                    // try { // try from 005299f8 to 006299ff has its CatchHandler @ 00529a08
    (**(code **)(*local_50 + 8))();
  }
                    // try { // try from 00529a00 to 00629a0b has its CatchHandler @ 0052976c
                    // catch() { ... } // from try @ 005299f8 with catch @ 00529a08
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_70 + -8);
    do {
      iVar3 = *piVar7;
                    // catch() { ... } // from try @ 00529aec with catch @ 00529b08
                    // try { // try from 00529b0c to 00629b13 has its CatchHandler @ 00529b18
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
      plVar8 = *(long **)this_00;
      goto joined_r0x00529b58;
    }
  }
                    // catch() { ... } // from try @ 00529a54 with catch @ 00529a0c
                    // catch() { ... } // from try @ 00529a70 with catch @ 00529a0c
  plVar8 = *(long **)this_00;
joined_r0x00529b58:
  if (plVar8 != (long *)0x0) {
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
  uVar9 = *(undefined8 *)((long)plVar8 + 0x54);
  fVar10 = *(float *)(this + 0xf8);
  if ((plVar8 != (long *)0x0) &&
     (iVar3 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar8 + 8))();
  }
                    // try { // try from 00529a50 to 00629a53 has its CatchHandler @ 00529a64
                    // try { // try from 00529a54 to 00629a67 has its CatchHandler @ 00529a0c
                    // catch() { ... } // from try @ 00529a50 with catch @ 00529a64
                    // try { // try from 00529a68 to 00629a6f has its CatchHandler @ 00529a78
                    // try { // try from 00529a70 to 00629a7b has its CatchHandler @ 00529a0c
  Vector2::Rounded();
                    // catch() { ... } // from try @ 00529a68 with catch @ 00529a78
  local_88 = local_50;
  local_80 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10,(float)uVar9 * fVar10);
  GUITexturedRect::CreateWithBounds(this_00,(Rectangle *)&local_88,false);
  (**(code **)(*(long *)this + 0xf8))(this,&local_60);
                    // catch() { ... } // from try @ 00529b14 with catch @ 00529aa8
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00529f10)


// Caver::MenuItemSlot::SetItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:436734-436842 (impl)
// address: 0x002cd851
void __thiscall Caver::MenuItemSlot::SetItem(MenuItemSlot *this,shared_ptr *param_1)

{
  GUITexturedRect *this_00;
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  undefined8 uVar9;
  float fVar10;
  long *local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar9 = *(undefined8 *)param_1;
  lVar6 = *(long *)(param_1 + 8);
  if (lVar6 != 0) {
    *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar9;
  *(long *)(this + 0x108) = lVar6;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  this_00 = (GUITexturedRect *)(this + 0x208);
  if (*(long *)param_1 == 0) {
    GUITexturedRect::Reset(this_00);
    goto LAB_00529e9c;
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_0066a528(&local_60,*(long *)param_1 + 8);
  FUN_0035a030(&local_58,"item_",&local_60);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_58,0));
  local_70 = (long *)0x0;
  local_68 = 0;
  GUITexturedRect::InitWithTexture(this_00,(intrusive_ptr *)&local_50,(Rectangle *)&local_70,false);
  if ((local_50 != (long *)0x0) &&
     (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58 + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if ((undefined8 *)(local_60 + -0x18) == &DAT_007fd2e0) {
LAB_00529e00:
    plVar8 = *(long **)this_00;
  }
  else {
    piVar7 = (int *)(local_60 + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (0 < iVar3) goto LAB_00529e00;
    operator_delete((undefined8 *)(local_60 + -0x18));
    plVar8 = *(long **)this_00;
  }
  if (plVar8 != (long *)0x0) {
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
  uVar9 = *(undefined8 *)((long)plVar8 + 0x54);
  fVar10 = *(float *)(this + 0xf8);
  if ((plVar8 != (long *)0x0) &&
     (iVar3 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar8 + 8))();
  }
  Vector2::Rounded();
  local_70 = local_50;
  local_68 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10,(float)uVar9 * fVar10);
  GUITexturedRect::CreateWithBounds(this_00,(Rectangle *)&local_70,false);
LAB_00529e9c:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MenuItemSlot::SetSkill(boost::shared_ptr<Caver::Skill> const&, bool)
// source: libswordigo_v1.4.12.so.c:436850-436969 (impl)
// address: 0x002cd9e5
void __thiscall Caver::MenuItemSlot::SetSkill(MenuItemSlot *this,shared_ptr *param_1,bool param_2)

{
  GUITexturedRect *this_00;
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  float fVar9;
  undefined8 uVar10;
  long *local_68;
  undefined8 local_60;
  long *local_58;
  long local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar10 = *(undefined8 *)param_1;
  lVar6 = *(long *)(param_1 + 8);
  if (lVar6 != 0) {
    *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x118);
  *(undefined8 *)(this + 0x110) = uVar10;
  *(long *)(this + 0x118) = lVar6;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
      lVar6 = *(long *)param_1;
      goto joined_r0x0052a0e8;
    }
  }
  lVar6 = *(long *)param_1;
joined_r0x0052a0e8:
  if (lVar6 == 0) {
    GUITexturedRect::Reset((GUITexturedRect *)(this + 0x208));
  }
  else {
    FUN_0066a528(&local_68);
    FUN_0035a030(&local_50,"ui_skill_",&local_68);
    if (local_68 + -3 != &DAT_007fd2e0) {
      plVar8 = local_68 + -1;
      do {
        lVar6 = *plVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar2) {
          *(int *)plVar8 = (int)lVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar6 < 1) {
        operator_delete(local_68 + -3);
      }
    }
    if (param_2) {
      FUN_006677d4(&local_50,"_icon",5);
    }
    psVar5 = (string *)TextureLibrary::sharedLibrary();
    TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
    this_00 = (GUITexturedRect *)(this + 0x208);
    local_68 = (long *)0x0;
    local_60 = 0;
    GUITexturedRect::InitWithTexture
              (this_00,(intrusive_ptr *)&local_58,(Rectangle *)&local_68,false);
    if ((local_58 != (long *)0x0) &&
       (iVar3 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_58 + 8))();
    }
    plVar8 = *(long **)this_00;
    if (plVar8 != (long *)0x0) {
      *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
    }
    uVar10 = *(undefined8 *)((long)plVar8 + 0x54);
    fVar9 = *(float *)(this + 0xf8);
    if ((plVar8 != (long *)0x0) &&
       (iVar3 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar8 + 8))();
    }
    Vector2::Rounded();
    local_68 = local_58;
    local_60 = CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar9,(float)uVar10 * fVar9);
    GUITexturedRect::CreateWithBounds(this_00,(Rectangle *)&local_68,false);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0052a23c to 0062a23f has its CatchHandler @ 0052a33c
      piVar7 = (int *)(local_50 + -8);
                    // try { // try from 0052a240 to 0062a34f has its CatchHandler @ 00529bd0
      do {
        iVar3 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MenuItemSlot::Update(float)



// Caver::MenuItemSlot::Update(float)
// source: libswordigo_v1.4.12.so.c:436970-436978 (impl)
// address: 0x002cdb91
void __thiscall Caver::MenuItemSlot::Update(MenuItemSlot *this,float param_1)

{
  GUIView::Update((GUIView *)this,param_1);
  if (this[0x278] != (MenuItemSlot)0x0) {
    *(float *)(this + 0x27c) = *(float *)(this + 0x27c) + param_1;
  }
  return;
}


// Caver::MenuItemSlot::SetSelected(bool)
// source: libswordigo_v1.4.12.so.c:437021-437028 (impl)
// address: 0x002cdcbd
void __thiscall Caver::MenuItemSlot::SetSelected(MenuItemSlot *this,bool param_1)

{
  if ((MenuItemSlot)param_1 != this[0x121]) {
    this[0x121] = (MenuItemSlot)param_1;
  }
  return;
}


// Caver::MenuItemSlot::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:437035-437100 (impl)
// address: 0x002cdccd
void __thiscall Caver::MenuItemSlot::TouchBegan(MenuItemSlot *this,FWTouch *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  string *psVar7;
  int *piVar8;
  undefined1 auStack_48 [8];
  long local_40;
  long *local_38;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (this[0x278] != (MenuItemSlot)0x0) {
    this[0x278] = (MenuItemSlot)0x0;
  }
  if (this[0x120] == (MenuItemSlot)0x0) {
    GUIResponder::TouchBegan((GUIResponder *)this,param_1);
  }
  else if (this[0x121] == (MenuItemSlot)0x0) {
    puVar6 = *(undefined8 **)(this + 0xf0);
    this[0x121] = (MenuItemSlot)0x1;
    if (puVar6 != (undefined8 *)0x0) {
      (**(code **)*puVar6)(puVar6,this);
    }
    psVar7 = (string *)AudioSystem::sharedSystem();
    FUN_00666bb8(&local_40,"click",auStack_48);
    AudioSystem::PlaySoundEffectWithName(psVar7,1.0);
    if ((local_38 != (long *)0x0) &&
       (iVar3 = (int)local_38[1] + -1, *(int *)(local_38 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_38 + 8))();
    }
    if ((undefined8 *)(local_40 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_40 + -8);
      do {
        iVar3 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_40 + -0x18));
      }
    }
  }
  else if (this[0x122] != (MenuItemSlot)0x0) {
    plVar5 = *(long **)(this + 0xf0);
    this[0x121] = (MenuItemSlot)0x0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))(plVar5,this);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


