// Caver::GameSceneView::GameSceneView()
// source: libswordigo_v1.4.12.so.c:309803-310011 (impl)
// address: 0x0027a011
void __thiscall Caver::GameSceneView::GameSceneView(GameSceneView *this)

{
  long *plVar1;
  long lVar2;
  GUIEffect *pGVar3;
  long lVar4;
  GUIEffect *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 0044d7ec to 0054d7fb has its CatchHandler @ 0044f4b4
                    // try { // try from 0044d7fc to 0054d853 has its CatchHandler @ 00447cc4
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined2 *)(this + 0x1a0) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007cb580;
  this[0x1a2] = (GameSceneView)0x0;
                    // catch() { ... } // from try @ 0044a7f4 with catch @ 0044d834
  memset(this + 0xf0,0,0x51);
                    // catch() { ... } // from try @ 0044a7a8 with catch @ 0044d838
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  this[0x158] = (GameSceneView)0x0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  this[0x180] = (GameSceneView)0x0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  this[0x198] = (GameSceneView)0x0;
                    // try { // try from 0044d854 to 0054d863 has its CatchHandler @ 0044f4b4
  pGVar3 = operator_new(0x70);
                    // try { // try from 0044d864 to 0054d8bb has its CatchHandler @ 00447cc4
  GUIEffect::GUIEffect(pGVar3);
  local_48 = pGVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar3);
  boost::detail::sp_enable_shared_from_this(&local_48,pGVar3,pGVar3);
  pGVar3 = *(GUIEffect **)(this + 0x170);
  plVar1 = *(long **)(this + 0x178);
                    // catch() { ... } // from try @ 0044a754 with catch @ 0044d89c
  *(GUIEffect **)(this + 0x170) = local_48;
  *(long **)(this + 0x178) = local_40;
                    // catch() { ... } // from try @ 0044a708 with catch @ 0044d8a0
  local_48 = pGVar3;
  local_40 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 0044d8bc to 0054d8cb has its CatchHandler @ 0044f4b4
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
                    // try { // try from 0044d8cc to 0054d923 has its CatchHandler @ 00447cc4
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  *(undefined4 *)(*(long *)(this + 0x170) + 0x3c) = 1;
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 0044a6c4 with catch @ 0044d904
                    // catch() { ... } // from try @ 0044a678 with catch @ 0044d908
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameSceneView::~GameSceneView()

void __thiscall Caver::GameSceneView::~GameSceneView(GameSceneView *this)

{
  long lVar1;
  long *plVar2;
  
                    // catch() { ... } // from try @ 0044a264 with catch @ 0044dbdc
                    // catch() { ... } // from try @ 0044a218 with catch @ 0044dbe0
  plVar2 = *(long **)(this + 400);
                    // try { // try from 0044dbfc to 0054dc0b has its CatchHandler @ 0044f4b4
  *(undefined ***)this = &PTR_TouchBegan_007cb580;
                    // try { // try from 0044dc0c to 0054dc63 has its CatchHandler @ 00447cc4
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 0044a1c4 with catch @ 0044dc44
  plVar2 = *(long **)(this + 0x178);
                    // catch() { ... } // from try @ 0044a178 with catch @ 0044dc48
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 0044dc64 to 0054dc73 has its CatchHandler @ 0044f4b4
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 0044dc74 to 0054dccb has its CatchHandler @ 00447cc4
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x168);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 0044a124 with catch @ 0044dcac
                    // catch() { ... } // from try @ 0044a0d8 with catch @ 0044dcb0
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 0044dccc to 0054dcdb has its CatchHandler @ 0044f4b4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x150);
                    // try { // try from 0044dcdc to 0054dd33 has its CatchHandler @ 00447cc4
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 0044a094 with catch @ 0044dd14
                    // catch() { ... } // from try @ 0044a048 with catch @ 0044dd18
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x138);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 0044dd34 to 0054dd43 has its CatchHandler @ 0044f4b4
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 0044dd44 to 0054dd9b has its CatchHandler @ 00447cc4
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x128);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 0044a004 with catch @ 0044dd7c
                    // catch() { ... } // from try @ 00449fb8 with catch @ 0044dd80
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 0044dd9c to 0054ddab has its CatchHandler @ 0044f4b4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0044ddac to 0054de03 has its CatchHandler @ 00447cc4
  plVar2 = *(long **)(this + 0x118);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 00449f64 with catch @ 0044dde4
                    // catch() { ... } // from try @ 00449f18 with catch @ 0044dde8
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x108);
                    // try { // try from 0044de04 to 0054de13 has its CatchHandler @ 0044f4b4
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 0044de14 to 0054de6b has its CatchHandler @ 00447cc4
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xf8);
                    // catch() { ... } // from try @ 00449ec4 with catch @ 0044de4c
                    // catch() { ... } // from try @ 00449e78 with catch @ 0044de50
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 0044de6c to 0054de7b has its CatchHandler @ 0044f4b4
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 0044de7c to 0054ded3 has its CatchHandler @ 00447cc4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GameSceneView::~GameSceneView()

void __thiscall Caver::GameSceneView::~GameSceneView(GameSceneView *this)

{
                    // try { // try from 0044e170 to 0054e17f has its CatchHandler @ 0044f4b4
  ~GameSceneView(this);
                    // try { // try from 0044e180 to 0054e1d7 has its CatchHandler @ 00447cc4
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x0044e78c)


// Caver::GameSceneView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:310421-310548 (impl)
// address: 0x0027a6bd
void __thiscall Caver::GameSceneView::LayoutSubviews(GameSceneView *this)

{
  long lVar1;
  undefined8 *puVar2;
  GUIView *this_00;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
                    // try { // try from 0044eb40 to 0054eb97 has its CatchHandler @ 00447cc4
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0xf0) != 0) {
    uVar4 = *(undefined8 *)(this + 0x84);
    puVar2 = *(undefined8 **)(*(long *)(*(long *)(this + 0xf0) + 0x20) + 0x240);
    puVar2[1] = *(undefined8 *)(this + 0x8c);
    *puVar2 = uVar4;
                    // catch() { ... } // from try @ 00448ac4 with catch @ 0044eb78
                    // catch() { ... } // from try @ 00448a78 with catch @ 0044eb7c
    Camera::SetAspectRatio
              (*(Camera **)(*(long *)(*(long *)(this + 0xf0) + 0x20) + 0x240),
               *(float *)(this + 0x8c) / *(float *)(this + 0x90));
  }
  if (*(GUIView **)(this + 0x100) != (GUIView *)0x0) {
    GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)(this + 0x84));
  }
                    // try { // try from 0044eb98 to 0054eba7 has its CatchHandler @ 0044f4b4
  if (*(GUIEffect **)(this + 0x188) != (GUIEffect *)0x0) {
    GUIEffect::SetFrame(*(GUIEffect **)(this + 0x188),(Rectangle *)(this + 0x84));
  }
                    // try { // try from 0044eba8 to 0054ebff has its CatchHandler @ 00447cc4
  if (*(GUIEffect **)(this + 0x160) != (GUIEffect *)0x0) {
    GUIEffect::SetFrame(*(GUIEffect **)(this + 0x160),(Rectangle *)(this + 0x84));
  }
  this_00 = *(GUIView **)(this + 0x148);
  if (this_00 != (GUIView *)0x0) {
    GUIView::safeBounds();
                    // catch() { ... } // from try @ 00448a24 with catch @ 0044ebe0
    uStack_40 = *(undefined8 *)(this_00 + 0x7c);
                    // catch() { ... } // from try @ 004489d8 with catch @ 0044ebe4
    local_48 = CONCAT44(((float)((ulong)local_58 >> 0x20) + (float)((ulong)uStack_50 >> 0x20)) -
                        (float)((ulong)*(undefined8 *)(*(long *)(this + 0x148) + 0x7c) >> 0x20),
                        ((float)local_58 + (float)uStack_50) -
                        (float)*(undefined8 *)(*(long *)(this + 0x148) + 0x7c));
    GUIView::SetFrame(this_00,(Rectangle *)&local_48);
    lVar3 = *(long *)(this + 0x148);
                    // try { // try from 0044ec00 to 0054ec0f has its CatchHandler @ 0044f4b4
                    // try { // try from 0044ec10 to 0054ec67 has its CatchHandler @ 00447cc4
    puVar2 = (undefined8 *)(lVar3 + 0x94);
    if (*(float *)(lVar3 + 0x9c) <= 0.001) {
      puVar2 = (undefined8 *)(lVar3 + 0x84);
    }
    uStack_68 = puVar2[1];
    local_70 = *puVar2;
    Rectangle::RectangleByOutsetting((Rectangle *)&local_70,6.0);
    *(undefined8 *)(lVar3 + 0x9c) = uStack_40;
    *(undefined8 *)(lVar3 + 0x94) = local_48;
  }
  GUIEffect::SetFrame(*(GUIEffect **)(this + 0x170),(Rectangle *)(this + 0x84));
                    // catch() { ... } // from try @ 00448984 with catch @ 0044ec48
  GUIView::LayoutSubviews((GUIView *)this);
                    // catch() { ... } // from try @ 00448938 with catch @ 0044ec4c
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 0044ec68 to 0054ec77 has its CatchHandler @ 0044f4b4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::safeBounds() const

void Caver::GUIView::safeBounds(void)

{
  long lVar1;
  Rectangle *in_x0;
  Rectangle *in_x8;
  undefined8 uVar2;
  GUIView aGStack_68 [32];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
                    // try { // try from 0044ec78 to 0054eccf has its CatchHandler @ 00447cc4
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = *(undefined8 *)(in_x0 + 0x84);
  *(undefined8 *)(in_x8 + 8) = *(undefined8 *)(in_x0 + 0x8c);
  *(undefined8 *)in_x8 = uVar2;
  if (*(long *)(in_x0 + 0x58) != 0) {
                    // catch() { ... } // from try @ 004488e4 with catch @ 0044ecb0
    safeBounds();
                    // catch() { ... } // from try @ 00448898 with catch @ 0044ecb4
    ConvertRectFromView(in_x0,aGStack_68);
                    // try { // try from 0044ecd0 to 0054ecdf has its CatchHandler @ 0044f4b4
    Rectangle::Intersection(in_x8);
    *(undefined8 *)(in_x8 + 8) = uStack_40;
    *(undefined8 *)in_x8 = local_48;
  }
                    // try { // try from 0044ece0 to 0054ed37 has its CatchHandler @ 00447cc4
  if (0.0 < *(float *)(in_x0 + 0x38)) {
    Rectangle::Intersection(in_x8);
    *(undefined8 *)(in_x8 + 8) = uStack_40;
    *(undefined8 *)in_x8 = local_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 00448844 with catch @ 0044ed18
                    // catch() { ... } // from try @ 004487f8 with catch @ 0044ed1c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameSceneView::Update(float)



// Caver::GameSceneView::Update(float)
// source: libswordigo_v1.4.12.so.c:310549-310703 (impl)
// address: 0x0027a89d
void __thiscall Caver::GameSceneView::Update(GameSceneView *this,float param_1)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  HealthBar *this_00;
  GameSceneController *this_01;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  GameOverlayView *pGVar9;
  long lVar10;
  float fVar11;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 0044ed38 to 0054ed47 has its CatchHandler @ 0044f4b4
                    // try { // try from 0044ed48 to 0054ed9f has its CatchHandler @ 00447cc4
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar7 = *(long *)(this + 0x100);
  if (lVar7 != 0) {
    lVar10 = *(long *)(*(long *)(this + 0xf0) + 8);
    if (*(HealthBar **)(lVar7 + 0x1e8) != (HealthBar *)0x0) {
                    // catch() { ... } // from try @ 004487a4 with catch @ 0044ed80
      HealthBar::SetMaxHealth(*(HealthBar **)(lVar7 + 0x1e8),*(int *)(lVar10 + 0xbc) * 2 + 4);
                    // catch() { ... } // from try @ 00448758 with catch @ 0044ed84
      iVar6 = *(int *)(lVar10 + 0xa8);
      this_00 = *(HealthBar **)(*(long *)(this + 0x100) + 0x1e8);
      if (iVar6 < *(int *)(this_00 + 0x110)) {
                    // try { // try from 0044eda0 to 0054edaf has its CatchHandler @ 0044f4b4
        *(undefined4 *)(*(long *)(this + 0x170) + 0x48) = 0xcc0000cc;
                    // try { // try from 0044edb0 to 0054ee07 has its CatchHandler @ 00447cc4
        GUIEffect::FadeOut(*(GUIEffect **)(this + 0x170),0.0);
        GUIEffect::FadeIn(*(GUIEffect **)(this + 0x170),0.6);
        iVar6 = *(int *)(lVar10 + 0xa8);
        this_00 = *(HealthBar **)(*(long *)(this + 0x100) + 0x1e8);
      }
      HealthBar::SetCurrentHealth(this_00,iVar6);
      lVar7 = *(long *)(this + 0x100);
    }
    if (*(ManaBar **)(lVar7 + 0x1f8) != (ManaBar *)0x0) {
                    // catch() { ... } // from try @ 00448704 with catch @ 0044ede8
                    // catch() { ... } // from try @ 004486b8 with catch @ 0044edec
      ManaBar::SetMaxMana(*(ManaBar **)(lVar7 + 0x1f8),*(int *)(lVar10 + 0xc4) * 0x14 + 10);
      ManaBar::SetCurrentMana
                (*(ManaBar **)(*(long *)(this + 0x100) + 0x1f8),*(int *)(lVar10 + 0xac));
                    // try { // try from 0044ee08 to 0054ee17 has its CatchHandler @ 0044f4b4
      lVar7 = *(long *)(*(long *)(*(long *)(this + 0xf0) + 8) + 0x68);
      plVar1 = *(long **)(*(long *)(*(long *)(this + 0xf0) + 8) + 0x70);
                    // try { // try from 0044ee18 to 0054ee6f has its CatchHandler @ 00447cc4
      if ((plVar1 != (long *)0x0) && (plVar1[1] == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar8 = plVar1[2];
        plVar1[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
                    // catch() { ... } // from try @ 00448664 with catch @ 0044ee50
      if (lVar7 != 0) {
                    // catch() { ... } // from try @ 00448618 with catch @ 0044ee54
        this_01 = *(GameSceneController **)(this + 0xf0);
        pGVar9 = *(GameOverlayView **)(this + 0x100);
        lVar7 = *(long *)(this_01 + 8);
        local_58 = *(undefined8 *)(lVar7 + 0x68);
        local_50 = *(long **)(lVar7 + 0x70);
        if (local_50 != (long *)0x0) {
                    // try { // try from 0044ee70 to 0054ee7f has its CatchHandler @ 0044f4b4
          local_50[1] = local_50[1] + 1;
        }
                    // try { // try from 0044ee80 to 0054eed7 has its CatchHandler @ 00447cc4
        bVar3 = GameSceneController::CanCastSkill(this_01,(shared_ptr *)&local_58);
        GameOverlayView::SetSkillButtonDisabled(pGVar9,(bool)(~bVar3 & 1));
        plVar1 = local_50;
        if ((local_50 != (long *)0x0) &&
           (lVar7 = local_50[1], local_50[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // catch() { ... } // from try @ 004485c4 with catch @ 0044eeb8
          (**(code **)(*local_50 + 0x10))(local_50);
                    // catch() { ... } // from try @ 00448578 with catch @ 0044eebc
          lVar7 = plVar1[2];
          plVar1[2] = lVar7 + -1;
          if (lVar7 + -1 == 0) {
                    // try { // try from 0044eed8 to 0054eee7 has its CatchHandler @ 0044f4b4
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
      }
    }
    if (*(CoinBar **)(*(long *)(this + 0x100) + 0x238) != (CoinBar *)0x0) {
                    // try { // try from 0044eee8 to 0054ef3f has its CatchHandler @ 00447cc4
      CoinBar::SetCurrentCoins
                (*(CoinBar **)(*(long *)(this + 0x100) + 0x238),*(int *)(lVar10 + 0xb0));
    }
  }
  if ((*(int *)(*(long *)(*(long *)(this + 0xf0) + 0x20) + 0x20) < 1) &&
     (this[0x198] == (GameSceneView)0x0)) {
    pGVar9 = *(GameOverlayView **)(this + 0x100);
    bVar5 = false;
  }
  else {
    pGVar9 = *(GameOverlayView **)(this + 0x100);
    bVar5 = true;
  }
  GameOverlayView::SetControlsHidden(pGVar9,bVar5);
                    // catch() { ... } // from try @ 00448524 with catch @ 0044ef20
  if (*(CharControllerComponent **)(*(long *)(this + 0xf0) + 0xe0) != (CharControllerComponent *)0x0
     ) {
                    // catch() { ... } // from try @ 004484d8 with catch @ 0044ef24
    pGVar9 = *(GameOverlayView **)(this + 0x100);
    uVar4 = CharControllerComponent::CanPickup
                      (*(CharControllerComponent **)(*(long *)(this + 0xf0) + 0xe0));
    if ((uVar4 & 1) == 0) {
                    // try { // try from 0044ef40 to 0054ef4f has its CatchHandler @ 0044f4b4
      bVar3 = CharControllerComponent::CanUse
                        (*(CharControllerComponent **)(*(long *)(this + 0xf0) + 0xe0));
    }
    else {
      bVar3 = 1;
    }
    GameOverlayView::SetShowsUseButton(pGVar9,(bool)(bVar3 & 1));
  }
                    // try { // try from 0044ef50 to 0054efa7 has its CatchHandler @ 00447cc4
  if ((this[0x158] != (GameSceneView)0x0) &&
     (fVar11 = *(float *)(this + 0x15c), *(float *)(this + 0x15c) = fVar11 - param_1,
     fVar11 - param_1 <= 0.0)) {
    HideCinematicSkipButton(this,true);
  }
  if (*(GUIEffect **)(this + 0x188) != (GUIEffect *)0x0) {
    GUIEffect::Update(*(GUIEffect **)(this + 0x188),param_1);
  }
                    // catch() { ... } // from try @ 00448484 with catch @ 0044ef88
                    // catch() { ... } // from try @ 00448438 with catch @ 0044ef8c
  if (*(GUIEffect **)(this + 0x160) != (GUIEffect *)0x0) {
    GUIEffect::Update(*(GUIEffect **)(this + 0x160),param_1);
  }
  GUIEffect::Update(*(GUIEffect **)(this + 0x170),param_1);
                    // try { // try from 0044efa8 to 0054efb7 has its CatchHandler @ 0044f4b4
  GUIView::Update((GUIView *)this,param_1);
                    // try { // try from 0044efb8 to 0054f00f has its CatchHandler @ 00447cc4
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameSceneView::HideCinematicSkipButton(bool)



// Caver::GameSceneView::ShowNotification(boost::shared_ptr<Caver::NotificationView> const&)
// source: libswordigo_v1.4.12.so.c:311000-311106 (impl)
// address: 0x0027ace1
void __thiscall Caver::GameSceneView::ShowNotification(GameSceneView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  GUIView *this_00;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 0044f584 to 0054f59b has its CatchHandler @ 0044f584
                    // catch() { ... } // from try @ 0044f584 with catch @ 0044f584
                    // catch() { ... } // from try @ 0044f5a0 with catch @ 0044f584
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 0044f59c to 0054f59f has its CatchHandler @ 0044f5b0
                    // try { // try from 0044f5a0 to 0054f5c3 has its CatchHandler @ 0044f584
  if (*(long **)(this + 0x120) != (long *)0x0) {
                    // catch() { ... } // from try @ 0044f59c with catch @ 0044f5b0
    (**(code **)(**(long **)(this + 0x120) + 0x78))();
  }
  uVar1 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
                    // try { // try from 0044f5c4 to 0054f5db has its CatchHandler @ 0044f5c4
                    // catch() { ... } // from try @ 0044f5c4 with catch @ 0044f5c4
                    // catch() { ... } // from try @ 0044f5e0 with catch @ 0044f5c4
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0x128);
  *(undefined8 *)(this + 0x120) = uVar1;
  *(long *)(this + 0x128) = lVar3;
                    // try { // try from 0044f5dc to 0054f5df has its CatchHandler @ 0044f5f0
                    // try { // try from 0044f5e0 to 0054f603 has its CatchHandler @ 0044f5c4
  if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // catch() { ... } // from try @ 0044f5dc with catch @ 0044f5f0
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
                    // try { // try from 0044f604 to 0054f61b has its CatchHandler @ 0044f604
                    // catch() { ... } // from try @ 0044f604 with catch @ 0044f604
                    // catch() { ... } // from try @ 0044f620 with catch @ 0044f604
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
                    // try { // try from 0044f61c to 0054f61f has its CatchHandler @ 0044f630
                    // try { // try from 0044f620 to 0054f643 has its CatchHandler @ 0044f604
  this_00 = *(GUIView **)param_1;
                    // catch() { ... } // from try @ 0044f61c with catch @ 0044f630
                    // try { // try from 0044f644 to 0054f65b has its CatchHandler @ 0044f644
                    // catch() { ... } // from try @ 0044f644 with catch @ 0044f644
                    // catch() { ... } // from try @ 0044f660 with catch @ 0044f644
                    // try { // try from 0044f65c to 0054f65f has its CatchHandler @ 0044f670
                    // try { // try from 0044f660 to 0054f683 has its CatchHandler @ 0044f644
  Vector2::Rounded();
                    // catch() { ... } // from try @ 0044f65c with catch @ 0044f670
  local_40 = *(long **)(*(long *)param_1 + 0x8c);
                    // try { // try from 0044f684 to 0054f69b has its CatchHandler @ 0044f684
                    // catch() { ... } // from try @ 0044f684 with catch @ 0044f684
                    // catch() { ... } // from try @ 0044f6a0 with catch @ 0044f684
  GUIView::SetFrame(this_00,(Rectangle *)&local_48);
  local_48 = *(undefined8 *)param_1;
  pcVar4 = *(code **)(*(long *)this + 0x60);
  local_40 = *(long **)(param_1 + 8);
                    // try { // try from 0044f69c to 0054f69f has its CatchHandler @ 0044f6b0
                    // try { // try from 0044f6a0 to 0054f6c3 has its CatchHandler @ 0044f684
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
                    // catch() { ... } // from try @ 0044f69c with catch @ 0044f6b0
  (*pcVar4)(this,&local_48);
  plVar5 = local_40;
                    // try { // try from 0044f6c4 to 0054f6db has its CatchHandler @ 0044f6c4
                    // catch() { ... } // from try @ 0044f6c4 with catch @ 0044f6c4
                    // catch() { ... } // from try @ 0044f6e0 with catch @ 0044f6c4
  if ((local_40 != (long *)0x0) && (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // try { // try from 0044f6dc to 0054f6df has its CatchHandler @ 0044f6f0
                    // try { // try from 0044f6e0 to 0054f703 has its CatchHandler @ 0044f6c4
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
                    // catch() { ... } // from try @ 0044f6dc with catch @ 0044f6f0
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
                    // try { // try from 0044f704 to 0054f71b has its CatchHandler @ 0044f704
                    // catch() { ... } // from try @ 0044f704 with catch @ 0044f704
                    // catch() { ... } // from try @ 0044f720 with catch @ 0044f704
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 0044f71c to 0054f71f has its CatchHandler @ 0044f730
                    // try { // try from 0044f720 to 0054f743 has its CatchHandler @ 0044f704
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameSceneView::ShowItemInfoPopup(boost::shared_ptr<Caver::Item> const&)



// Caver::GameSceneView::SetCinematicModeEnabled(bool, bool, bool)
// source: libswordigo_v1.4.12.so.c:311361-311469 (impl)
// address: 0x0027aff5
void __thiscall
Caver::GameSceneView::SetCinematicModeEnabled
          (GameSceneView *this,bool param_1,bool param_2,bool param_3)

{
  long lVar1;
  GUIEffect *pGVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  GUIEffect *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0044fb28 with catch @ 0044fb64
  this[0x180] = (GameSceneView)param_1;
  this[0x140] = (GameSceneView)param_3;
  if (param_1) {
    GameOverlayView::CancelInput(*(GameOverlayView **)(this + 0x100));
                    // try { // try from 0044fb78 to 0054fb8f has its CatchHandler @ 0044fb78
                    // catch() { ... } // from try @ 0044fb78 with catch @ 0044fb78
                    // catch() { ... } // from try @ 0044fb94 with catch @ 0044fb78
    *(undefined1 *)(*(long *)(this + 0x100) + 0xe4) = 1;
    pGVar2 = *(GUIEffect **)(this + 0x188);
    if (pGVar2 == (GUIEffect *)0x0) {
                    // try { // try from 0044fb90 to 0054fb93 has its CatchHandler @ 0044fba4
      pGVar2 = operator_new(0x70);
                    // try { // try from 0044fb94 to 0054fbb7 has its CatchHandler @ 0044fb78
      GUIEffect::GUIEffect(pGVar2);
      local_48 = pGVar2;
                    // catch() { ... } // from try @ 0044fb90 with catch @ 0044fba4
      boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar2);
                    // try { // try from 0044fbb8 to 0054fbcf has its CatchHandler @ 0044fbb8
                    // catch() { ... } // from try @ 0044fbb8 with catch @ 0044fbb8
                    // catch() { ... } // from try @ 0044fbd4 with catch @ 0044fbb8
      boost::detail::sp_enable_shared_from_this(&local_48,pGVar2,pGVar2);
      pGVar2 = *(GUIEffect **)(this + 0x188);
      plVar3 = *(long **)(this + 400);
                    // try { // try from 0044fbd0 to 0054fbd3 has its CatchHandler @ 0044fbe4
      *(GUIEffect **)(this + 0x188) = local_48;
      *(long **)(this + 400) = local_40;
                    // try { // try from 0044fbd4 to 0054fbf7 has its CatchHandler @ 0044fbb8
      local_48 = pGVar2;
      local_40 = plVar3;
                    // catch() { ... } // from try @ 0044fbd0 with catch @ 0044fbe4
      if ((plVar3 != (long *)0x0) && (lVar4 = plVar3[1], plVar3[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 0044fbf8 to 0054fc0f has its CatchHandler @ 0044fbf8
                    // catch() { ... } // from try @ 0044fbf8 with catch @ 0044fbf8
                    // catch() { ... } // from try @ 0044fc14 with catch @ 0044fbf8
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar4 = plVar3[2];
        plVar3[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
                    // try { // try from 0044fc10 to 0054fc13 has its CatchHandler @ 0044fc24
                    // try { // try from 0044fc14 to 0054fc37 has its CatchHandler @ 0044fbf8
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
                    // catch() { ... } // from try @ 0044fc10 with catch @ 0044fc24
      GUIEffect::SetFrame(*(GUIEffect **)(this + 0x188),(Rectangle *)(this + 0x84));
      pGVar2 = *(GUIEffect **)(this + 0x188);
    }
    fVar5 = 0.7;
                    // try { // try from 0044fc38 to 0054fc4f has its CatchHandler @ 0044fc38
                    // catch() { ... } // from try @ 0044fc38 with catch @ 0044fc38
                    // catch() { ... } // from try @ 0044fc54 with catch @ 0044fc38
    if (!param_2) {
      fVar5 = 0.0;
    }
    GUIEffect::ShowBars(pGVar2,fVar5);
  }
  else {
    plVar3 = *(long **)(this + 0x148);
    if (plVar3 != (long *)0x0) {
                    // try { // try from 0044fc50 to 0054fc53 has its CatchHandler @ 0044fc64
                    // try { // try from 0044fc54 to 0054fc77 has its CatchHandler @ 0044fc38
      *(undefined1 *)((long)plVar3 + 0xe4) = 1;
      (**(code **)(*plVar3 + 0x78))();
    }
                    // catch() { ... } // from try @ 0044fc50 with catch @ 0044fc64
    this[0x158] = (GameSceneView)0x0;
    *(undefined1 *)(*(long *)(this + 0x100) + 0xe4) = 0;
    if (*(GUIEffect **)(this + 0x188) != (GUIEffect *)0x0) {
                    // try { // try from 0044fc78 to 0054fc8f has its CatchHandler @ 0044fc78
                    // catch() { ... } // from try @ 0044fc78 with catch @ 0044fc78
                    // catch() { ... } // from try @ 0044fc94 with catch @ 0044fc78
      fVar5 = 0.7;
      if (!param_2) {
        fVar5 = 0.0;
      }
      GUIEffect::HideBars(*(GUIEffect **)(this + 0x188),fVar5);
    }
  }
                    // try { // try from 0044fc90 to 0054fc93 has its CatchHandler @ 0044fca4
                    // try { // try from 0044fc94 to 0054fcb7 has its CatchHandler @ 0044fc78
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 0044fc90 with catch @ 0044fca4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIPropertyValue::ValueWithFloat(float)



// Caver::GameSceneView::ToggleDebugInfo()
// source: libswordigo_v1.4.12.so.c:311823-311946 (impl)
// address: 0x0027b351
void __thiscall Caver::GameSceneView::ToggleDebugInfo(GameSceneView *this)

{
  undefined8 uVar1;
  long lVar2;
  DebugInfoOverlay *pDVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 00450390 to 00550393 has its CatchHandler @ 004503a4
  lVar2 = tpidr_el0;
                    // try { // try from 00450394 to 005503b7 has its CatchHandler @ 00450378
  local_38 = *(long *)(lVar2 + 0x28);
  pDVar3 = *(DebugInfoOverlay **)(this + 0x110);
                    // catch() { ... } // from try @ 00450390 with catch @ 004503a4
  if (pDVar3 == (DebugInfoOverlay *)0x0) {
    pDVar3 = operator_new(0x168);
    DebugInfoOverlay::DebugInfoOverlay(pDVar3);
                    // try { // try from 004503b8 to 005503cf has its CatchHandler @ 004503b8
                    // catch() { ... } // from try @ 004503b8 with catch @ 004503b8
                    // catch() { ... } // from try @ 004503d4 with catch @ 004503b8
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,pDVar3);
    uVar1 = *(undefined8 *)(this + 0x110);
    plVar6 = *(long **)(this + 0x118);
                    // try { // try from 004503d0 to 005503d3 has its CatchHandler @ 004503e4
                    // try { // try from 004503d4 to 005503f7 has its CatchHandler @ 004503b8
    *(undefined8 *)(this + 0x110) = local_48;
    *(long **)(this + 0x118) = local_40;
                    // catch() { ... } // from try @ 004503d0 with catch @ 004503e4
    if ((plVar6 != (long *)0x0) && (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 004503f8 to 0055040f has its CatchHandler @ 004503f8
                    // catch() { ... } // from try @ 004503f8 with catch @ 004503f8
                    // catch() { ... } // from try @ 00450414 with catch @ 004503f8
      local_48 = uVar1;
      local_40 = plVar6;
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar4 = plVar6[2];
      plVar6[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
                    // try { // try from 00450410 to 00550413 has its CatchHandler @ 00450424
                    // try { // try from 00450414 to 00550437 has its CatchHandler @ 004503f8
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
                    // catch() { ... } // from try @ 00450410 with catch @ 00450424
    local_48 = *(undefined8 *)(this + 0x110);
    pcVar5 = *(code **)(*(long *)this + 0x60);
    local_40 = *(long **)(this + 0x118);
                    // try { // try from 00450438 to 0055044f has its CatchHandler @ 00450438
                    // catch() { ... } // from try @ 00450438 with catch @ 00450438
                    // catch() { ... } // from try @ 00450454 with catch @ 00450438
    if (local_40 != (long *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
                    // try { // try from 00450450 to 00550453 has its CatchHandler @ 00450464
    (*pcVar5)(this,&local_48);
    plVar6 = local_40;
                    // try { // try from 00450454 to 00550477 has its CatchHandler @ 00450438
                    // catch() { ... } // from try @ 00450450 with catch @ 00450464
    if ((local_40 != (long *)0x0) &&
       (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 00450478 to 0055048f has its CatchHandler @ 00450478
                    // catch() { ... } // from try @ 00450478 with catch @ 00450478
                    // catch() { ... } // from try @ 00450494 with catch @ 00450478
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar6[2];
      plVar6[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
                    // try { // try from 00450490 to 00550493 has its CatchHandler @ 004504a4
                    // try { // try from 00450494 to 005504b7 has its CatchHandler @ 00450478
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
                    // catch() { ... } // from try @ 00450490 with catch @ 004504a4
    GUIView::SetFrame(*(GUIView **)(this + 0x110),(Rectangle *)(this + 0x84));
    pDVar3 = *(DebugInfoOverlay **)(this + 0x110);
  }
  if (*(int *)(pDVar3 + 0x164) == 1) {
                    // try { // try from 004504b8 to 005504cf has its CatchHandler @ 004504b8
                    // catch() { ... } // from try @ 004504b8 with catch @ 004504b8
                    // catch() { ... } // from try @ 004504d4 with catch @ 004504b8
    (**(code **)(*(long *)pDVar3 + 0x78))();
    plVar6 = *(long **)(this + 0x118);
    *(undefined8 *)(this + 0x110) = 0;
    *(undefined8 *)(this + 0x118) = 0;
                    // try { // try from 004504d0 to 005504d3 has its CatchHandler @ 004504e4
                    // try { // try from 004504d4 to 005504f7 has its CatchHandler @ 004504b8
    if ((plVar6 != (long *)0x0) && (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 004504d0 with catch @ 004504e4
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar4 = plVar6[2];
                    // try { // try from 004504f8 to 0055050f has its CatchHandler @ 004504f8
                    // catch() { ... } // from try @ 004504f8 with catch @ 004504f8
                    // catch() { ... } // from try @ 00450514 with catch @ 004504f8
      plVar6[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
                    // try { // try from 00450510 to 00550513 has its CatchHandler @ 00450524
      }
    }
  }
  else {
                    // try { // try from 00450514 to 00550537 has its CatchHandler @ 004504f8
    DebugInfoOverlay::Toggle(pDVar3);
  }
                    // catch() { ... } // from try @ 00450510 with catch @ 00450524
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 00450538 to 0055054f has its CatchHandler @ 00450538
                    // catch() { ... } // from try @ 00450538 with catch @ 00450538
                    // catch() { ... } // from try @ 00450554 with catch @ 00450538
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameSceneView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)



