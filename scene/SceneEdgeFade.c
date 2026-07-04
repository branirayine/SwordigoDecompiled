// Caver::SceneEdgeFade::SceneEdgeFade()
// source: libswordigo_v1.4.12.so.c:331941-331991 (impl)
// address: 0x00287205
void __thiscall Caver::SceneEdgeFade::SceneEdgeFade(SceneEdgeFade *this)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  
                    // catch() { ... } // from try @ 00471e14 with catch @ 00471de4
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)this = 6;
  puVar1 = operator_new__(0x60);
                    // try { // try from 00471e00 to 00571e13 has its CatchHandler @ 00471e38
                    // try { // try from 00471e14 to 00571e3b has its CatchHandler @ 00471de4
  *(undefined8 **)(this + 8) = puVar1;
  puVar1[1] = 0x96ffffff00000000;
  *puVar1 = 0xc4fa0000c5660000;
  puVar1[3] = 0x96ffffff00000000;
  puVar1[2] = 0x44fa0000c5660000;
  puVar1[5] = 0x96ffffff00000000;
  puVar1[4] = 0xc4fa0000c5278000;
  puVar1[7] = 0;
  puVar1[6] = 0xc4fa0000c523c000;
  lVar2 = *(long *)(this + 8);
                    // catch() { ... } // from try @ 00471e00 with catch @ 00471e38
  *(undefined8 *)(lVar2 + 0x48) = 0x96ffffff00000000;
  *(undefined8 *)(lVar2 + 0x40) = 0x44fa0000c5278000;
  lVar2 = *(long *)(this + 8);
  *(undefined8 *)(lVar2 + 0x58) = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0x43480000c523c000;
  *(undefined4 *)(this + 0x10) = 4;
  puVar1 = operator_new__(0x18);
  pvVar3 = *(void **)(this + 0x18);
                    // try { // try from 00471e60 to 00571edb has its CatchHandler @ 00471e60
                    // catch() { ... } // from try @ 00471e60 with catch @ 00471e60
                    // catch() { ... } // from try @ 00471ff0 with catch @ 00471e60
  *(undefined8 **)(this + 0x18) = puVar1;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
    puVar1 = *(undefined8 **)(this + 0x18);
  }
  puVar1[1] = 0x3000200010004;
  *puVar1 = 0x2000100020000;
  puVar1[2] = 0x4000500030004;
  return;
}



// Caver::SceneEdgeFade::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)



// Caver::SceneEdgeFade::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:331992-332009 (impl)
// address: 0x002872e5
void __thiscall
Caver::SceneEdgeFade::Draw(SceneEdgeFade *this,RenderingContext *param_1,Matrix4 *param_2)

{
                    // catch() { ... } // from try @ 00471edc with catch @ 00471ef8
                    // try { // try from 00471f00 to 00571f97 has its CatchHandler @ 0047201c
  RenderingContext::SetMatrix(param_1,param_2);
  RenderingContext::SetVertexAttribPointer(param_1,0x8074,3,0x1406,0x10,*(undefined8 *)(this + 8));
  RenderingContext::SetVertexAttribPointer(param_1,0x8076,4,0x1401,0x10,*(long *)(this + 8) + 0xc);
  RenderingContext::DrawElements
            (param_1,4,*(int *)(this + 0x10) * 3,0x1403,*(undefined8 *)(this + 0x18));
  return;
}



// Caver::SceneView::SceneView()



