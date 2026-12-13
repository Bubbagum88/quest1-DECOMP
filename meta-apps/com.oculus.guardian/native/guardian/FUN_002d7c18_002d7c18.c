// libguardian.so  002d7c18  depth=0
// calls FUN_002dc054
// calls FUN_003c2e00
// refs "com.oculus.guardianresources"

void FUN_002d7c18(long param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  byte local_170 [16];
  void *local_160;
  undefined4 local_158 [2];
  undefined8 local_150;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  undefined1 auStack_140 [248];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_170,"Roboto.png");
  if (*(char *)(param_1 + 0x138) == '\0') {
    FUN_004a9da4(param_2,param_3);
    *(undefined1 *)(param_1 + 0x138) = 1;
  }
  pvVar1 = (void *)((ulong)local_170 | 1);
  if ((local_170[0] & 1) != 0) {
    pvVar1 = local_160;
  }
  uVar4 = FUN_004a9c98("com.oculus.guardianresources",pvVar1,&local_150,local_158);
  if ((uVar4 & 1) != 0) {
    pvVar1 = (void *)((ulong)local_170 | 1);
    if ((local_170[0] & 1) != 0) {
      pvVar1 = local_160;
    }
    uVar3 = FUN_003c2e00(pvVar1,local_150,local_158[0],auStack_144,auStack_148);
    *(undefined4 *)(param_1 + 0x134) = uVar3;
  }
  FUN_002dc054(auStack_140,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform sampler2D Texture1;\nuniform lowp vec4 UniformColor;\n\nvarying highp vec2 oTexCoord1;\n\nvoid main()\n{\n    vec4 sampleTexture = texture2D(Texture1, oTexCoord1);\n    gl_FragColor = vec4(UniformColor.xyz, sampleTexture.w);\n}\n"
               ,&PTR_s_UniformColor_00526640,1,300,1);
  memcpy((void *)(param_1 + 0x3c),auStack_140,0xf8);
  if ((local_170[0] & 1) != 0) {
    operator_delete(local_160);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

