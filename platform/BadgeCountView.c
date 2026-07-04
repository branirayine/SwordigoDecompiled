// Caver::BadgeCountView::BadgeCountView()
// source: libswordigo_v1.4.12.so.c:345078-345297 (impl)
// address: 0x0028f4c1
void __thiscall Caver::BadgeCountView::BadgeCountView(BadgeCountView *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  GUIFrameView *pGVar6;
  string *psVar7;
  long lVar8;
  code *pcVar9;
  int *piVar10;
  long *plVar11;
  GUILabel *this_00;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  long local_58;
  long *local_50;
  long *local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
                    // try { // try from 00489384 to 00589387 has its CatchHandler @ 004893c4
  *(undefined8 *)(this + 0xfc) = 0;
  *(undefined8 *)(this + 0xf4) = 0;
  *(undefined8 *)(this + 0xec) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007cd7a0;
  *(undefined8 *)(this + 0x104) = 0;
                    // try { // try from 004893a8 to 005893ab has its CatchHandler @ 004893bc
  *(undefined4 *)(this + 0x10c) = 0;
                    // try { // try from 004893ac to 005893b3 has its CatchHandler @ 00489400
  pGVar6 = operator_new(0x110);
                    // try { // try from 004893b4 to 005893e7 has its CatchHandler @ 00488df4
                    // catch() { ... } // from try @ 004893a8 with catch @ 004893bc
  GUIFrameView::GUIFrameView(pGVar6);
                    // catch() { ... } // from try @ 00489384 with catch @ 004893c4
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,pGVar6);
  plVar11 = *(long **)(this + 0xf0);
  plVar1 = *(long **)(this + 0xf8);
  *(long **)(this + 0xf0) = local_50;
  *(long **)(this + 0xf8) = local_48;
  local_50 = plVar11;
  local_48 = plVar1;
                    // try { // try from 004893e8 to 005893f7 has its CatchHandler @ 004893fc
  if ((plVar1 != (long *)0x0) && (lVar8 = plVar1[1], plVar1[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 004893e8 with catch @ 004893fc
                    // catch() { ... } // from try @ 00489260 with catch @ 00489400
                    // catch() { ... } // from try @ 004893ac with catch @ 00489400
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar8 = plVar1[2];
    plVar1[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pGVar6 = *(GUIFrameView **)(this + 0xf0);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_58,"countbadge",auStack_60);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_58,0));
  GUIFrameView::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_50,false);
  if ((local_50 != (long *)0x0) &&
     (iVar4 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_58 + -8);
    do {
      iVar4 = *piVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  local_50 = *(long **)(this + 0xf0);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  local_48 = *(long **)(this + 0xf8);
  if (local_48 != (long *)0x0) {
    local_48[1] = local_48[1] + 1;
  }
  (*pcVar9)(this,&local_50);
  plVar11 = local_48;
  if ((local_48 != (long *)0x0) && (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_48 + 0x10))(local_48);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  *(undefined1 *)(*(long *)(this + 0xf0) + 0xe4) = 1;
  FUN_00666bb8(&local_58,&DAT_0068fbeb,auStack_60);
  local_68 = 0xff000000;
  uStack_64 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_50,&local_58,&uStack_64,&local_68);
  if (local_48 != (long *)0x0) {
    local_48[1] = local_48[1] + 1;
  }
  plVar11 = *(long **)(this + 0x108);
  *(long **)(this + 0x100) = local_50;
  *(long **)(this + 0x108) = local_48;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  plVar11 = local_48;
  if ((local_48 != (long *)0x0) && (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_48 + 0x10))(local_48);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
                    // try { // try from 004895f8 to 0058969b has its CatchHandler @ 004895f8
                    // catch() { ... } // from try @ 004895f8 with catch @ 004895f8
                    // catch() { ... } // from try @ 004896a0 with catch @ 004895f8
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_58 + -8);
    do {
      iVar4 = *piVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  this_00 = *(GUILabel **)(this + 0x100);
  if ((((this_00[0x108] != (GUILabel)0xff) || (this_00[0x109] != (GUILabel)0xff)) ||
      (this_00[0x10a] != (GUILabel)0xff)) || (this_00[0x10b] != (GUILabel)0xff)) {
    plVar11 = *(long **)(this_00 + 0x118);
    *(undefined4 *)(this_00 + 0x108) = 0xffffffff;
    *(undefined8 *)(this_00 + 0x110) = 0;
    *(undefined8 *)(this_00 + 0x118) = 0;
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
                    // try { // try from 0048969c to 0058969f has its CatchHandler @ 004896bc
                    // try { // try from 004896a0 to 005896cf has its CatchHandler @ 004895f8
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    GUILabel::UpdateText(this_00);
    this_00 = *(GUILabel **)(this + 0x100);
  }
  this_00[0x140] = (GUILabel)0x0;
  GUILabel::UpdateText(this_00);
                    // catch() { ... } // from try @ 0048969c with catch @ 004896bc
  plVar11 = *(long **)(this + 0xf0);
  local_50 = *(long **)(this + 0x100);
  pcVar9 = *(code **)(*plVar11 + 0x60);
                    // try { // try from 004896d0 to 005896fb has its CatchHandler @ 004896d0
                    // catch() { ... } // from try @ 004896d0 with catch @ 004896d0
                    // catch() { ... } // from try @ 00489790 with catch @ 004896d0
  local_48 = *(long **)(this + 0x108);
  if (local_48 != (long *)0x0) {
    local_48[1] = local_48[1] + 1;
  }
  (*pcVar9)(plVar11,&local_50);
  plVar11 = local_48;
                    // try { // try from 004896fc to 0058970f has its CatchHandler @ 0048993c
  if ((local_48 != (long *)0x0) && (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_48 + 0x10))(local_48);
    lVar8 = plVar11[2];
                    // try { // try from 00489720 to 0058972b has its CatchHandler @ 004898d0
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  plVar11 = *(long **)(*(long *)(this + 0xf0) + 0x100);
  if (plVar11 != (long *)0x0) {
    *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
  }
  local_50 = *(long **)(this + 0x74);
                    // try { // try from 00489754 to 0058978f has its CatchHandler @ 0048986c
  local_48 = *(long **)((long)plVar11 + 0x54);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_50);
  iVar4 = (int)plVar11[1] + -1;
  *(int *)(plVar11 + 1) = iVar4;
  if (iVar4 == 0) {
    (**(code **)(*plVar11 + 8))(plVar11);
  }
                    // try { // try from 00489790 to 0058993f has its CatchHandler @ 004896d0
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::BadgeCountView::LayoutSubviews()



// Caver::BadgeCountView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:345298-345352 (impl)
// address: 0x0028f719
void __thiscall Caver::BadgeCountView::LayoutSubviews(BadgeCountView *this)

{
  long lVar1;
  float fVar2;
  GUIView *pGVar3;
  float fVar4;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    // try { // try from 00489b38 to 00589b3b has its CatchHandler @ 00489c48
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00489b3c to 00589b93 has its CatchHandler @ 00489a6c
  GUIView::LayoutSubviews((GUIView *)this);
  pGVar3 = *(GUIView **)(this + 0x100);
  GUILabel::TextSize();
  local_48 = *(undefined8 *)(pGVar3 + 0x74);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
  local_48 = *(undefined8 *)(*(GUIView **)(this + 0xf0) + 0x74);
  fVar4 = *(float *)(*(long *)(this + 0x100) + 0x7c) + 10.0;
  fVar2 = *(float *)(this + 0x8c);
                    // try { // try from 00489b94 to 00589b9b has its CatchHandler @ 00489c14
  if (*(float *)(this + 0x8c) <= fVar4) {
    fVar2 = fVar4;
  }
                    // try { // try from 00489b9c to 00589c37 has its CatchHandler @ 00489a6c
  local_40 = CONCAT44(*(undefined4 *)(this + 0x90),fVar2);
  GUIView::SetFrame(*(GUIView **)(this + 0xf0),(Rectangle *)&local_48);
  pGVar3 = *(GUIView **)(this + 0xf0);
  Vector2::Rounded();
  local_40 = *(undefined8 *)(pGVar3 + 0x7c);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
  pGVar3 = *(GUIView **)(this + 0x100);
                    // catch() { ... } // from try @ 00489b94 with catch @ 00489c14
  Vector2::Rounded();
  local_40 = *(undefined8 *)(pGVar3 + 0x7c);
                    // try { // try from 00489c38 to 00589c3f has its CatchHandler @ 00489c44
                    // try { // try from 00489c40 to 00589c5b has its CatchHandler @ 00489a6c
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
                    // catch() { ... } // from try @ 00489c38 with catch @ 00489c44
                    // catch() { ... } // from try @ 00489b38 with catch @ 00489c48
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 00489ee0 with catch @ 00489c5c
                    // catch() { ... } // from try @ 00489f8c with catch @ 00489c5c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00489dcc)


// Caver::BadgeCountView::SetCount(int)
// source: libswordigo_v1.4.12.so.c:345355-345490 (impl)
// address: 0x0028f865
void __thiscall Caver::BadgeCountView::SetCount(BadgeCountView *this,int param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  GUILabel *this_00;
  size_t *psVar8;
  undefined1 *puVar9;
  undefined1 *local_80 [4];
  char acStack_5c [4];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(int *)(this + 0xec) != param_1) {
    *(int *)(this + 0xec) = param_1;
    this_00 = *(GUILabel **)(this + 0x100);
    uVar1 = -param_1;
    if (-1 < param_1) {
      uVar1 = param_1;
    }
    local_80[0] = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
    puVar9 = &DAT_007fd2f8;
    if (param_1 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar9 = local_80[0];
    }
    FUN_00669e1c(local_80,0,*(undefined8 *)(puVar9 + -0x18),pcVar6,(long)acStack_5c - (long)pcVar6);
    puVar9 = local_80[0];
                    // try { // try from 00489d0c to 00589d0f has its CatchHandler @ 00489f5c
    psVar8 = (size_t *)(local_80[0] + -0x18);
    if ((*psVar8 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar5 = memcmp(local_80[0],*(void **)(this_00 + 0x100),*psVar8), iVar5 != 0)) {
                    // try { // try from 00489d30 to 00589d37 has its CatchHandler @ 00489f64
      FUN_0066a6a8(this_00 + 0x100,local_80);
      GUILabel::UpdateText(this_00);
      psVar8 = (size_t *)(local_80[0] + -0x18);
      puVar9 = local_80[0];
    }
    if (psVar8 != &DAT_007fd2e0) {
      piVar7 = (int *)(puVar9 + -8);
      do {
        iVar5 = *piVar7;
                    // try { // try from 00489dbc to 00589ddb has its CatchHandler @ 00489f60
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete(psVar8);
      }
    }
    iVar5 = *(int *)(this + 0xec);
                    // try { // try from 00489d60 to 00589d6b has its CatchHandler @ 00489f54
    *(bool *)(*(long *)(this + 0xf0) + 0xe4) = iVar5 == 0;
    if (iVar5 != 0) {
      (**(code **)(*(long *)this + 0x58))(this);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00489da0 to 00589dab has its CatchHandler @ 00489f58
  return;
}



// Caver::BadgeCountView::~BadgeCountView()

void __thiscall Caver::BadgeCountView::~BadgeCountView(BadgeCountView *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x108);
                    // try { // try from 00489ed8 to 00589edf has its CatchHandler @ 00489f4c
  *(undefined ***)this = &PTR_TouchBegan_007cd7a0;
                    // try { // try from 00489ee0 to 00589f87 has its CatchHandler @ 00489c5c
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xf8);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // catch() { ... } // from try @ 00489ed8 with catch @ 00489f4c
    lVar1 = plVar2[2];
                    // catch() { ... } // from try @ 00489e74 with catch @ 00489f50
                    // catch() { ... } // from try @ 00489d60 with catch @ 00489f54
    plVar2[2] = lVar1 + -1;
                    // catch() { ... } // from try @ 00489da0 with catch @ 00489f58
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 00489d0c with catch @ 00489f5c
                    // catch() { ... } // from try @ 00489dbc with catch @ 00489f60
                    // catch() { ... } // from try @ 00489d30 with catch @ 00489f64
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::BadgeCountView::~BadgeCountView()

void __thiscall Caver::BadgeCountView::~BadgeCountView(BadgeCountView *this)

{
  ~BadgeCountView(this);
                    // try { // try from 00489ffc to 00589fff has its CatchHandler @ 0048a0b8
                    // try { // try from 0048a000 to 0058a0d7 has its CatchHandler @ 00489f98
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x0048ad9c)


