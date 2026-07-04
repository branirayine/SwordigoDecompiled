// Caver::GameInterfaceBuilder::NormalLabel(std::string const&, Caver::Color, Caver::Color)
// source: libswordigo_v1.4.12.so.c:300729-300828 (impl)
void __thiscall
Caver::GameInterfaceBuilder::NormalLabel
          (shared_ptr<> *param_1_00,GameInterfaceBuilder *this,GUILabel *param_1,undefined4 *param_4
          )

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  GUILabel *pGVar4;
  FontLibrary *this_00;
  size_t __n;
  long lVar5;
  long lVar6;
  long *plVar7;
  long local_68;
  long *local_60;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  pGVar4 = operator_new(0x150);
  GUILabel::GUILabel(pGVar4);
                    // catch() { ... } // from try @ 0043e740 with catch @ 0043ea74
  boost::shared_ptr<>::shared_ptr<>(param_1_00,pGVar4);
  pGVar4 = *(GUILabel **)param_1_00;
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  if (local_68 != *(long *)(pGVar4 + 0xf0)) {
    if (local_60 != (long *)0x0) {
      local_60[1] = local_60[1] + 1;
    }
                    // catch() { ... } // from try @ 0043e71c with catch @ 0043eaac
    plVar7 = *(long **)(pGVar4 + 0xf8);
                    // catch() { ... } // from try @ 0043e6c0 with catch @ 0043eab0
    *(long *)(pGVar4 + 0xf0) = local_68;
    *(long **)(pGVar4 + 0xf8) = local_60;
    if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar6 = plVar7[2];
      plVar7[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    GUILabel::UpdateText(pGVar4);
  }
                    // catch() { ... } // from try @ 0043e694 with catch @ 0043eb0c
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = local_60[2];
    local_60[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 0043e670 with catch @ 0043eb44
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
                    // catch() { ... } // from try @ 0043e614 with catch @ 0043eb48
  pGVar4 = *(GUILabel **)param_1_00;
  if ((((*param_1 != pGVar4[0x108]) || (param_1[1] != pGVar4[0x109])) ||
      (param_1[2] != pGVar4[0x10a])) || (param_1[3] != pGVar4[0x10b])) {
    plVar7 = *(long **)(pGVar4 + 0x118);
    *(undefined4 *)(pGVar4 + 0x108) = *(undefined4 *)param_1;
    *(undefined8 *)(pGVar4 + 0x110) = 0;
    *(undefined8 *)(pGVar4 + 0x118) = 0;
                    // catch() { ... } // from try @ 0043e5e0 with catch @ 0043eba4
    if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar6 = plVar7[2];
      plVar7[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 0043e5bc with catch @ 0043ebdc
                    // catch() { ... } // from try @ 0043e558 with catch @ 0043ebe0
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    GUILabel::UpdateText(pGVar4);
    pGVar4 = *(GUILabel **)param_1_00;
  }
  uVar1 = *param_4;
  pGVar4[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar4 + 0x141) = uVar1;
  *(undefined8 *)(pGVar4 + 0x148) = DAT_007e98f0;
  GUILabel::UpdateText(pGVar4);
  pGVar4 = *(GUILabel **)param_1_00;
  __n = *(size_t *)((long)*(void **)this + -0x18);
  if (__n == *(size_t *)((long)*(void **)(pGVar4 + 0x100) + -0x18)) {
    iVar3 = memcmp(*(void **)this,*(void **)(pGVar4 + 0x100),__n);
    if (iVar3 == 0) goto LAB_0043ec54;
  }
                    // catch() { ... } // from try @ 0043e528 with catch @ 0043ec44
  FUN_0066a6a8(pGVar4 + 0x100,this);
  GUILabel::UpdateText(pGVar4);
LAB_0043ec54:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameInterfaceBuilder::SmallLabel(std::string const&, Caver::Color, Caver::Color)
// source: libswordigo_v1.4.12.so.c:300862-300966 (impl)
void __thiscall
Caver::GameInterfaceBuilder::SmallLabel
          (shared_ptr<> *param_1_00,GameInterfaceBuilder *this,GUILabel *param_1,undefined4 *param_4
          )

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  GUILabel *pGVar4;
  FontLibrary *this_00;
  size_t __n;
  long lVar5;
  long lVar6;
  long *plVar7;
  long local_68;
  long *local_60;
  
  lVar2 = tpidr_el0;
                    // try { // try from 0043ee4c to 0053ee53 has its CatchHandler @ 0043ef68
  lVar5 = *(long *)(lVar2 + 0x28);
                    // try { // try from 0043ee54 to 0053effb has its CatchHandler @ 0043ed5c
  pGVar4 = operator_new(0x150);
  GUILabel::GUILabel(pGVar4);
  boost::shared_ptr<>::shared_ptr<>(param_1_00,pGVar4);
  pGVar4 = *(GUILabel **)param_1_00;
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(this_00);
  if (local_68 != *(long *)(pGVar4 + 0xf0)) {
    if (local_60 != (long *)0x0) {
      local_60[1] = local_60[1] + 1;
    }
    plVar7 = *(long **)(pGVar4 + 0xf8);
    *(long *)(pGVar4 + 0xf0) = local_68;
    *(long **)(pGVar4 + 0xf8) = local_60;
    if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar6 = plVar7[2];
      plVar7[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    GUILabel::UpdateText(pGVar4);
  }
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = local_60[2];
    local_60[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  pGVar4 = *(GUILabel **)param_1_00;
                    // catch() { ... } // from try @ 0043ee4c with catch @ 0043ef68
                    // catch() { ... } // from try @ 0043edfc with catch @ 0043ef6c
  if ((((*param_1 != pGVar4[0x108]) || (param_1[1] != pGVar4[0x109])) ||
      (param_1[2] != pGVar4[0x10a])) || (param_1[3] != pGVar4[0x10b])) {
    plVar7 = *(long **)(pGVar4 + 0x118);
    *(undefined4 *)(pGVar4 + 0x108) = *(undefined4 *)param_1;
    *(undefined8 *)(pGVar4 + 0x110) = 0;
    *(undefined8 *)(pGVar4 + 0x118) = 0;
    if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar6 = plVar7[2];
                    // catch() { ... } // from try @ 0043edf0 with catch @ 0043efd8
      plVar7[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    GUILabel::UpdateText(pGVar4);
    pGVar4 = *(GUILabel **)param_1_00;
  }
                    // try { // try from 0043effc to 0053efff has its CatchHandler @ 0043f004
  uVar1 = *param_4;
                    // try { // try from 0043f000 to 0053f07b has its CatchHandler @ 0043ed5c
                    // catch() { ... } // from try @ 0043effc with catch @ 0043f004
                    // catch() { ... } // from try @ 0043edb8 with catch @ 0043f008
  pGVar4[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar4 + 0x141) = uVar1;
  *(undefined8 *)(pGVar4 + 0x148) = DAT_007e98f0;
  GUILabel::UpdateText(pGVar4);
  pGVar4 = *(GUILabel **)param_1_00;
  __n = *(size_t *)((long)*(void **)this + -0x18);
  if (__n == *(size_t *)((long)*(void **)(pGVar4 + 0x100) + -0x18)) {
    iVar3 = memcmp(*(void **)this,*(void **)(pGVar4 + 0x100),__n);
    if (iVar3 == 0) goto LAB_0043f05c;
  }
  FUN_0066a6a8(pGVar4 + 0x100,this);
  GUILabel::UpdateText(pGVar4);
LAB_0043f05c:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
                    // catch() { ... } // from try @ 0043f0ec with catch @ 0043f084
                    // catch() { ... } // from try @ 0043f1cc with catch @ 0043f084
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0043f30c)


// Caver::GameInterfaceBuilder::ControlButtonWithImage(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:300970-301061 (impl)
// address: 0x002743b1
void __thiscall
Caver::GameInterfaceBuilder::ControlButtonWithImage
          (GameInterfaceBuilder *this,intrusive_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  GUIButton *pGVar5;
  string *psVar6;
  shared_ptr<> *in_x8;
  int *piVar7;
  undefined1 auStack_68 [8];
  long local_60;
  long *local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 0043f0e8 with catch @ 0043f174
  pGVar5 = operator_new(0x1d0);
  GUIButton::GUIButton(pGVar5,0);
  boost::shared_ptr<>::shared_ptr<>(in_x8,pGVar5);
  pGVar5 = *(GUIButton **)in_x8;
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_60,"ui_controls_button",auStack_68);
                    // try { // try from 0043f1c4 to 0053f1cb has its CatchHandler @ 0043f1ec
  TextureLibrary::TextureForName(psVar6,SUB81(&local_60,0));
                    // try { // try from 0043f1cc to 0053f1ef has its CatchHandler @ 0043f084
  GUIButton::SetFrameTextureForState(pGVar5,0,local_58);
                    // catch() { ... } // from try @ 0043f1c4 with catch @ 0043f1ec
                    // catch() { ... } // from try @ 0043f204 with catch @ 0043f1f0
  if ((local_58[0] != (long *)0x0) &&
     (iVar3 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_58[0] + 8))();
  }
                    // try { // try from 0043f200 to 0053f203 has its CatchHandler @ 0043f214
                    // try { // try from 0043f204 to 0053f227 has its CatchHandler @ 0043f1f0
                    // catch() { ... } // from try @ 0043f200 with catch @ 0043f214
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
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
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pGVar5 = *(GUIButton **)in_x8;
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_60,"ui_controls_button_pressed",auStack_68);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_60,0));
  GUIButton::SetFrameTextureForState(pGVar5,1,local_58);
  if ((local_58[0] != (long *)0x0) &&
     (iVar3 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_58[0] + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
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
    if (iVar3 < 1) {
                    // catch() { ... } // from try @ 0043f374 with catch @ 0043f344
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  GUIButton::SetImage(*(GUIButton **)in_x8,(intrusive_ptr *)this);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::shared_ptr<Caver::GUIButton>::shared_ptr<Caver::GUIButton>(Caver::GUIButton*)



// Caver::GameInterfaceBuilder::FramedButtonWithTitle(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:301402-301543 (impl)
void Caver::GameInterfaceBuilder::FramedButtonWithTitle(string *param_1,bool param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  intrusive_ptr *in_x2;
  undefined8 *in_x8;
  long *plVar7;
  int iVar8;
  GUIButton *pGVar9;
  long *local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  long *local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_70 = (long *)0x0;
  local_58[0] = (long *)0x0;
  PlainButton((GameInterfaceBuilder *)&local_70,(intrusive_ptr *)local_58,in_x2);
  if ((local_58[0] != (long *)0x0) &&
     (iVar8 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_58[0] + 8))();
  }
  if ((local_70 == (long *)0x0) ||
     (iVar8 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar8, iVar8 != 0)) {
    pGVar9 = (GUIButton *)*in_x8;
    if (param_2) goto LAB_00440024;
LAB_004400d8:
    psVar5 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(local_58,"ui_button",auStack_60);
                    // try { // try from 004400fc to 005400ff has its CatchHandler @ 00440120
                    // try { // try from 00440100 to 00540107 has its CatchHandler @ 00440118
    TextureLibrary::TextureForName(psVar5,SUB81(local_58,0));
    GUIButton::SetFrameTextureForState(pGVar9,0,&local_70);
                    // catch() { ... } // from try @ 00440100 with catch @ 00440118
                    // catch() { ... } // from try @ 004400fc with catch @ 00440120
                    // try { // try from 00440124 to 0054012b has its CatchHandler @ 0044013c
                    // try { // try from 0044012c to 0054013f has its CatchHandler @ 004400c4
    if ((local_70 != (long *)0x0) &&
       (iVar8 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar8, iVar8 == 0)) {
      (**(code **)(*local_70 + 8))();
    }
                    // catch() { ... } // from try @ 00440124 with catch @ 0044013c
    plVar6 = local_58[0] + -3;
    if (plVar6 == &DAT_007fd2e0) goto LAB_00440154;
                    // try { // try from 0044024c to 0054025f has its CatchHandler @ 00440284
    plVar7 = local_58[0] + -1;
    do {
      iVar8 = (int)*plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *(int *)plVar7 = iVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00440260 to 00540287 has its CatchHandler @ 00440230
    } while (cVar1 != '\0');
  }
  else {
                    // catch() { ... } // from try @ 0044012c with catch @ 004400c4
    (**(code **)(*local_70 + 8))();
    pGVar9 = (GUIButton *)*in_x8;
    if (!param_2) goto LAB_004400d8;
LAB_00440024:
    psVar5 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(local_58,"ui_button_light",auStack_60);
    TextureLibrary::TextureForName(psVar5,SUB81(local_58,0));
                    // catch() { ... } // from try @ 0044009c with catch @ 00440060
                    // catch() { ... } // from try @ 004400b8 with catch @ 00440060
    GUIButton::SetFrameTextureForState(pGVar9,0,&local_70);
    if ((local_70 != (long *)0x0) &&
       (iVar8 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar8, iVar8 == 0)) {
      (**(code **)(*local_70 + 8))();
    }
    plVar6 = local_58[0] + -3;
                    // try { // try from 00440098 to 0054009b has its CatchHandler @ 004400ac
                    // try { // try from 0044009c to 005400af has its CatchHandler @ 00440060
    if (plVar6 == &DAT_007fd2e0) goto LAB_00440154;
    plVar7 = local_58[0] + -1;
                    // catch() { ... } // from try @ 00440098 with catch @ 004400ac
    do {
                    // try { // try from 004400b0 to 005400b7 has its CatchHandler @ 004400c0
      iVar8 = (int)*plVar7;
                    // try { // try from 004400b8 to 005400c3 has its CatchHandler @ 00440060
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *(int *)plVar7 = iVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar8 < 1) {
    operator_delete(plVar6);
                    // catch() { ... } // from try @ 0044024c with catch @ 00440284
  }
LAB_00440154:
  pGVar9 = (GUIButton *)*in_x8;
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_58,"ui_frame",auStack_60);
  TextureLibrary::TextureForName(psVar5,SUB81(local_58,0));
  GUIButton::SetFrameTextureForState(pGVar9,1,&local_70);
  if ((local_70 != (long *)0x0) &&
     (iVar8 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_70 + 8))();
  }
  if (local_58[0] + -3 != &DAT_007fd2e0) {
    plVar6 = local_58[0] + -1;
    do {
                    // catch() { ... } // from try @ 00440260 with catch @ 00440230
      lVar4 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *(int *)plVar6 = (int)lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar4 < 1) {
      operator_delete(local_58[0] + -3);
    }
  }
  GUIButton::SetTitle((GUIButton *)*in_x8,param_1);
  uStack_68 = 0x42100000428c0000;
  local_70 = (long *)0x0;
  GUIView::SetFrame((GUIView *)*in_x8,(Rectangle *)&local_70);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004406f0)


// Caver::GameInterfaceBuilder::MainMenuButtonWithTitle(std::string const&)
// source: libswordigo_v1.4.12.so.c:301547-301637 (impl)
void __thiscall
Caver::GameInterfaceBuilder::MainMenuButtonWithTitle(GameInterfaceBuilder *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  long *in_x8;
  int *piVar7;
  undefined1 auStack_78 [8];
  long *local_70;
  long *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_58,"ui_mainmenu_button",auStack_60);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_58,0));
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58 + -8);
    do {
                    // try { // try from 004406b8 to 005406cb has its CatchHandler @ 004406f0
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
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_58,"ui_mainmenu_button_pressed",auStack_78);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_58,0));
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004406cc to 005406f3 has its CatchHandler @ 0044069c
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
  FramedButtonWithTitle((string *)this,false);
  GUIButton::SetFrameTextureForState((GUIButton *)*in_x8,0,&local_68);
  GUIButton::SetFrameTextureForState((GUIButton *)*in_x8,1,&local_70);
  local_58 = *(long *)((GUIView *)*in_x8 + 0x74);
  uStack_50 = *(undefined8 *)((long)local_68 + 0x54);
  GUIView::SetFrame((GUIView *)*in_x8,(Rectangle *)&local_58);
  plVar6 = (long *)*in_x8;
  *(undefined4 *)((long)plVar6 + 0x19c) = 0xffffffff;
  plVar6[0x35] = 0x40c00000;
  plVar6[0x34] = 0x42600000;
  (**(code **)(*plVar6 + 0x58))();
  *(undefined8 *)(*in_x8 + 0x1b0) = 0x4040000041e00000;
  if ((local_70 != (long *)0x0) &&
     (iVar3 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_70 + 8))();
  }
  if ((local_68 != (long *)0x0) &&
     (iVar3 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 004406cc with catch @ 0044069c
  return;
}



// WARNING: Removing unreachable block (ram,0x00440de4)


