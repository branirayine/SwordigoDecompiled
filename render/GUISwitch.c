// Caver::GUISwitch::SetOnFrameTexture(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:521837-521883 (impl)
// address: 0x00305939
void __thiscall Caver::GUISwitch::SetOnFrameTexture(GUISwitch *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  GUISwitch *pGVar4;
  long lVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
                    // try { // try from 0059dba4 to 0069dbb7 has its CatchHandler @ 0059dc24
                    // try { // try from 0059dbb8 to 0069dc47 has its CatchHandler @ 0059db60
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_48 = *(undefined8 *)(this + 0x74);
  uStack_40 = *(undefined8 *)(*(long *)param_1 + 0x54);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_48);
  lVar5 = *(long *)param_1;
  pGVar4 = this + 0x128;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  plVar3 = *(long **)pGVar4;
  *(long *)pGVar4 = lVar5;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0059dba4 with catch @ 0059dc24
  if (this[0x148] == (GUISwitch)0x0) {
    pGVar4 = this + 0x130;
  }
  GUIFrameView::SetFrameTexture(*(GUIFrameView **)(this + 0x138),(intrusive_ptr *)pGVar4,true);
                    // try { // try from 0059dc48 to 0069dc6f has its CatchHandler @ 0059dc78
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUISwitch::UpdateFrameTexture()



// Caver::GUISwitch::UpdateFrameTexture()
// source: libswordigo_v1.4.12.so.c:521884-521905 (impl)
// address: 0x00305995
void __thiscall Caver::GUISwitch::UpdateFrameTexture(GUISwitch *this)

{
                    // try { // try from 0059dc70 to 0069dc7b has its CatchHandler @ 0059db60
                    // catch(type#1 @ 00000000) { ... } // from try @ 0059dc48 with catch @ 0059dc78
                    // try { // try from 0059dc7c to 0069dd87 has its CatchHandler @ 0059dc7c
                    // catch() { ... } // from try @ 0059dc7c with catch @ 0059dc7c
                    // catch() { ... } // from try @ 0059ddf8 with catch @ 0059dc7c
  if (this[0x148] != (GUISwitch)0x0) {
    GUIFrameView::SetFrameTexture
              (*(GUIFrameView **)(this + 0x138),(intrusive_ptr *)(this + 0x128),true);
    return;
  }
  GUIFrameView::SetFrameTexture
            (*(GUIFrameView **)(this + 0x138),(intrusive_ptr *)(this + 0x130),true);
  return;
}



// Caver::GUISwitch::SetOffFrameTexture(boost::intrusive_ptr<Caver::Texture> const&)



// Caver::GUISwitch::SetOffFrameTexture(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:521906-521930 (impl)
// address: 0x003059ad
void __thiscall Caver::GUISwitch::SetOffFrameTexture(GUISwitch *this,intrusive_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  GUISwitch *pGVar3;
  long lVar4;
  
  lVar4 = *(long *)param_1;
  pGVar3 = this + 0x130;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
  }
  plVar2 = *(long **)pGVar3;
  *(long *)pGVar3 = lVar4;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  if (this[0x148] != (GUISwitch)0x0) {
    pGVar3 = this + 0x128;
  }
  GUIFrameView::SetFrameTexture(*(GUIFrameView **)(this + 0x138),(intrusive_ptr *)pGVar3,true);
  return;
}


