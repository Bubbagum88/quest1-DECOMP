package X;

import android.graphics.RenderEffect;
import android.graphics.RuntimeShader;

/* renamed from: X.22w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C426522w {
    public final float A00;
    public final float A01;
    public final String A02;

    public C426522w(String str, float f, float f2) {
        if (f < 0.0f) {
            StringBuilder sbA0u = AnonymousClass002.A0u("start must be >= 0.0, got: ");
            sbA0u.append(f);
            AbstractC25841Lg.A06("ProgressiveBlurEffect", AnonymousClass000.A0i(", clamping to 0.0", sbA0u));
            f = 0.0f;
        } else if (f > 1.0f) {
            StringBuilder sbA0u2 = AnonymousClass002.A0u("start must be <= 1.0, got: ");
            sbA0u2.append(f);
            AbstractC25841Lg.A06("ProgressiveBlurEffect", AnonymousClass000.A0i(", clamping to 1.0", sbA0u2));
            f = 1.0f;
        }
        if (f2 < 0.0f) {
            StringBuilder sbA0u3 = AnonymousClass002.A0u("end must be >= 0.0, got: ");
            sbA0u3.append(f2);
            AbstractC25841Lg.A06("ProgressiveBlurEffect", AnonymousClass000.A0i(", clamping to 0.0", sbA0u3));
            f2 = 0.0f;
        } else if (f2 > 1.0f) {
            StringBuilder sbA0u4 = AnonymousClass002.A0u("end must be <= 1.0, got: ");
            sbA0u4.append(f2);
            AbstractC25841Lg.A06("ProgressiveBlurEffect", AnonymousClass000.A0i(", clamping to 1.0", sbA0u4));
            f2 = 1.0f;
        }
        if (f > f2) {
            StringBuilder sbA0o = AnonymousClass001.A0o("start must be <= end, got: ", f);
            sbA0o.append(" > ");
            sbA0o.append(f2);
            sbA0o.append(", clamping start to ");
            sbA0o.append(f2);
            AbstractC25841Lg.A06("ProgressiveBlurEffect", sbA0o.toString());
            f = f2;
        }
        this.A01 = f;
        this.A00 = f2;
        this.A02 = str == null ? "down" : str;
    }

    public final RenderEffect A00(float f, float f2, float f3, int i, int i2) {
        boolean zEquals;
        float f4;
        RuntimeShader runtimeShader = new RuntimeShader("uniform shader iChannel0;\nuniform vec2 iResolution;\nuniform vec2 maskRegion;\nuniform float maxBlurRadius;\nuniform float gradientStart;\nuniform float gradientEnd;\nuniform float direction;\n\nconst float MAX_RADIUS = 150.0;\n\nfloat gaussian(float x, float sigma) {\n    return exp(-(x * x) / (2.0 * sigma * sigma));\n}\n\nvec4 blur(vec2 coord, float radius) {\n    float r = floor(radius);\n    float sigma = max(radius / 2.0, 1.0);\n    float weightSum = 1.0;\n    vec4 result = iChannel0.eval(coord);\n\n    for (float i = 1.0; i < MAX_RADIUS; i += 2.0) {\n        if (i >= r) { break; }\n\n        float weightL = gaussian(i, sigma);\n        float weightH = gaussian(i + 1.0, sigma);\n        float weight = weightL + weightH;\n        float offset = i + weightH / weight;\n\n        result += weight * iChannel0.eval(coord - vec2(offset, 0.0));\n        result += weight * iChannel0.eval(coord + vec2(offset, 0.0));\n        weightSum += weight * 2.0;\n    }\n\n    if (r < MAX_RADIUS && mod(r, 2.0) == 1.0) {\n        float weight = gaussian(r, sigma);\n        result += weight * iChannel0.eval(coord - vec2(r, 0.0));\n        result += weight * iChannel0.eval(coord + vec2(r, 0.0));\n        weightSum += weight * 2.0;\n    }\n\n    return result / weightSum;\n}\n\nvec4 main(vec2 fragCoord) {\n    float coord = direction > 1.5 ? fragCoord.x : fragCoord.y;\n    float gradientPos = clamp((coord - maskRegion.x) / maskRegion.y, 0.0, 1.0);\n    gradientPos = (direction > 0.5 && direction < 2.5) ? 1.0 - gradientPos : gradientPos;\n    float gradient = 1.0 - smoothstep(gradientStart, gradientEnd, gradientPos);\n    float blurRadius = mix(0.0, maxBlurRadius, gradient);\n\n    return blur(fragCoord, blurRadius);\n}");
        RuntimeShader runtimeShader2 = new RuntimeShader("uniform shader iChannel0;\nuniform vec2 iResolution;\nuniform vec2 maskRegion;\nuniform float maxBlurRadius;\nuniform float gradientStart;\nuniform float gradientEnd;\nuniform float direction;\n\nconst float MAX_RADIUS = 150.0;\n\nfloat gaussian(float x, float sigma) {\n    return exp(-(x * x) / (2.0 * sigma * sigma));\n}\n\nvec4 blur(vec2 coord, float radius) {\n    float r = floor(radius);\n    float sigma = max(radius / 2.0, 1.0);\n    float weightSum = 1.0;\n    vec4 result = iChannel0.eval(coord);\n\n    for (float i = 1.0; i < MAX_RADIUS; i += 2.0) {\n        if (i >= r) { break; }\n\n        float weightL = gaussian(i, sigma);\n        float weightH = gaussian(i + 1.0, sigma);\n        float weight = weightL + weightH;\n        float offset = i + weightH / weight;\n\n        result += weight * iChannel0.eval(coord - vec2(0.0, offset));\n        result += weight * iChannel0.eval(coord + vec2(0.0, offset));\n        weightSum += weight * 2.0;\n    }\n\n    if (r < MAX_RADIUS && mod(r, 2.0) == 1.0) {\n        float weight = gaussian(r, sigma);\n        result += weight * iChannel0.eval(coord - vec2(0.0, r));\n        result += weight * iChannel0.eval(coord + vec2(0.0, r));\n        weightSum += weight * 2.0;\n    }\n\n    return result / weightSum;\n}\n\nvec4 main(vec2 fragCoord) {\n    float coord = direction > 1.5 ? fragCoord.x : fragCoord.y;\n    float gradientPos = clamp((coord - maskRegion.x) / maskRegion.y, 0.0, 1.0);\n    gradientPos = (direction > 0.5 && direction < 2.5) ? 1.0 - gradientPos : gradientPos;\n    float gradient = 1.0 - smoothstep(gradientStart, gradientEnd, gradientPos);\n    float blurRadius = mix(0.0, maxBlurRadius, gradient);\n\n    return blur(fragCoord, blurRadius);\n}");
        float f5 = i;
        float f6 = i2;
        runtimeShader.setFloatUniform("iResolution", f5, f6);
        runtimeShader2.setFloatUniform("iResolution", f5, f6);
        runtimeShader.setFloatUniform("maskRegion", f, f2);
        runtimeShader2.setFloatUniform("maskRegion", f, f2);
        runtimeShader.setFloatUniform("maxBlurRadius", f3);
        runtimeShader2.setFloatUniform("maxBlurRadius", f3);
        float f7 = this.A01;
        runtimeShader.setFloatUniform("gradientStart", f7);
        float f8 = this.A00;
        runtimeShader.setFloatUniform("gradientEnd", f8);
        String str = this.A02;
        int iHashCode = str.hashCode();
        if (iHashCode != 3739) {
            if (iHashCode != 3089570) {
                if (iHashCode == 3317767) {
                    zEquals = str.equals("left");
                    f4 = 2.0f;
                } else if (iHashCode == 108511772) {
                    zEquals = str.equals("right");
                    f4 = 3.0f;
                }
            }
            f4 = 0.0f;
            runtimeShader.setFloatUniform("direction", f4);
            runtimeShader2.setFloatUniform("gradientStart", f7);
            runtimeShader2.setFloatUniform("gradientEnd", f8);
            runtimeShader2.setFloatUniform("direction", f4);
            RenderEffect renderEffectCreateRuntimeShaderEffect = RenderEffect.createRuntimeShaderEffect(runtimeShader, "iChannel0");
            C12060fs.A0L(renderEffectCreateRuntimeShaderEffect);
            RenderEffect renderEffectCreateRuntimeShaderEffect2 = RenderEffect.createRuntimeShaderEffect(runtimeShader2, "iChannel0");
            C12060fs.A0L(renderEffectCreateRuntimeShaderEffect2);
            RenderEffect renderEffectCreateChainEffect = RenderEffect.createChainEffect(renderEffectCreateRuntimeShaderEffect, renderEffectCreateRuntimeShaderEffect2);
            C12060fs.A0L(renderEffectCreateChainEffect);
            return renderEffectCreateChainEffect;
        }
        zEquals = str.equals("up");
        f4 = 1.0f;
        if (!zEquals) {
            f4 = 0.0f;
        }
        runtimeShader.setFloatUniform("direction", f4);
        runtimeShader2.setFloatUniform("gradientStart", f7);
        runtimeShader2.setFloatUniform("gradientEnd", f8);
        runtimeShader2.setFloatUniform("direction", f4);
        RenderEffect renderEffectCreateRuntimeShaderEffect3 = RenderEffect.createRuntimeShaderEffect(runtimeShader, "iChannel0");
        C12060fs.A0L(renderEffectCreateRuntimeShaderEffect3);
        RenderEffect renderEffectCreateRuntimeShaderEffect22 = RenderEffect.createRuntimeShaderEffect(runtimeShader2, "iChannel0");
        C12060fs.A0L(renderEffectCreateRuntimeShaderEffect22);
        RenderEffect renderEffectCreateChainEffect2 = RenderEffect.createChainEffect(renderEffectCreateRuntimeShaderEffect3, renderEffectCreateRuntimeShaderEffect22);
        C12060fs.A0L(renderEffectCreateChainEffect2);
        return renderEffectCreateChainEffect2;
    }
}
