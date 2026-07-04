// Caver::GUIResponder::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:519659-519681 (impl)
// address: 0x00303cfd
void __thiscall Caver::GUIResponder::TouchBegan(GUIResponder *this,FWTouch *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  
  lVar1 = (**(code **)(*(long *)this + 0x30))();
  if (lVar1 != 0) {
                    // try { // try from 0059b3c8 to 0069b3ef has its CatchHandler @ 0059bedc
    puVar2 = (undefined8 *)(**(code **)(*(long *)this + 0x30))(this);
                    // WARNING: Could not recover jumptable at 0x0059b3ec. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)*puVar2)(puVar2,param_1);
    return;
  }
                    // try { // try from 0059b3f4 to 0069b3fb has its CatchHandler @ 0059c8b8
  return;
}



// Caver::GUIResponder::TouchMoved(Caver::FWTouch const&)



// Caver::GUIResponder::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:519682-519705 (impl)
// address: 0x00303d25
void __thiscall Caver::GUIResponder::TouchMoved(GUIResponder *this,FWTouch *param_1)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0059b414 to 0069b41f has its CatchHandler @ 0059c604
  lVar1 = (**(code **)(*(long *)this + 0x30))();
  if (lVar1 != 0) {
                    // try { // try from 0059b420 to 0069b427 has its CatchHandler @ 0059c360
    plVar2 = (long *)(**(code **)(*(long *)this + 0x30))(this);
                    // try { // try from 0059b434 to 0069b43b has its CatchHandler @ 0059c604
                    // WARNING: Could not recover jumptable at 0x0059b444. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))(plVar2,param_1);
    return;
  }
  return;
}



// Caver::GUIResponder::TouchEnded(Caver::FWTouch const&)



// Caver::GUIResponder::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:519706-519731 (impl)
// address: 0x00303d4d
void __thiscall Caver::GUIResponder::TouchEnded(GUIResponder *this,FWTouch *param_1)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0059b454 to 0069b45b has its CatchHandler @ 0059c310
                    // try { // try from 0059b460 to 0069b467 has its CatchHandler @ 0059c2a4
  lVar1 = (**(code **)(*(long *)this + 0x30))();
  if (lVar1 != 0) {
                    // try { // try from 0059b47c to 0069b48b has its CatchHandler @ 0059c294
    plVar2 = (long *)(**(code **)(*(long *)this + 0x30))(this);
                    // try { // try from 0059b48c to 0069b49b has its CatchHandler @ 0059c290
                    // WARNING: Could not recover jumptable at 0x0059b49c. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 0059b49c to 0069b4a7 has its CatchHandler @ 0059c258
    (**(code **)(*plVar2 + 0x10))(plVar2,param_1);
    return;
  }
  return;
}



// Caver::GUIResponder::TouchCancelled(Caver::FWTouch const&)



// Caver::GUIResponder::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:519732-519753 (impl)
// address: 0x00303d75
void __thiscall Caver::GUIResponder::TouchCancelled(GUIResponder *this,FWTouch *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = (**(code **)(*(long *)this + 0x30))();
  if (lVar1 != 0) {
                    // try { // try from 0059b4d8 to 0069b4ff has its CatchHandler @ 0059c604
    plVar2 = (long *)(**(code **)(*(long *)this + 0x30))(this);
                    // WARNING: Could not recover jumptable at 0x0059b4f4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
    return;
  }
  return;
}



// Caver::GUIResponder::HandleMouseEvent(Caver::GUIMouseEvent const&)



// Caver::GUIResponder::HandleMouseEvent(Caver::GUIMouseEvent const&)
// source: libswordigo_v1.4.12.so.c:519754-519779 (impl)
// address: 0x00303d9d
void __thiscall Caver::GUIResponder::HandleMouseEvent(GUIResponder *this,GUIMouseEvent *param_1)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0059b504 to 0069b50b has its CatchHandler @ 0059c8b8
  lVar1 = (**(code **)(*(long *)this + 0x30))();
                    // try { // try from 0059b524 to 0069b52f has its CatchHandler @ 0059c600
                    // try { // try from 0059b530 to 0069b537 has its CatchHandler @ 0059c24c
  if ((lVar1 != 0) && ((*(uint *)(param_1 + 0xc) & 0xfffffffe) != 2)) {
                    // try { // try from 0059b544 to 0069b54b has its CatchHandler @ 0059c600
    plVar2 = (long *)(**(code **)(*(long *)this + 0x30))(this);
                    // try { // try from 0059b564 to 0069b56b has its CatchHandler @ 0059c1fc
                    // WARNING: Could not recover jumptable at 0x0059b568. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
    return;
  }
  return;
}



// Caver::GUIResponder::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)



// Caver::GUIResponder::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:519780-519814 (impl)
// address: 0x00303dcf
void __thiscall
Caver::GUIResponder::HandleKeyboardEvent(GUIResponder *this,GUIKeyboardEvent *param_1)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0059b570 to 0069b577 has its CatchHandler @ 0059c190
                    // try { // try from 0059b588 to 0069b593 has its CatchHandler @ 0059c180
  lVar1 = (**(code **)(*(long *)this + 0x30))();
  if (lVar1 != 0) {
    plVar2 = (long *)(**(code **)(*(long *)this + 0x30))(this);
                    // WARNING: Could not recover jumptable at 0x0059b5b4. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 0059b5b4 to 0069b5db has its CatchHandler @ 0059c600
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
    return;
  }
  return;
}



// Caver::GUIResponder::nextResponder() const

undefined8 __thiscall Caver::GUIResponder::nextResponder(GUIResponder *this)

{
  return *(undefined8 *)(this + 0x18);
}



// Caver::GUIScrollView::GUIScrollView()



