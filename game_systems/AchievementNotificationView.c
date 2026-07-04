// Caver::AchievementNotificationView::AchievementNotificationView()
// source: libswordigo_v1.4.12.so.c:332667-333122 (impl)
// address: 0x00287a35
void __thiscall
Caver::AchievementNotificationView::AchievementNotificationView(AchievementNotificationView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  GUIFrameView *this_00;
  FontLibrary *this_01;
  long lVar6;
  code *pcVar7;
  int *piVar8;
  long *plVar9;
  GUILabel *pGVar10;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  long local_68;
  GUILabel *local_60;
  long *local_58;
  long local_48;
  
                    // try { // try from 00472e30 to 00572e3b has its CatchHandler @ 00472e8c
                    // try { // try from 00472e3c to 00572eaf has its CatchHandler @ 00472d10
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  GUIFrameView::GUIFrameView((GUIFrameView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007ccef0;
  memset(this + 0x110,0,0x70);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
                    // catch(type#1 @ 00000000) { ... } // from try @ 00472e30 with catch @ 00472e8c
  FUN_00666bb8(&local_68,"ui_frame",auStack_70);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_68,0));
                    // try { // try from 00472eb0 to 00572eb7 has its CatchHandler @ 00472ec0
  GUIFrameView::SetFrameTexture((GUIFrameView *)this,(intrusive_ptr *)&local_60,false);
                    // try { // try from 00472eb8 to 00572ec3 has its CatchHandler @ 00472d10
                    // catch(type#1 @ 00000000) { ... } // from try @ 00472eb0 with catch @ 00472ec0
                    // try { // try from 00472ec4 to 00573183 has its CatchHandler @ 00472ec4
                    // catch() { ... } // from try @ 00472ec4 with catch @ 00472ec4
                    // catch() { ... } // from try @ 00473208 with catch @ 00472ec4
  if ((local_60 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_60 + 8))();
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00473690 to 00573697 has its CatchHandler @ 00473974
                    // try { // try from 00473698 to 0057376f has its CatchHandler @ 0047359c
    piVar8 = (int *)(local_68 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  local_60 = (GUILabel *)CONCAT44(local_60._4_4_,0xbfbfbfbf);
  GUIFrameView::SetFrameColor((GUIFrameView *)this,(Color *)&local_60);
  this_00 = operator_new(0x110);
  GUIFrameView::GUIFrameView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_00);
  pGVar10 = *(GUILabel **)(this + 0x140);
  plVar9 = *(long **)(this + 0x148);
  *(GUILabel **)(this + 0x140) = local_60;
  *(long **)(this + 0x148) = local_58;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    local_60 = pGVar10;
    local_58 = plVar9;
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  local_60 = *(GUILabel **)(this + 0x140);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x148);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar7)(this,&local_60);
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
  local_78 = 0xff000000;
  uStack_74 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_74,&local_78);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar9 = *(long **)(this + 0x158);
  *(GUILabel **)(this + 0x150) = local_60;
  *(long **)(this + 0x158) = local_58;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_68 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  local_60 = *(GUILabel **)(this + 0x150);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x158);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar7)(this,&local_60);
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
  local_80 = 0xff000000;
  uStack_7c = 0xffffffff;
                    // try { // try from 00473184 to 00573197 has its CatchHandler @ 004732b0
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_7c,&local_80);
                    // try { // try from 00473198 to 005731a7 has its CatchHandler @ 004732b8
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar9 = *(long **)(this + 0x168);
  *(GUILabel **)(this + 0x160) = local_60;
  *(long **)(this + 0x168) = local_58;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
                    // try { // try from 004731e4 to 005731f7 has its CatchHandler @ 004732b4
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
                    // try { // try from 004731f8 to 00573207 has its CatchHandler @ 004732f8
  plVar9 = local_58;
                    // try { // try from 00473208 to 00573367 has its CatchHandler @ 00472ec4
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_68 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 00473770 to 00573783 has its CatchHandler @ 004739e4
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar10 = *(GUILabel **)(this + 0x160);
  this_01 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(this_01);
  if (local_60 != *(GUILabel **)(pGVar10 + 0xf0)) {
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    plVar9 = *(long **)(pGVar10 + 0xf8);
    *(GUILabel **)(pGVar10 + 0xf0) = local_60;
    *(long **)(pGVar10 + 0xf8) = local_58;
    if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
                    // catch() { ... } // from try @ 00473184 with catch @ 004732b0
      lVar6 = plVar9[2];
                    // catch() { ... } // from try @ 004731e4 with catch @ 004732b4
                    // catch() { ... } // from try @ 00473198 with catch @ 004732b8
      plVar9[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    GUILabel::UpdateText(pGVar10);
  }
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // catch() { ... } // from try @ 004731f8 with catch @ 004732f8
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  pGVar10 = *(GUILabel **)(this + 0x160);
  if ((((pGVar10[0x108] != (GUILabel)0xc8) || (pGVar10[0x109] != (GUILabel)0xb4)) ||
      (pGVar10[0x10a] != (GUILabel)0xa0)) || (pGVar10[0x10b] != (GUILabel)0xff)) {
    plVar9 = *(long **)(pGVar10 + 0x118);
    *(undefined4 *)(pGVar10 + 0x108) = 0xffa0b4c8;
    *(undefined8 *)(pGVar10 + 0x110) = 0;
    *(undefined8 *)(pGVar10 + 0x118) = 0;
                    // try { // try from 00473368 to 005733c3 has its CatchHandler @ 00473368
                    // catch() { ... } // from try @ 00473368 with catch @ 00473368
                    // catch() { ... } // from try @ 00473424 with catch @ 00473368
    if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar6 = plVar9[2];
      plVar9[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    GUILabel::UpdateText(pGVar10);
    pGVar10 = *(GUILabel **)(this + 0x160);
  }
  local_58 = *(long **)(this + 0x168);
  pcVar7 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 004733c4 to 005733d7 has its CatchHandler @ 00473528
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  local_60 = pGVar10;
                    // try { // try from 004733dc to 005733eb has its CatchHandler @ 0047352c
  (*pcVar7)(this,&local_60);
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // try { // try from 00473404 to 00573417 has its CatchHandler @ 00473524
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
                    // try { // try from 0047341c to 00573423 has its CatchHandler @ 004734ec
                    // try { // try from 00473424 to 0057359b has its CatchHandler @ 00473368
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
  local_88 = 0xff000000;
  uStack_84 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_84,&local_88);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar9 = *(long **)(this + 0x178);
  *(GUILabel **)(this + 0x170) = local_60;
  *(long **)(this + 0x178) = local_58;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
                    // catch() { ... } // from try @ 0047341c with catch @ 004734ec
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_68 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 0047378c to 00573793 has its CatchHandler @ 00473934
    if (iVar1 < 1) {
                    // try { // try from 00473794 to 0057380f has its CatchHandler @ 0047359c
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar10 = *(GUILabel **)(this + 0x170);
                    // catch() { ... } // from try @ 00473404 with catch @ 00473524
                    // catch() { ... } // from try @ 004733c4 with catch @ 00473528
                    // catch() { ... } // from try @ 004733dc with catch @ 0047352c
  GameInterfaceBuilder::TextGradient(0.15,1.0,0.85,1.0);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar9 = *(long **)(pGVar10 + 0x118);
  *(GUILabel **)(pGVar10 + 0x110) = local_60;
  *(long **)(pGVar10 + 0x118) = local_58;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
                    // try { // try from 0047359c to 00573673 has its CatchHandler @ 0047359c
                    // catch() { ... } // from try @ 0047359c with catch @ 0047359c
                    // catch() { ... } // from try @ 00473698 with catch @ 0047359c
                    // catch() { ... } // from try @ 00473794 with catch @ 0047359c
                    // catch() { ... } // from try @ 0047382c with catch @ 0047359c
                    // catch() { ... } // from try @ 00473a40 with catch @ 0047359c
  GUILabel::UpdateText(pGVar10);
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  local_60 = *(GUILabel **)(this + 0x170);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x178);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar7)(this,&local_60);
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
                    // try { // try from 00473674 to 00573687 has its CatchHandler @ 004739e8
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIFrameView::~GUIFrameView()

void __thiscall Caver::GUIFrameView::~GUIFrameView(GUIFrameView *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = *(long **)(this + 0x100);
  *(undefined ***)this = &PTR_TouchBegan_007d5dc0;
                    // catch() { ... } // from try @ 00473d2c with catch @ 00473e4c
                    // catch() { ... } // from try @ 00474018 with catch @ 00473e50
                    // catch() { ... } // from try @ 004740f4 with catch @ 00473e50
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0xf8);
  if (plVar2 != (long *)0x0) {
    if ((void *)plVar2[0x11] != (void *)0x0) {
      operator_delete__((void *)plVar2[0x11]);
    }
    if ((void *)plVar2[0xe] != (void *)0x0) {
      operator_delete__((void *)plVar2[0xe]);
    }
    plVar3 = (long *)plVar2[10];
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    plVar3 = (long *)*plVar2;
                    // try { // try from 00473eb8 to 00574017 has its CatchHandler @ 004740c8
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    operator_delete(plVar2);
  }
  plVar2 = *(long **)(this + 0xf0);
  if (plVar2 != (long *)0x0) {
    plVar3 = (long *)*plVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    operator_delete(plVar2);
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// WARNING: Removing unreachable block (ram,0x00474554)


// Caver::AchievementNotificationView::SetAchievement(boost::shared_ptr<Caver::Achievement> const&)
// source: libswordigo_v1.4.12.so.c:333130-333415 (impl)
// address: 0x00287ff9
void __thiscall
Caver::AchievementNotificationView::SetAchievement
          (AchievementNotificationView *this,shared_ptr *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  string *psVar8;
  GUIView *this_00;
  char *pcVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  GUIFrameView *this_01;
  size_t *psVar13;
  GUILabel *pGVar14;
  undefined1 *puVar15;
  void *pvVar16;
  undefined1 *local_78;
  void *local_70 [2];
  long *local_60;
  undefined8 local_58;
  char acStack_4c [4];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  uVar2 = *(undefined8 *)param_1;
  lVar10 = *(long *)(param_1 + 8);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x118);
                    // catch() { ... } // from try @ 00473eb8 with catch @ 004740c8
  *(undefined8 *)(this + 0x110) = uVar2;
  *(long *)(this + 0x118) = lVar10;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
                    // try { // try from 004740ec to 005740f3 has its CatchHandler @ 004740fc
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
                    // try { // try from 004740f4 to 005740ff has its CatchHandler @ 00473e50
    plVar12[2] = lVar10 + -1;
                    // catch() { ... } // from try @ 004740ec with catch @ 004740fc
    if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 00474224 with catch @ 00474100
                    // catch() { ... } // from try @ 00474394 with catch @ 00474100
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  this_01 = *(GUIFrameView **)(this + 0x140);
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_0066a528(&local_78,*(undefined8 *)(this + 0x110));
                    // try { // try from 00474138 to 0057413b has its CatchHandler @ 004742a0
  FUN_0035a030(local_70,"achicon_",&local_78);
                    // try { // try from 00474140 to 00574143 has its CatchHandler @ 00474290
  TextureLibrary::TextureForName(psVar8,SUB81(local_70,0));
  GUIFrameView::SetFrameTexture(this_01,(intrusive_ptr *)&local_60,false);
                    // try { // try from 00474164 to 00574167 has its CatchHandler @ 0047426c
  if ((local_60 != (long *)0x0) &&
     (iVar7 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*local_60 + 8))();
  }
                    // try { // try from 00474188 to 0057418b has its CatchHandler @ 0047425c
  if ((undefined8 *)((long)local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)((long)local_70[0] + -8);
    do {
                    // try { // try from 00474404 to 0057441f has its CatchHandler @ 00474404
                    // catch() { ... } // from try @ 00474404 with catch @ 00474404
                    // catch() { ... } // from try @ 00474424 with catch @ 00474404
      iVar7 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)((long)local_70[0] + -0x18));
    }
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00474420 to 00574423 has its CatchHandler @ 00474440
    piVar11 = (int *)(local_78 + -8);
                    // try { // try from 00474424 to 00574453 has its CatchHandler @ 00474404
    do {
      iVar7 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 < 1) {
                    // try { // try from 00474504 to 0057452b has its CatchHandler @ 004744d4
      operator_delete(local_78 + -0x18);
    }
  }
                    // try { // try from 004741ac to 005741af has its CatchHandler @ 0047424c
  this_00 = *(GUIView **)(this + 0x140);
  plVar12 = *(long **)(this_00 + 0x100);
  if (plVar12 == (long *)0x0) {
                    // try { // try from 00474220 to 00574223 has its CatchHandler @ 0047427c
    local_60 = *(long **)(this_00 + 0x74);
                    // try { // try from 00474224 to 0057423b has its CatchHandler @ 00474100
    local_58 = NEON_fmov(0x41f00000,4);
                    // catch() { ... } // from try @ 00474218 with catch @ 00474234
    GUIView::SetFrame(this_00,(Rectangle *)&local_60);
    goto LAB_00474238;
  }
  if ((int)plVar12[1] == 0) {
    (**(code **)(*plVar12 + 8))(plVar12);
                    // try { // try from 004741d0 to 005741d3 has its CatchHandler @ 00474244
    this_00 = *(GUIView **)(this + 0x140);
    plVar12 = *(long **)(this_00 + 0x100);
    if (plVar12 != (long *)0x0) goto LAB_004741dc;
  }
  else {
LAB_004741dc:
    *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
  }
  local_60 = *(long **)(this_00 + 0x74);
  local_58 = *(undefined8 *)((long)plVar12 + 0x54);
  GUIView::SetFrame(this_00,(Rectangle *)&local_60);
  iVar7 = (int)plVar12[1] + -1;
  *(int *)(plVar12 + 1) = iVar7;
  if (iVar7 == 0) {
                    // try { // try from 00474218 to 0057421b has its CatchHandler @ 00474234
    (**(code **)(*plVar12 + 8))(plVar12);
  }
LAB_00474238:
                    // try { // try from 0047423c to 00574287 has its CatchHandler @ 0047428c
  pGVar14 = *(GUILabel **)(this + 0x150);
                    // catch() { ... } // from try @ 004741d0 with catch @ 00474244
  FUN_0066a528(&local_60,*(long *)(this + 0x110) + 8);
  plVar12 = local_60;
  psVar13 = (size_t *)(local_60 + -3);
                    // catch() { ... } // from try @ 004741ac with catch @ 0047424c
                    // catch() { ... } // from try @ 00474188 with catch @ 0047425c
                    // catch() { ... } // from try @ 00474164 with catch @ 0047426c
  if ((*psVar13 != *(size_t *)((long)*(void **)(pGVar14 + 0x100) + -0x18)) ||
     (iVar7 = memcmp(local_60,*(void **)(pGVar14 + 0x100),*psVar13), iVar7 != 0)) {
                    // catch() { ... } // from try @ 00474220 with catch @ 0047427c
    FUN_0066a6a8(pGVar14 + 0x100,&local_60);
    GUILabel::UpdateText(pGVar14);
                    // catch() { ... } // from try @ 0047423c with catch @ 0047428c
    psVar13 = (size_t *)(local_60 + -3);
    plVar12 = local_60;
  }
                    // catch() { ... } // from try @ 00474140 with catch @ 00474290
  if (psVar13 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00474420 with catch @ 00474440
    plVar12 = plVar12 + -1;
    do {
      lVar10 = *plVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar5) {
        *(int *)plVar12 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 < 1) {
                    // catch() { ... } // from try @ 004744f0 with catch @ 00474528
      operator_delete(psVar13);
                    // try { // try from 0047452c to 00574627 has its CatchHandler @ 0047452c
                    // catch() { ... } // from try @ 0047452c with catch @ 0047452c
                    // catch() { ... } // from try @ 004746a4 with catch @ 0047452c
    }
  }
  pGVar14 = *(GUILabel **)(this + 0x160);
                    // catch() { ... } // from try @ 00474138 with catch @ 004742a0
                    // try { // try from 004742a8 to 0057433b has its CatchHandler @ 004743c0
  FUN_0066a528(&local_60,*(long *)(this + 0x110) + 0x10);
  plVar12 = local_60;
  psVar13 = (size_t *)(local_60 + -3);
  if ((*psVar13 != *(size_t *)((long)*(void **)(pGVar14 + 0x100) + -0x18)) ||
     (iVar7 = memcmp(local_60,*(void **)(pGVar14 + 0x100),*psVar13), iVar7 != 0)) {
    FUN_0066a6a8(pGVar14 + 0x100,&local_60);
    GUILabel::UpdateText(pGVar14);
    psVar13 = (size_t *)(local_60 + -3);
    plVar12 = local_60;
  }
  if (psVar13 != &DAT_007fd2e0) {
    plVar12 = plVar12 + -1;
    do {
      lVar10 = *plVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar5) {
        *(int *)plVar12 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(psVar13);
    }
  }
  pGVar14 = *(GUILabel **)(this + 0x170);
  uVar3 = *(uint *)(*(long *)(this + 0x110) + 0x18);
  uVar1 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar1 = uVar3;
  }
  local_78 = &DAT_007fd2f8;
  pcVar9 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_4c);
  puVar15 = &DAT_007fd2f8;
  if ((int)uVar3 < 0) {
    pcVar9 = pcVar9 + -1;
    *pcVar9 = '-';
    puVar15 = local_78;
  }
  FUN_00669e1c(&local_78,0,*(undefined8 *)(puVar15 + -0x18),pcVar9,(long)acStack_4c - (long)pcVar9);
  FUN_0066a528(local_70,&local_78);
  FUN_006677d4(local_70,&DAT_00690239,4);
  pvVar16 = local_70[0];
  psVar13 = (size_t *)((long)local_70[0] + -0x18);
                    // try { // try from 00474380 to 00574383 has its CatchHandler @ 0047439c
                    // try { // try from 00474388 to 0057438b has its CatchHandler @ 004743ac
                    // try { // try from 0047438c to 00574393 has its CatchHandler @ 004743c0
                    // try { // try from 00474394 to 005743a3 has its CatchHandler @ 00474100
  if ((*psVar13 != *(size_t *)((long)*(void **)(pGVar14 + 0x100) + -0x18)) ||
     (iVar7 = memcmp(local_70[0],*(void **)(pGVar14 + 0x100),*psVar13), iVar7 != 0)) {
                    // catch() { ... } // from try @ 00474380 with catch @ 0047439c
    FUN_0066a6a8(pGVar14 + 0x100,local_70);
                    // try { // try from 004743a4 to 005743b7 has its CatchHandler @ 004743bc
    GUILabel::UpdateText(pGVar14);
                    // catch() { ... } // from try @ 00474388 with catch @ 004743ac
    psVar13 = (size_t *)((long)local_70[0] + -0x18);
    pvVar16 = local_70[0];
  }
  if (psVar13 != &DAT_007fd2e0) {
    piVar11 = (int *)((long)pvVar16 + -8);
    do {
      iVar7 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 < 1) {
      operator_delete(psVar13);
    }
  }
                    // catch() { ... } // from try @ 004743a4 with catch @ 004743bc
                    // catch() { ... } // from try @ 004742a8 with catch @ 004743c0
                    // catch() { ... } // from try @ 0047438c with catch @ 004743c0
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_78 + -8);
    do {
      iVar7 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 < 1) {
      operator_delete(local_78 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 004743e0 with catch @ 004743cc
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 004743dc to 005743df has its CatchHandler @ 004743f0
                    // try { // try from 004743e0 to 00574403 has its CatchHandler @ 004743cc
                    // catch() { ... } // from try @ 004743dc with catch @ 004743f0
  return;
}



// Caver::AchievementNotificationView::LayoutSubviews()



// Caver::AchievementNotificationView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:333416-333423 (impl)
// address: 0x00288223
void Caver::AchievementNotificationView::LayoutSubviews(void)

{
  GUIFrameView *in_x0;
  
  GUIFrameView::LayoutSubviews(in_x0);
  return;
}


// Caver::AchievementNotificationView::UpdateLayout()
// source: libswordigo_v1.4.12.so.c:333429-333510 (impl)
// address: 0x00288229
void __thiscall Caver::AchievementNotificationView::UpdateLayout(AchievementNotificationView *this)

{
  long lVar1;
  GUILabel *this_00;
  GUIView *pGVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_b0;
  float local_a8;
  float local_a0;
  undefined4 local_94;
  float local_90;
  float local_84;
  undefined4 local_7c;
  float local_78;
  float local_6c;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_68 = *(ulong *)(*(GUIView **)(this + 0x160) + 0x74);
  local_60 = 0x42c80000435c0000;
  GUIView::SetFrame(*(GUIView **)(this + 0x160),(Rectangle *)&local_68);
  this_00 = *(GUILabel **)(this + 0x160);
  if (*(int *)(this_00 + 0x13c) != 2) {
    *(undefined4 *)(this_00 + 0x13c) = 2;
    GUILabel::UpdateText(this_00);
    this_00 = *(GUILabel **)(this + 0x160);
  }
  this_00[0x138] = (GUILabel)0x1;
  GUILabel::UpdateText(this_00);
  GUILabel::TextSize();
  pGVar2 = *(GUIView **)(this + 0x140);
  local_60 = *(undefined8 *)(pGVar2 + 0x7c);
  fVar5 = local_6c + 36.0;
  iVar3 = (int)((fVar5 - *(float *)(pGVar2 + 0x80)) * 0.5);
  local_68 = CONCAT44(iVar3,iVar3);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  pGVar2 = *(GUIView **)(this + 0x150);
  fVar6 = *(float *)(*(long *)(this + 0x140) + 0x74) + *(float *)(*(long *)(this + 0x140) + 0x7c) +
          12.0;
  GUILabel::TextSize();
  GUILabel::TextSize();
  local_68 = CONCAT44(fVar5 + -21.0,fVar6);
  local_60 = CONCAT44(local_7c,local_78 + 1.0);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  pGVar2 = *(GUIView **)(this + 0x160);
  fVar4 = *(float *)(*(long *)(this + 0x150) + 0x78);
  GUILabel::TextSize();
  GUILabel::TextSize();
  GUILabel::TextSize();
  local_68 = CONCAT44((fVar4 + -7.0) - local_84,fVar6);
  local_60 = CONCAT44(local_94,local_90 + 1.0);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  GUILabel::TextSize();
  GUILabel::TextSize();
  pGVar2 = *(GUIView **)(this + 0x170);
  if (local_a8 <= local_a0) {
    local_a8 = local_a0;
  }
  if (local_a8 <= 180.0) {
    local_a8 = 180.0;
  }
  GUILabel::TextSize();
  local_68 = (ulong)(uint)(fVar6 + local_a8 + 25.0);
  local_60 = CONCAT44(fVar5,local_b0 + 1.0);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  local_68 = *(ulong *)(this + 0x74);
  local_60 = CONCAT44(fVar5,*(float *)(*(long *)(this + 0x170) + 0x74) +
                            *(float *)(*(long *)(this + 0x170) + 0x7c) + 8.0);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_68);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::AchievementNotificationView::Update(float)
// source: libswordigo_v1.4.12.so.c:333516-333523 (impl)
// address: 0x0028844d
void Caver::AchievementNotificationView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::AchievementNotificationView::PresentInView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:333545-333625 (impl)
// address: 0x00288455
void __thiscall
Caver::AchievementNotificationView::PresentInView
          (AchievementNotificationView *this,GUIView *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 local_60;
  long *local_58;
  undefined **local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  UpdateLayout(this);
  local_58 = *(long **)(this + 0x7c);
                    // try { // try from 00474b68 to 00574b87 has its CatchHandler @ 00474b68
                    // catch() { ... } // from try @ 00474b68 with catch @ 00474b68
                    // catch() { ... } // from try @ 00474b90 with catch @ 00474b68
                    // catch() { ... } // from try @ 00474bc0 with catch @ 00474b68
                    // try { // try from 00474b88 to 00574b8f has its CatchHandler @ 00474ba8
                    // try { // try from 00474b90 to 00574bb3 has its CatchHandler @ 00474b68
  local_60 = CONCAT44((*(float *)(param_1 + 0x88) + *(float *)(param_1 + 0x90) + -5.0) -
                      *(float *)(this + 0x80),
                      (int)((*(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x8c) * 0.5) -
                           *(float *)(this + 0x7c) * 0.5));
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_60);
  plVar3 = *(long **)(this + 0x10);
                    // catch() { ... } // from try @ 00474b88 with catch @ 00474ba8
  if ((plVar3 == (long *)0x0) || (plVar3[1] == 0)) {
    local_50 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_50);
  }
  else {
                    // try { // try from 00474bb4 to 00574bb7 has its CatchHandler @ 00474bb8
                    // catch() { ... } // from try @ 00474bb4 with catch @ 00474bb8
    local_60 = *(undefined8 *)(this + 8);
                    // try { // try from 00474bbc to 00574bbf has its CatchHandler @ 00474bc8
    lVar2 = plVar3[1] + 1;
                    // try { // try from 00474bc0 to 00574bcb has its CatchHandler @ 00474b68
    pcVar4 = *(code **)(*(long *)param_1 + 0x60);
                    // catch() { ... } // from try @ 00474bbc with catch @ 00474bc8
    plVar3[1] = lVar2;
    local_58 = plVar3;
                    // catch() { ... } // from try @ 00474c1c with catch @ 00474bcc
    if (lVar2 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    (*pcVar4)(param_1,&local_60);
    plVar3 = local_58;
                    // try { // try from 00474c10 to 00574c1b has its CatchHandler @ 00474c7c
                    // try { // try from 00474c1c to 00574cc3 has its CatchHandler @ 00474bcc
    if ((local_58 != (long *)0x0) &&
       (lVar2 = local_58[1], local_58[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    AnimateIn();
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 00474c10 with catch @ 00474c7c
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00474e30)


// Caver::AchievementNotificationView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:333628-333801 (impl)
// address: 0x00288589
void Caver::AchievementNotificationView::AnimateIn(void)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  GUIView *in_x0;
  ulong uVar4;
  long *plVar5;
  Rectangle *in_x2;
  undefined **ppuVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined **local_b8;
  undefined8 uStack_b0;
  GUIView *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  undefined8 *local_70;
  long *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  GUIView *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = (undefined **)
             ((ulong)(uint)((*(float *)(*(long *)(in_x0 + 0x58) + 0x88) +
                            *(float *)(*(long *)(in_x0 + 0x58) + 0x90)) - *(float *)(in_x0 + 0x78))
             << 0x20);
  Rectangle::TranslatedRectangle((Vector2 *)(in_x0 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)&local_a0,(Rectangle *)(in_x0 + 0x74),in_x2,0.5);
  puVar3 = local_70;
  plVar8 = *(long **)(in_x0 + 0x10);
  if ((plVar8 == (long *)0x0) || (plVar8[1] == 0)) {
    local_60 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_60);
  }
  else {
    uVar9 = *(undefined8 *)(in_x0 + 8);
    plVar8[1] = plVar8[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)AnimationDidFinish;
    local_50 = in_x0;
    uVar4 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar4 & 1) == 0) {
      local_a8 = local_50;
      uStack_b0 = uStack_58;
      local_b8 = local_60;
      ppuVar6 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar6 = (undefined **)0x0;
    }
    plVar8[2] = plVar8[2] + 1;
    local_a0 = uVar9;
    local_98 = plVar8;
    if (ppuVar6 == (undefined **)0x0) {
      local_90 = (undefined **)0x0;
    }
    else {
                    // try { // try from 00474e18 to 00574e87 has its CatchHandler @ 00474e18
                    // catch() { ... } // from try @ 00474e18 with catch @ 00474e18
                    // catch() { ... } // from try @ 00474e98 with catch @ 00474e18
                    // catch() { ... } // from try @ 00474f08 with catch @ 00474e18
      local_90 = ppuVar6;
      (*(code *)*ppuVar6)(&local_b8,local_88,0);
    }
    plVar2 = local_98;
    plVar5 = (long *)puVar3[1];
    *puVar3 = local_a0;
    if (local_98 != plVar5) {
      if (local_98 != (long *)0x0) {
        local_98[2] = local_98[2] + 1;
      }
      if ((plVar5 != (long *)0x0) && (lVar7 = plVar5[2], plVar5[2] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x18))();
      }
      puVar3[1] = plVar2;
    }
                    // try { // try from 00474e88 to 00574e97 has its CatchHandler @ 00474eec
    boost::function<>::operator=((function<> *)(puVar3 + 2),(function *)&local_90);
                    // try { // try from 00474e98 to 00574efb has its CatchHandler @ 00474e18
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar7 = local_98[2], local_98[2] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_98 + 0x18))();
    }
                    // catch() { ... } // from try @ 00474e88 with catch @ 00474eec
                    // try { // try from 00474efc to 00574eff has its CatchHandler @ 00474f00
                    // catch() { ... } // from try @ 00474efc with catch @ 00474f00
    if ((ppuVar6 != (undefined **)0x0) && ((code *)*ppuVar6 != (code *)0x0)) {
                    // try { // try from 00474f04 to 00574f07 has its CatchHandler @ 00474f10
                    // try { // try from 00474f08 to 00574f13 has its CatchHandler @ 00474e18
                    // catch() { ... } // from try @ 00474f04 with catch @ 00474f10
                    // catch(type#1 @ 00000000) { ... } // from try @ 00474f40 with catch @ 00474f14
                    // catch(type#1 @ 00000000) { ... } // from try @ 00474f84 with catch @ 00474f14
      (*(code *)*ppuVar6)(&local_b8,&local_b8,2);
    }
    lVar7 = plVar8[1];
    plVar8[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
                    // try { // try from 00474f38 to 00574f3f has its CatchHandler @ 00474f5c
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar7 = plVar8[2];
                    // try { // try from 00474f40 to 00574f77 has its CatchHandler @ 00474f14
      plVar8[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00474f38 with catch @ 00474f5c
    lVar7 = plVar8[1];
    plVar8[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
                    // try { // try from 00474f78 to 00574f7b has its CatchHandler @ 00474f7c
      (**(code **)(*plVar8 + 0x10))(plVar8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00474f78 with catch @ 00474f7c
      lVar7 = plVar8[2];
                    // try { // try from 00474f80 to 00574f83 has its CatchHandler @ 00474f8c
                    // try { // try from 00474f84 to 00574f8f has its CatchHandler @ 00474f14
      plVar8[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00474f80 with catch @ 00474f8c
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    if (local_68 != (long *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    plVar8 = *(long **)(in_x0 + 0x128);
    *(undefined8 **)(in_x0 + 0x120) = local_70;
    *(long **)(in_x0 + 0x128) = local_68;
    if ((plVar8 != (long *)0x0) && (lVar7 = plVar8[1], plVar8[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar7 = plVar8[2];
      plVar8[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    GUIView::RemoveAllAnimations(in_x0);
    GUIView::AddAnimation(in_x0,(shared_ptr *)&local_70);
    if ((local_68 != (long *)0x0) &&
       (lVar7 = local_68[1], local_68[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar7 = local_68[2];
      local_68[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::AchievementNotificationView::AnimationDidFinish(void*, Caver::GUIEvent*)



// Caver::AchievementNotificationView::AnimateOutAfterDelay(float)
// source: libswordigo_v1.4.12.so.c:333830-333879 (impl)
// address: 0x00288881
void Caver::AchievementNotificationView::AnimateOutAfterDelay(float param_1)

{
  long lVar1;
  GUIView *in_x0;
  Rectangle *in_x2;
  long lVar2;
  long *plVar3;
  Rectangle aRStack_58 [16];
  long local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Rectangle::TranslatedRectangle((Vector2 *)(in_x0 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(in_x0 + 0x74),aRStack_58,in_x2,0.5);
  *(float *)(local_48 + 0x58) = param_1;
  *(undefined1 *)(local_48 + 0xb9) = 1;
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
  plVar3 = *(long **)(in_x0 + 0x138);
  *(long *)(in_x0 + 0x130) = local_48;
  *(long **)(in_x0 + 0x138) = local_40;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  GUIView::RemoveAllAnimations(in_x0);
  GUIView::AddAnimation(in_x0,(shared_ptr *)&local_48);
  if ((local_40 != (long *)0x0) && (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar2 = local_40[2];
    local_40[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


