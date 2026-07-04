// Caver::SceneView::SceneView()
// source: libswordigo_v1.4.12.so.c:332010-332020 (impl)
// address: 0x00287349
void __thiscall Caver::SceneView::SceneView(SceneView *this)

{
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007ccc50;
  CameraController::CameraController((CameraController *)(this + 0x100));
  this[0x1a0] = (SceneView)0x0;
  return;
}


// Caver::SceneView::InitWithScene(boost::shared_ptr<Caver::Scene> const&)
// source: libswordigo_v1.4.12.so.c:332026-332107 (impl)
// address: 0x00287395
void __thiscall Caver::SceneView::InitWithScene(SceneView *this,shared_ptr *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  float fVar5;
  
                    // catch() { ... } // from try @ 00472000 with catch @ 00472018
                    // catch() { ... } // from try @ 00471f00 with catch @ 0047201c
                    // catch() { ... } // from try @ 00471fe8 with catch @ 0047201c
  uVar4 = *(undefined8 *)param_1;
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xf8);
  *(undefined8 *)(this + 0xf0) = uVar4;
  *(long *)(this + 0xf8) = lVar1;
  if ((plVar3 != (long *)0x0) && (lVar1 = plVar3[1], plVar3[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar1 = plVar3[2];
    plVar3[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  Camera::SetPerspectiveProjection(*(Camera **)(this + 0x158),0.34906584,1.0,50.0,20000.0);
  uVar4 = *(undefined8 *)(this + 0x158);
  lVar1 = *(long *)(this + 0x160);
  lVar2 = *(long *)(this + 0xf0);
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x11c) = 0x3f7c28f6;
  *(undefined8 *)(this + 0x148) = 0x3f80000000000000;
  *(undefined4 *)(this + 300) = 0x3f4ccccd;
  if (lVar1 != 0) {
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  }
  plVar3 = *(long **)(lVar2 + 0x248);
  *(undefined8 *)(lVar2 + 0x240) = uVar4;
  *(long *)(lVar2 + 0x248) = lVar1;
  if ((plVar3 != (long *)0x0) && (lVar1 = plVar3[1], plVar3[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar1 = plVar3[2];
    plVar3[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  CameraController::RegisterProgramLibrary
            ((CameraController *)(this + 0x100),(ProgramState *)(*(long *)(this + 0xf0) + 0x28));
  uVar4 = 0x433b000000000000;
  *(undefined8 *)(this + 0x104) = 0x433b000000000000;
  *(undefined4 *)(this + 0x10c) = 0x4494c000;
  if (*(float *)(this + 0x8c) <= 0.001) {
    fVar5 = 1190.0;
  }
  else {
    (**(code **)(*(long *)this + 0x58))(this);
    uVar4 = *(undefined8 *)(this + 0x104);
                    // try { // try from 00472194 to 0057221b has its CatchHandler @ 00472194
                    // catch() { ... } // from try @ 00472194 with catch @ 00472194
                    // catch() { ... } // from try @ 00472220 with catch @ 00472194
    uVar4 = CONCAT44((float)((ulong)uVar4 >> 0x20) + 0.0,(float)uVar4 + 0.0);
    fVar5 = *(float *)(this + 0x10c) + 0.0;
  }
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined8 *)(this + 0x110) = uVar4;
  *(float *)(this + 0x118) = fVar5;
  *(undefined8 *)(this + 0x130) = uVar4;
  *(float *)(this + 0x138) = fVar5;
  return;
}



// Caver::SceneView::LayoutSubviews()



// Caver::SceneView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:332108-332128 (impl)
// address: 0x002874ad
void __thiscall Caver::SceneView::LayoutSubviews(SceneView *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(this + 0x158);
  uVar2 = *(undefined8 *)(this + 0x84);
  puVar1[1] = *(undefined8 *)(this + 0x8c);
  *puVar1 = uVar2;
  Camera::SetAspectRatio
            (*(Camera **)(this + 0x158),*(float *)(this + 0x8c) / *(float *)(this + 0x90));
                    // try { // try from 0047221c to 0057221f has its CatchHandler @ 0047224c
  GUIView::LayoutSubviews((GUIView *)this);
  return;
}



// Caver::SceneView::Update(float)



// Caver::SceneView::Update(float)
// source: libswordigo_v1.4.12.so.c:332129-332226 (impl)
// address: 0x002874e5
void __thiscall Caver::SceneView::Update(SceneView *this,float param_1)

{
  undefined4 in_register_00005004;
  
                    // try { // try from 00472220 to 0057225f has its CatchHandler @ 00472194
  CameraController::Update(param_1);
                    // catch() { ... } // from try @ 0047221c with catch @ 0047224c
  (**(code **)(**(long **)(this + 0xf0) + 0x18))(CONCAT44(in_register_00005004,param_1));
                    // try { // try from 00472260 to 0057228b has its CatchHandler @ 00472260
                    // catch() { ... } // from try @ 00472260 with catch @ 00472260
                    // catch() { ... } // from try @ 00472320 with catch @ 00472260
  GUIView::Update((GUIView *)this,param_1);
  return;
}



// Caver::SceneView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::SceneView::DrawRect
          (SceneView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  long lVar1;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0047228c to 0057229f has its CatchHandler @ 004724cc
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
                    // try { // try from 004722b0 to 005722bb has its CatchHandler @ 00472460
  RenderingContext::SetIdentityMatrix(param_1);
  if (this[0x1a0] != (SceneView)0x0) {
    RenderingContext::SetDepthTestEnabled(param_1,true);
    glDepthFunc(0x207);
    RenderingContext::SetBlendingEnabled(param_1,true);
                    // try { // try from 004722e4 to 0057231f has its CatchHandler @ 004723fc
    RenderingContext::SetDefaultBlendFunc(param_1);
    local_4c = 0;
    RenderingContext::FillRect(param_1,(Rectangle *)(this + 0x84),(Color *)&local_4c,1.0);
    glDepthFunc(0x201);
  }
  (**(code **)(**(long **)(this + 0xf0) + 0x20))(*(long **)(this + 0xf0),param_1,param_3);
                    // try { // try from 00472320 to 005724cf has its CatchHandler @ 00472260
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneView::~SceneView()

void __thiscall Caver::SceneView::~SceneView(SceneView *this)

{
  long lVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR_TouchBegan_007ccc50;
  CameraController::~CameraController((CameraController *)(this + 0x100));
  plVar2 = *(long **)(this + 0xf8);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::SceneView::~SceneView()

void __thiscall Caver::SceneView::~SceneView(SceneView *this)

{
                    // catch() { ... } // from try @ 004722b0 with catch @ 00472460
  ~SceneView(this);
  operator_delete(this);
  return;
}



// Caver::SkillPickerViewController::SkillPickerViewController()



