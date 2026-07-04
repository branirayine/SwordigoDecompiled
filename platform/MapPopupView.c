// Caver::MapPopupView::MapPopupView()
// source: libswordigo_v1.4.12.so.c:431469-431556 (impl)
// address: 0x002c942d
void __thiscall Caver::MapPopupView::MapPopupView(MapPopupView *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  Sprite *pSVar7;
  long lVar8;
  undefined1 auStack_68 [8];
  long *local_60 [2];
  Sprite *local_50;
  long *aplStack_48 [2];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d2c00;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  aplStack_48[0] = (long *)0x435c000043aa0000;
  local_50 = (Sprite *)0x0;
  GUIView::SetBounds((GUIView *)this,(Rectangle *)&local_50);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_50,"ui_notification_background",auStack_68);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_50,0));
  if (local_50 + -0x18 != (Sprite *)&DAT_007fd2e0) {
    pSVar7 = local_50 + -8;
    do {
      iVar4 = *(int *)pSVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pSVar7,0x10);
      if (bVar3) {
        *(int *)pSVar7 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_50 + -0x18);
    }
  }
  pSVar7 = operator_new(0x58);
  *(undefined4 *)(pSVar7 + 0x30) = 0;
  pSVar7[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar7 + 0x38) = 0;
  *(undefined8 *)(pSVar7 + 0x18) = 0;
  *(undefined8 *)(pSVar7 + 0x10) = 0;
  *(undefined8 *)(pSVar7 + 0x28) = 0;
  *(undefined8 *)(pSVar7 + 0x20) = 0;
  *(undefined8 *)(pSVar7 + 8) = 0;
  *(undefined8 *)pSVar7 = 0;
  *(undefined8 *)(pSVar7 + 0x48) = 0;
  *(undefined8 *)(pSVar7 + 0x40) = 0;
  local_50 = pSVar7;
  boost::detail::shared_count::shared_count<>((shared_count *)aplStack_48,pSVar7);
  boost::detail::sp_enable_shared_from_this(&local_50,pSVar7,pSVar7);
  pSVar7 = *(Sprite **)(this + 0xf0);
  plVar1 = *(long **)(this + 0xf8);
  *(Sprite **)(this + 0xf0) = local_50;
  *(long **)(this + 0xf8) = aplStack_48[0];
  local_50 = pSVar7;
  aplStack_48[0] = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar8 = plVar1[1], plVar1[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar8 = plVar1[2];
    plVar1[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  Sprite::Init(*(Sprite **)(this + 0xf0),(intrusive_ptr *)local_60,2,4,false);
  local_50 = (Sprite *)CONCAT44(local_50._4_4_,0xffffffff);
  Sprite::AddRectangle
            (*(Sprite **)(this + 0xf0),(Rectangle *)(this + 0x84),
             (Rectangle *)((long)local_60[0] + 0x5c),(Color *)&local_50);
  if ((local_60[0] != (long *)0x0) &&
     (iVar4 = (int)local_60[0][1] + -1, *(int *)(local_60[0] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_60[0] + 8))();
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MapPopupView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:431562-431566 (impl)
// address: 0x002c9561
void Caver::MapPopupView::LayoutSubviews(void)

{
  return;
}


// Caver::MapPopupView::Update(float)
// source: libswordigo_v1.4.12.so.c:431572-431579 (impl)
// address: 0x002c9563
void Caver::MapPopupView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


