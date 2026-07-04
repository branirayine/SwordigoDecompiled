// Caver::DraggableMenuItem::DraggableMenuItem()
// source: libswordigo_v1.4.12.so.c:415099-415110 (impl)
// address: 0x002bdf89
void __thiscall Caver::DraggableMenuItem::DraggableMenuItem(DraggableMenuItem *this)

{
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d15c0;
  GUITexturedRect::GUITexturedRect((GUITexturedRect *)(this + 0x110));
  return;
}


// Caver::DraggableMenuItem::InitWithItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:415120-415332 (impl)
// address: 0x002be001
void __thiscall Caver::DraggableMenuItem::InitWithItem(DraggableMenuItem *this,shared_ptr *param_1)

{
  GUITexturedRect *this_00;
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long *local_78;
  undefined8 local_70;
  long local_68;
  long local_60;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar9 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar7;
  if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // try { // try from 00500638 to 0060063b has its CatchHandler @ 005006f4
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar7 = plVar9[2];
    plVar9[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
                    // try { // try from 00500654 to 00600657 has its CatchHandler @ 00500748
                    // try { // try from 00500658 to 0060070f has its CatchHandler @ 005005a8
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_0066a528(&local_68,*(long *)param_1 + 8);
  FUN_0035a030(&local_60,"item_",&local_68);
  FUN_0066a528(&local_58,&local_60);
  FUN_006677d4(&local_58,"_nobg",5);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_58,0));
  this_00 = (GUITexturedRect *)(this + 0x110);
  local_78 = (long *)0x0;
  local_70 = 0;
  GUITexturedRect::InitWithTexture(this_00,(intrusive_ptr *)&local_50,(Rectangle *)&local_78,false);
  if ((local_50 != (long *)0x0) &&
     (iVar4 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar4, iVar4 == 0)) {
                    // catch() { ... } // from try @ 00500638 with catch @ 005006f4
    (**(code **)(*local_50 + 8))();
  }
                    // try { // try from 00500710 to 00600713 has its CatchHandler @ 00500744
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0050074c with catch @ 0050075c
    piVar8 = (int *)(local_58 + -8);
    do {
      iVar4 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_60 + -8);
    do {
      iVar4 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_68 + -8);
    do {
      iVar4 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
      plVar9 = *(long **)this_00;
      goto joined_r0x00500824;
    }
  }
  plVar9 = *(long **)this_00;
joined_r0x00500824:
  uVar10 = _DAT_00000054;
  uVar11 = _DAT_00000058;
  if (plVar9 != (long *)0x0) {
    uVar10 = *(undefined4 *)((long)plVar9 + 0x54);
    lVar7 = plVar9[0xb];
                    // catch() { ... } // from try @ 00500710 with catch @ 00500744
    uVar11 = (int)lVar7;
    if ((int)plVar9[1] == 0) {
                    // catch() { ... } // from try @ 00500654 with catch @ 00500748
                    // try { // try from 0050074c to 00600753 has its CatchHandler @ 0050075c
      (**(code **)(*plVar9 + 8))();
                    // try { // try from 00500754 to 0060075f has its CatchHandler @ 005005a8
    }
  }
                    // catch() { ... } // from try @ 00500864 with catch @ 00500850
  Vector2::Rounded();
                    // try { // try from 00500860 to 00600863 has its CatchHandler @ 00500874
                    // try { // try from 00500864 to 00600887 has its CatchHandler @ 00500850
  local_78 = local_50;
  local_70 = CONCAT44(uVar11,uVar10);
                    // catch() { ... } // from try @ 00500860 with catch @ 00500874
  GUITexturedRect::CreateWithBounds(this_00,(Rectangle *)&local_78,false);
  (**(code **)(*(long *)this + 0xf8))(this,&local_78);
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::DraggableMenuItem::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&,
// Caver::Matrix4 const&)

void __thiscall
Caver::DraggableMenuItem::DrawRect
          (DraggableMenuItem *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  RenderingContext::SetIdentityMatrix(param_1);
  GUITexturedRect::Draw((GUITexturedRect *)(this + 0x110),param_1);
  return;
}



// Caver::DraggableMenuItem::~DraggableMenuItem()

void __thiscall Caver::DraggableMenuItem::~DraggableMenuItem(DraggableMenuItem *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(this + 0x110);
  *(undefined ***)this = &PTR_TouchBegan_007d15c0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x108);
  if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xf8);
  *(undefined ***)this = &PTR_TouchBegan_007d5c60;
  if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::DraggableMenuItem::~DraggableMenuItem()

void __thiscall Caver::DraggableMenuItem::~DraggableMenuItem(DraggableMenuItem *this)

{
  ~DraggableMenuItem(this);
  operator_delete(this);
  return;
}



// Caver::GUIDraggableItem::HitTest(Caver::Vector2 const&)



