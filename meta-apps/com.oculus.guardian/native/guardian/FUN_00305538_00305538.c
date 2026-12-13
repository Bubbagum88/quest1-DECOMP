// libguardian.so  00305538  depth=0
// calls FUN_002dc054
// calls FUN_00305744
// refs "
uniform sampler2D Texture0;
varying highp vec2 oTexCoord;
varying highp vec2 oTexCoord1;
uniform lowp vec4 UniformColor1;
uniform lowp vec4 UniformColor2;
uniform lowp float BoundaryFade;

void main(..."

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00305538(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_150 [248];
  long local_58;
  
  uVar5 = _UNK_0020ef88;
  uVar4 = _DAT_0020ef80;
  uVar3 = _DAT_0020eec0;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar1 = param_1 + 0x890;
  *(undefined8 *)(param_1 + 0x888) = _UNK_0020eec8;
  *(undefined8 *)(param_1 + 0x880) = uVar3;
  *(undefined8 *)(param_1 + 0x898) = uVar5;
  *(undefined8 *)(param_1 + 0x890) = uVar4;
  *(undefined4 *)(param_1 + 0x8a0) = 0x3f333333;
  FUN_002dc054(auStack_150,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nattribute vec2         TexCoord1;\nvarying highp vec2     oTexCoord;\nvarying highp vec2     oTexCoord1;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nuniform sampler2D      Texture0;\nvarying highp vec2     oTexCoord;\nvarying highp vec2     oTexCoord1;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      UniformColor2;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\n\nvoid main()\n{\n    float RADIUS1 = 0.45 + RemotePos.w * 0.3;\n    float RADIUS2 = 0.65 + RemotePos.w * 0.3;\n    float RADIUS3 = 1.1 + RemotePos.w;\n    float RADIUS4 = 1.35 + RemotePos.w;\n    float perlin1 = texture2D(Texture0, oTexCoord1 * 0.04 + vec2(UniformColor2.w)).r;\n    float perlin2 = texture2D(Texture0, oTexCoord1 * 0.05 + vec2(UniformColor2.w * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2) * 0.5;\n    vec3 perlinColor = UniformColor1.xyz + (UniformColor2.xyz - UniformColor1.xyz) * perlinPercent;\n    float percent = 0.0;\n    highp float len = distance(oWorldPos.xz, RemotePos.xz);\n    float alpha = UniformColor1.w;\n\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    percent = smoothstep(RADIUS1, RADIUS2, len) - smoothstep(RADIUS3, RADIUS4, len);\n    gl_FragColor = vec4(1.0, 1.0, 1.0, floorLineAlpha) * vec4(perlinColor, alpha) * percent;\n}\n"
               ,&PTR_s_UniformColor1_00526650,4,300,1);
  memcpy((void *)(param_1 + 0xa94),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\n\n#define RING_COLOR     vec4(0.9, 0.9, 1.0, 0.9)\n#define SOLID_RADIUS   0.02\n#define INNER_RADIUS   0.15\n#define OUTER_RADIUS   0.35\n\nvoid main()\n{\n    highp float len = distance(oWorldPos.xz, RemotePos.xz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    if (len <= SOLID_RADIUS) {\n        gl_FragColor = RING_COLOR;\n    } else if (len >= OUTER_RADIUS) {\n        gl_FragColor = vec4(0.0);\n    } else {\n        gl_FragColor = vec4(1.0, 1.0, 1.0, floorLineAlpha) * UniformColor * (1.0 - smoothstep(INNER_RADIUS, OUTER_RADIUS, len));\n    }\n}\n"
               ,&PTR_s_UniformColor_00526690,3,300,1);
  memcpy((void *)(param_1 + 0x8a4),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform vec3           WorldSpaceDot;\nuniform lowp vec2      UDir;\nuniform lowp vec2      VDir;\nuniform lowp vec2      UVLength;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    float u = dot((Position.xz - WorldSpaceDot.xz), UDir) / UVLength.x;\n    float v = dot((Position.xz - WorldSpaceDot.xz), VDir) / UVLength.y;\n    oTexCoord = vec2(u, v);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\n\n#define RING_COLOR     vec4(0.9, 0.9, 1.0, 0.9)\n#define SOLID_RADIUS   0.02\n#define INNER_RADIUS   0.15\n#define OUTER_RADIUS   0.35\n\nvoid main()\n{\n    highp float len = distance(oWorldPos.xz, RemotePos.xz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    if (len <= SOLID_RADIUS) {\n        gl_FragColor = RING_COLOR;\n    } else if (len >= OUTER_RADIUS) {\n        gl_FragColor = vec4(0.0);\n    } else {\n        gl_FragColor = vec4(1.0, 1.0, 1.0, floorLineAlpha) * UniformColor * (1.0 - smoothstep(INNER_RADIUS, OUTER_RADIUS, len));\n    }\n}\n"
               ,&DAT_005266c0,7,300,1);
  memcpy((void *)(param_1 + 0x99c),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nuniform sampler2D Texture0;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nuniform lowp vec4 UniformColor1;\nuniform lowp vec4 UniformColor2;\nuniform lowp vec4 GridParameters; // thickness, hole size, BG alpha, FG alpha\n\nvoid main()\n{\n    float alpha = UniformColor1.w;\n    float val1 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w)).r;\n    float val2 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w * 1.01, 0.0)).r;\n    float final = (val1 + val2) * 0.75;\n    vec3 finalColor = UniformColor1.xyz + (UniformColor2.xyz - UniformColor1.xyz) * final;\n\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n    gl_FragColor = vec4(1.0, 1.0, 1.0, mix(sqrt(floorLineAlpha), floorLineAlpha, 0.5)) * vec4(finalColor, alpha);\n}\n"
               ,&PTR_s_UniformColor1_00526730,3,300,1);
  memcpy((void *)(param_1 + 0xb8c),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nuniform lowp vec4 UniformColor1;\nuniform lowp vec4 UniformColor2;\nuniform lowp float BoundaryFade;\n\nvoid main()\n{\n    float alpha = UniformColor1.w;\n    float val1 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w)).r;\n    float val2 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w * 1.01, 0.0)).r;\n    float final = (val1 + val2) * 0.75;\n    vec3 finalColor = UniformColor1.xyz + (UniformColor2.xyz - UniformColor1.xyz) * final;\n\n    highp float boundaryDistance = abs(oTexCoord.y - 0.5);\n    highp float boundaryLineAlpha = 1.0 - smoothstep(BoundaryFade, 0.5, boundaryDistance);\n    gl_FragColor = vec4(1.0, 1.0, 1.0, boundaryLineAlpha) * vec4(finalColor, alpha);\n}\n"
               ,&PTR_s_UniformColor1_00526760,3,300,1);
  memcpy((void *)(param_1 + 0xc84),auStack_150,0xf8);
  FUN_003087ec(param_1 + 0x160,(void *)(param_1 + 0xa94),lVar1);
  FUN_00309014(param_1 + 0x2e0,(void *)(param_1 + 0x8a4),lVar1);
  FUN_00309014(param_1 + 0x480,(void *)(param_1 + 0x99c),lVar1);
  FUN_002e7ff4(*(undefined4 *)(param_1 + 0x8a0),param_1 + 0x650,(void *)(param_1 + 0xc84),1);
  FUN_00305744(param_1 + 0x7e0);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

