// Caver::GUITextFieldImpl::GUITextFieldImpl()
// source: libswordigo_v1.4.12.so.c:545652-545746 (impl)
// address: 0x00315c59
void __thiscall Caver::GUITextFieldImpl::GUITextFieldImpl(GUITextFieldImpl *this)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  GUILabel *this_00;
  long lVar4;
  code *pcVar5;
  GUITextFieldImpl *pGVar6;
  undefined8 local_60;
  long *plStack_58;
  long local_48;
  
                    // catch() { ... } // from try @ 005b9284 with catch @ 005b9330
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x118) = 0;
  pGVar6 = this + 0xf8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)pGVar6 = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(GUITextFieldImpl **)(this + 0x108) = pGVar6;
  *(GUITextFieldImpl **)(this + 0x110) = pGVar6;
  *(undefined ***)this = &PTR_TouchBegan_007d7480;
  *(undefined ***)(this + 0x140) = &PTR_TextInputTextDidChange_007d7678;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x17a) = 0;
  *(undefined8 *)(this + 0x16c) = 0;
  *(undefined8 *)(this + 0x174) = 0;
  *(undefined1 **)(this + 400) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x188) = &DAT_007fd2f8;
  *(undefined2 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x168) = 0xff000000;
  this_00 = operator_new(0x150);
  GUILabel::GUILabel(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_00);
  uVar1 = *(undefined8 *)(this + 0x148);
  plVar2 = *(long **)(this + 0x150);
  *(undefined8 *)(this + 0x148) = local_60;
  *(long **)(this + 0x150) = plStack_58;
                    // catch() { ... } // from try @ 005b948c with catch @ 005b9420
  if ((plVar2 != (long *)0x0) && (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    local_60 = uVar1;
    plStack_58 = plVar2;
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  local_60 = *(undefined8 *)(this + 0x148);
  pcVar5 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 005b9464 to 006b948b has its CatchHandler @ 005b9510
  plStack_58 = *(long **)(this + 0x150);
  if (plStack_58 != (long *)0x0) {
    plStack_58[1] = plStack_58[1] + 1;
  }
  (*pcVar5)(this,&local_60);
  plVar2 = plStack_58;
                    // try { // try from 005b948c to 006b957f has its CatchHandler @ 005b9420
  if ((plStack_58 != (long *)0x0) &&
     (lVar4 = plStack_58[1], plStack_58[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plStack_58 + 0x10))(plStack_58);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plStack_58 = (long *)0x41c0000042c80000;
  local_60 = 0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_60);
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 005b9464 with catch @ 005b9510
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005b991c)


// Caver::GUITextFieldImpl::StopEditing()
// source: libswordigo_v1.4.12.so.c:545846-545852 (impl)
// address: 0x00315ed5
void __thiscall Caver::GUITextFieldImpl::StopEditing(GUITextFieldImpl *this)

{
  StopTextInputWithDelegate((ITextInputDelegate *)(this + 0x140));
  *(undefined2 *)(this + 0x198) = 0;
  return;
}


// Caver::GUITextFieldImpl::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:545871-545904 (impl)
// address: 0x00315f0d
void __thiscall Caver::GUITextFieldImpl::LayoutSubviews(GUITextFieldImpl *this)

{
  long lVar1;
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
                    // try { // try from 005b9c08 to 006b9c0b has its CatchHandler @ 005b9c24
  local_30 = (*(float *)(this + 0x8c) - *(float *)(this + 0x170)) - *(float *)(this + 0x174);
  fStack_2c = (*(float *)(this + 0x90) - *(float *)(this + 0x178)) - *(float *)(this + 0x17c);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b9c08 with catch @ 005b9c24
  local_38 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) +
                      *(float *)(this + 0x178),
                      (float)*(undefined8 *)(this + 0x84) + *(float *)(this + 0x170));
                    // try { // try from 005b9c28 to 006b9c2b has its CatchHandler @ 005b9c34
                    // try { // try from 005b9c2c to 006b9c37 has its CatchHandler @ 005b9b30
  GUIView::SetFrame(*(GUIView **)(this + 0x148),(Rectangle *)&local_38);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b9c28 with catch @ 005b9c34
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUITextFieldImpl::Update(float)



// Caver::GUITextFieldImpl::Update(float)
// source: libswordigo_v1.4.12.so.c:545905-545918 (impl)
// address: 0x00315f95
void __thiscall Caver::GUITextFieldImpl::Update(GUITextFieldImpl *this,float param_1)

{
  float fVar1;
  
  GUIView::Update((GUIView *)this,param_1);
  if ((this[0x198] != (GUITextFieldImpl)0x0) &&
     (fVar1 = *(float *)(this + 0x19c), *(float *)(this + 0x19c) = fVar1 + param_1,
     0.5 < fVar1 + param_1)) {
    *(undefined4 *)(this + 0x19c) = 0;
    this[0x199] = (GUITextFieldImpl)((byte)this[0x199] ^ 1);
  }
  return;
}


// Caver::GUITextFieldImpl::TextInputTextDidChange(std::string const&)
// source: libswordigo_v1.4.12.so.c:545975-546059 (impl)
void Caver::GUITextFieldImpl::TextInputTextDidChange(string *param_1)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  size_t __n;
  long *in_x8;
  void *__s1;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  float local_60;
  void *local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_0066a528(local_58,param_1 + 0x188);
  FUN_0066a528();
  __s1 = (void *)*in_x8;
  if (*(long *)((long)__s1 + -0x18) == 0) {
    __n = 0;
  }
  else {
    uVar7 = 0;
    iVar5 = 0;
    do {
      lVar8 = *(long *)(*(long *)(param_1 + 0x148) + 0xf0);
      if (-1 < *(int *)((long)__s1 + -8)) {
        FUN_00668ea8();
        __s1 = (void *)*in_x8;
      }
      lVar1 = *(long *)(lVar8 + 0x28);
      if (((ulong)(*(long *)(lVar8 + 0x30) - lVar1 >> 2) <=
           (ulong)(long)*(char *)((long)__s1 + uVar7)) ||
         (*(int *)(lVar1 + (long)*(char *)((long)__s1 + uVar7) * 4) < 0)) {
        if (*(ulong *)((long)__s1 + -0x18) < uVar7) {
                    // WARNING: Subroutine does not return
          FUN_006656b4("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::erase",uVar7);
        }
        FUN_00668cb8();
        __s1 = (void *)*in_x8;
        iVar5 = iVar5 + -1;
      }
      __n = *(ulong *)((long)__s1 + -0x18);
      iVar5 = iVar5 + 1;
      uVar7 = (ulong)iVar5;
    } while (uVar7 < __n);
  }
  if ((__n != *(size_t *)((long)local_58[0] + -0x18)) ||
     (iVar5 = memcmp(__s1,local_58[0],__n), iVar5 != 0)) {
    (**(code **)(*(long *)param_1 + 0x160))(param_1);
    GUILabel::TextSize();
    if (local_60 <= *(float *)(*(long *)(param_1 + 0x148) + 0x8c)) {
      GUIControl::SendActionsForControlEvent((GUIControl *)param_1,0x1000,0);
    }
    else {
      (**(code **)(*(long *)param_1 + 0x160))(param_1,local_58);
    }
  }
  if ((undefined8 *)((long)local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)((long)local_58[0] + -8);
    do {
      iVar5 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)((long)local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GUITextFieldImpl::SendValueChangedEvent()
// source: libswordigo_v1.4.12.so.c:546065-546089 (impl)
// address: 0x003161d1
void __thiscall Caver::GUITextFieldImpl::SendValueChangedEvent(GUITextFieldImpl *this)

{
                    // try { // try from 005ba090 to 006ba097 has its CatchHandler @ 005ba0c8
  GUIControl::SendActionsForControlEvent((GUIControl *)this,0x1000,0);
  return;
}



// non-virtual thunk to Caver::GUITextFieldImpl::TextInputTextDidChange(std::string const&)

void __thiscall
Caver::GUITextFieldImpl::TextInputTextDidChange(GUITextFieldImpl *this,string *param_1)

{
                    // try { // try from 005ba098 to 006ba0d3 has its CatchHandler @ 005ba070
  TextInputTextDidChange((string *)(this + -0x140));
  return;
}



// Caver::GUITextFieldImpl::TextInputDidFinish()



// Caver::GUITextFieldImpl::TextInputDidFinish()
// source: libswordigo_v1.4.12.so.c:546090-546139 (impl)
// address: 0x003161e7
void __thiscall Caver::GUITextFieldImpl::TextInputDidFinish(GUITextFieldImpl *this)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(this + 0x138);
  if ((plVar1 != (long *)0x0) && (uVar2 = (**(code **)(*plVar1 + 8))(plVar1,this), (uVar2 & 1) == 0)
     ) {
                    // try { // try from 005ba0e0 to 006ba0eb has its CatchHandler @ 005ba070
                    // catch() { ... } // from try @ 005ba0dc with catch @ 005ba0e8
    return;
  }
                    // catch() { ... } // from try @ 005ba090 with catch @ 005ba0c8
                    // try { // try from 005ba0d4 to 006ba0d7 has its CatchHandler @ 005ba0d8
                    // catch() { ... } // from try @ 005ba0d4 with catch @ 005ba0d8
                    // WARNING: Could not recover jumptable at 0x005ba0dc. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 005ba0dc to 006ba0df has its CatchHandler @ 005ba0e8
  (**(code **)(*(long *)this + 0xd0))(this);
  return;
}



// non-virtual thunk to Caver::GUITextFieldImpl::TextInputDidFinish()

void __thiscall Caver::GUITextFieldImpl::TextInputDidFinish(GUITextFieldImpl *this)

{
  long *plVar1;
  ulong uVar2;
  GUITextFieldImpl *pGVar3;
  
  plVar1 = *(long **)(this + -8);
  pGVar3 = this + -0x140;
  if ((plVar1 != (long *)0x0) &&
     (uVar2 = (**(code **)(*plVar1 + 8))(plVar1,pGVar3), (uVar2 & 1) == 0)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x005ba130. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)pGVar3 + 0xd0))(pGVar3);
  return;
}



// Caver::GUITextFieldImpl::StartEditing(bool)



// Caver::GUITextFieldImpl::StartEditing(bool)
// source: libswordigo_v1.4.12.so.c:546140-546150 (impl)
// address: 0x0031622b
void Caver::GUITextFieldImpl::StartEditing(bool param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)param_1;
  *(undefined2 *)(uVar1 + 0x198) = 0x101;
  *(undefined4 *)(uVar1 + 0x19c) = 0;
  StartTextInputWithDelegate((ITextInputDelegate *)(uVar1 + 0x140),(string *)(uVar1 + 0x188));
  return;
}


// Caver::GUITextFieldImpl::BecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:546156-546166 (impl)
// address: 0x00316247
undefined8 __thiscall Caver::GUITextFieldImpl::BecomeFirstResponder(GUITextFieldImpl *this)

{
  GUIView::BecomeFirstResponder((GUIView *)this);
  if (this[0x198] == (GUITextFieldImpl)0x0) {
    *(undefined4 *)(this + 0x19c) = 0;
    *(undefined2 *)(this + 0x198) = 0x101;
    StartTextInputWithDelegate((ITextInputDelegate *)(this + 0x140),(string *)(this + 0x188));
  }
  return 1;
}


// Caver::GUITextFieldImpl::ResignFirstResponder()
// source: libswordigo_v1.4.12.so.c:546172-546187 (impl)
// address: 0x00316275
undefined8 __thiscall Caver::GUITextFieldImpl::ResignFirstResponder(GUITextFieldImpl *this)

{
  undefined8 *puVar1;
  
  if (this[0x198] != (GUITextFieldImpl)0x0) {
    StopTextInputWithDelegate((ITextInputDelegate *)(this + 0x140));
    puVar1 = *(undefined8 **)(this + 0x138);
    *(undefined2 *)(this + 0x198) = 0;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,this);
    }
  }
  GUIView::ResignFirstResponder((GUIView *)this);
  return 1;
}


// Caver::GUITextFieldImpl::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:546193-546203 (impl)
// address: 0x003162a7
void __thiscall Caver::GUITextFieldImpl::TouchEnded(GUITextFieldImpl *this,FWTouch *param_1)

{
  if (0 < *(int *)(param_1 + 0x20)) {
    *(undefined2 *)(this + 0x198) = 0x101;
    *(undefined4 *)(this + 0x19c) = 0;
    StartTextInputWithDelegate((ITextInputDelegate *)(this + 0x140),(string *)(this + 0x188));
    return;
  }
  return;
}


// Caver::GUITextFieldImpl::UpdateText()
// source: libswordigo_v1.4.12.so.c:546209-546272 (impl)
// address: 0x003162cd
void __thiscall Caver::GUITextFieldImpl::UpdateText(GUITextFieldImpl *this)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  GUILabel *this_00;
  long *plVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = *(GUILabel **)(this + 0x148);
  sVar3 = *(size_t *)((long)*(void **)(this + 0x188) + -0x18);
  if (sVar3 == 0) {
    sVar3 = *(size_t *)((long)*(void **)(this + 400) + -0x18);
    if ((sVar3 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar2 = memcmp(*(void **)(this + 400),*(void **)(this_00 + 0x100),sVar3), iVar2 != 0)) {
      FUN_0066a6a8(this_00 + 0x100,this + 400);
      GUILabel::UpdateText(this_00);
      this_00 = *(GUILabel **)(this + 0x148);
    }
    if ((((this_00[0x108] == (GUILabel)0x80) && (this_00[0x109] == (GUILabel)0x80)) &&
        (this_00[0x10a] == (GUILabel)0x80)) && (this_00[0x10b] == (GUILabel)0xff))
    goto LAB_005ba3c0;
    plVar5 = *(long **)(this_00 + 0x118);
    *(undefined4 *)(this_00 + 0x108) = 0xff808080;
    *(undefined8 *)(this_00 + 0x110) = 0;
    *(undefined8 *)(this_00 + 0x118) = 0;
  }
  else {
    if ((sVar3 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar2 = memcmp(*(void **)(this + 0x188),*(void **)(this_00 + 0x100),sVar3), iVar2 != 0)) {
      FUN_0066a6a8(this_00 + 0x100,this + 0x188);
      GUILabel::UpdateText(this_00);
      this_00 = *(GUILabel **)(this + 0x148);
    }
    (**(code **)(*(long *)this + 0x148))(&local_3c,this);
    if ((((local_3c & 0xff) == (uint)(byte)this_00[0x108]) && (local_3c._1_1_ == this_00[0x109])) &&
       ((local_3c._2_1_ == this_00[0x10a] && (local_3c._3_1_ == this_00[0x10b]))))
    goto LAB_005ba3c0;
    plVar5 = *(long **)(this_00 + 0x118);
    *(undefined8 *)(this_00 + 0x110) = 0;
    *(uint *)(this_00 + 0x108) = local_3c;
    *(undefined8 *)(this_00 + 0x118) = 0;
  }
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  GUILabel::UpdateText(this_00);
LAB_005ba3c0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUITextFieldImpl::UpdateFont()
// source: libswordigo_v1.4.12.so.c:546278-546317 (impl)
// address: 0x00316351
void __thiscall Caver::GUITextFieldImpl::UpdateFont(GUITextFieldImpl *this)

{
  long lVar1;
  long lVar2;
  GUILabel *this_00;
  long *plVar3;
  
  this_00 = *(GUILabel **)(this + 0x148);
  lVar1 = *(long *)(this + 0x158);
  if (lVar1 != *(long *)(this_00 + 0xf0)) {
    lVar2 = *(long *)(this + 0x160);
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
    plVar3 = *(long **)(this_00 + 0xf8);
    *(long *)(this_00 + 0xf0) = lVar1;
    *(long *)(this_00 + 0xf8) = lVar2;
    if ((plVar3 != (long *)0x0) && (lVar1 = plVar3[1], plVar3[1] = lVar1 + -1, lVar1 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar1 = plVar3[2];
      plVar3[2] = lVar1 + -1;
      if (lVar1 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
                    // try { // try from 005ba46c to 006ba50b has its CatchHandler @ 005ba46c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ba46c with catch @ 005ba46c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ba51c with catch @ 005ba46c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ba56c with catch @ 005ba46c
    GUILabel::UpdateText(this_00);
    return;
  }
  return;
}



// Caver::GUITextFieldImpl::CanBecomeFirstResponder()



// Caver::GUITextFieldImpl::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:546318-546322 (impl)
undefined8 Caver::GUITextFieldImpl::CanBecomeFirstResponder(void)

{
  return 1;
}


// Caver::GUITextFieldImpl::setFont(boost::shared_ptr<Caver::Font> const&)
// source: libswordigo_v1.4.12.so.c:546338-546416 (impl)
void __thiscall Caver::GUITextFieldImpl::setFont(GUITextFieldImpl *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  GUILabel *this_00;
  
  uVar1 = *(undefined8 *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x160);
  *(undefined8 *)(this + 0x158) = uVar1;
  *(long *)(this + 0x160) = lVar2;
  if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar2 = plVar4[2];
    plVar4[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  this_00 = *(GUILabel **)(this + 0x148);
  lVar2 = *(long *)(this + 0x158);
                    // try { // try from 005ba50c to 006ba51b has its CatchHandler @ 005ba560
  if (lVar2 != *(long *)(this_00 + 0xf0)) {
    lVar3 = *(long *)(this + 0x160);
                    // try { // try from 005ba51c to 006ba563 has its CatchHandler @ 005ba46c
    if (lVar3 != 0) {
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
    plVar4 = *(long **)(this_00 + 0xf8);
    *(long *)(this_00 + 0xf0) = lVar2;
    *(long *)(this_00 + 0xf8) = lVar3;
    if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar2 = plVar4[2];
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ba50c with catch @ 005ba560
      plVar4[2] = lVar2 + -1;
                    // try { // try from 005ba564 to 006ba56b has its CatchHandler @ 005ba574
      if (lVar2 + -1 == 0) {
                    // try { // try from 005ba56c to 006ba577 has its CatchHandler @ 005ba46c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ba564 with catch @ 005ba574
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
                    // try { // try from 005ba578 to 006ba783 has its CatchHandler @ 005ba578
                    // catch() { ... } // from try @ 005ba578 with catch @ 005ba578
                    // catch() { ... } // from try @ 005ba788 with catch @ 005ba578
    GUILabel::UpdateText(this_00);
    return;
  }
  return;
}



// Caver::GUITextFieldImpl::textColor() const

void Caver::GUITextFieldImpl::textColor(void)

{
  long in_x0;
  undefined1 *in_x8;
  
  *in_x8 = *(undefined1 *)(in_x0 + 0x168);
  in_x8[1] = *(undefined1 *)(in_x0 + 0x169);
  in_x8[2] = *(undefined1 *)(in_x0 + 0x16a);
  in_x8[3] = *(undefined1 *)(in_x0 + 0x16b);
  return;
}



// Caver::GUITextFieldImpl::setTextColor(Caver::Color)



// Caver::GUITextFieldImpl::setTextColor(Caver::Color)
// source: libswordigo_v1.4.12.so.c:546417-546423 (impl)
void __thiscall Caver::GUITextFieldImpl::setTextColor(GUITextFieldImpl *this,undefined4 *param_2)

{
  *(undefined4 *)(this + 0x168) = *param_2;
  UpdateText(this);
  return;
}


// Caver::GUITextFieldImpl::setText(std::string const&)
// source: libswordigo_v1.4.12.so.c:546439-546445 (impl)
void Caver::GUITextFieldImpl::setText(string *param_1)

{
  FUN_0066a6a8(param_1 + 0x188);
  UpdateText((GUITextFieldImpl *)param_1);
  return;
}


// Caver::GUITextFieldImpl::setPlaceHolder(std::string const&)
// source: libswordigo_v1.4.12.so.c:546461-546467 (impl)
void Caver::GUITextFieldImpl::setPlaceHolder(string *param_1)

{
  FUN_0066a6a8(param_1 + 400);
  UpdateText((GUITextFieldImpl *)param_1);
  return;
}


// Caver::GUITextFieldImpl::setHorizontalTextAlignment(Caver::GUITextAlignment)
// source: libswordigo_v1.4.12.so.c:546483-546493 (impl)
void __thiscall
Caver::GUITextFieldImpl::setHorizontalTextAlignment(GUITextFieldImpl *this,undefined4 param_2)

{
  GUILabel *this_00;
  
  this_00 = *(GUILabel **)(this + 0x148);
  *(undefined4 *)(this_00 + 0x130) = param_2;
  GUILabel::UpdateBounds(this_00);
  return;
}


// Caver::GUITextFieldImpl::setVerticalTextAlignment(Caver::GUITextAlignment)
// source: libswordigo_v1.4.12.so.c:546509-546519 (impl)
void __thiscall
Caver::GUITextFieldImpl::setVerticalTextAlignment(GUITextFieldImpl *this,undefined4 param_2)

{
  GUILabel *this_00;
  
  this_00 = *(GUILabel **)(this + 0x148);
  *(undefined4 *)(this_00 + 0x134) = param_2;
  GUILabel::UpdateBounds(this_00);
  return;
}


// Caver::GUITextFieldImpl::setTextMargins(Caver::GUIMargins const&)
// source: libswordigo_v1.4.12.so.c:546543-546556 (impl)
void __thiscall Caver::GUITextFieldImpl::setTextMargins(GUITextFieldImpl *this,GUIMargins *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x17c) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x174) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x16c) = uVar1;
                    // WARNING: Could not recover jumptable at 0x005ba688. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)this + 0x58))();
  return;
}


// Caver::GUITextFieldImpl::setMultiline(bool)
// source: libswordigo_v1.4.12.so.c:546600-546605 (impl)
void __thiscall Caver::GUITextFieldImpl::setMultiline(GUITextFieldImpl *this,bool param_1)

{
  this[0x180] = (GUITextFieldImpl)param_1;
  return;
}


// Caver::GUITextFieldImpl::setImmediateUpdates(bool)
// source: libswordigo_v1.4.12.so.c:546621-546626 (impl)
void __thiscall Caver::GUITextFieldImpl::setImmediateUpdates(GUITextFieldImpl *this,bool param_1)

{
  this[0x181] = (GUITextFieldImpl)param_1;
  return;
}


