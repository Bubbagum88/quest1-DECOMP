package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.RuntimeShader;

/* renamed from: X.22v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C426422v extends C29M {
    public static final C426622x A08;
    public float A00;
    public int A01;
    public C426622x A02;
    public final Paint A03;
    public final Paint A04;
    public final PorterDuffXfermode A05;
    public final PorterDuffXfermode A06;
    public final RuntimeShader A07;

    static {
        float fA01 = AbstractC46112Ji.A01(20.0f);
        A08 = new C426622x(fA01, fA01, fA01, fA01);
    }

    public C426422v(Context context) {
        super(context);
        this.A02 = A08;
        RuntimeShader runtimeShader = new RuntimeShader("\n      uniform float borderRadius;\n      uniform float fadeLengthTop;\n      uniform float fadeLengthBottom;\n      uniform float fadeLengthLeft;\n      uniform float fadeLengthRight;\n      uniform float width;\n      uniform float height;\n\n      // Signed distance function for a rounded rectangle\n      float roundedRectSDF(vec2 p, vec2 size, float radius) {\n        vec2 q = abs(p - size * 0.5) - size * 0.5 + radius;\n        return length(max(q, 0.0)) + min(max(q.x, q.y), 0.0) - radius;\n      }\n\n      vec4 main(vec2 coord) {\n        vec2 halfSize = vec2(width * 0.5, height * 0.5);\n\n        float sdfDist = -roundedRectSDF(\n          coord,\n          vec2(width, height),\n          max(0.01, borderRadius)\n        );\n\n        // Hard clip outside the rounded rectangle\n        if (sdfDist < 0.0) {\n          return vec4(1.0, 1.0, 1.0, 0.0);\n        }\n\n        // Check if we're in a corner region (beyond the straight edge boundaries)\n        vec2 pos = abs(coord - halfSize);\n        vec2 cornerOffset = pos - (halfSize - borderRadius);\n        bool inCorner = cornerOffset.x > 0.0 && cornerOffset.y > 0.0 && borderRadius > 0.0;\n\n        float fadeFactor;\n\n        if (inCorner) {\n          // In corner region - use SDF distance with max of all fade lengths\n          // This ensures the corner fades smoothly with the rounded shape\n          float cornerFadeLength = max(max(fadeLengthTop, fadeLengthBottom), max(fadeLengthLeft, fadeLengthRight));\n          if (cornerFadeLength > 0.0) {\n            fadeFactor = smoothstep(0.0, cornerFadeLength, sdfDist);\n          } else {\n            fadeFactor = 1.0;\n          }\n        } else {\n          // Per-edge fading using distance from each edge independently\n          float distTop = coord.y;\n          float distBottom = height - coord.y;\n          float distLeft = coord.x;\n          float distRight = width - coord.x;\n\n          float fadeTop = fadeLengthTop > 0.0 ? smoothstep(0.0, fadeLengthTop, distTop) : 1.0;\n          float fadeBottom = fadeLengthBottom > 0.0 ? smoothstep(0.0, fadeLengthBottom, distBottom) : 1.0;\n          float fadeLeft = fadeLengthLeft > 0.0 ? smoothstep(0.0, fadeLengthLeft, distLeft) : 1.0;\n          float fadeRight = fadeLengthRight > 0.0 ? smoothstep(0.0, fadeLengthRight, distRight) : 1.0;\n\n          fadeFactor = min(min(fadeTop, fadeBottom), min(fadeLeft, fadeRight));\n        }\n\n        return vec4(1.0, 1.0, 1.0, fadeFactor);\n      }\n    ");
        this.A07 = runtimeShader;
        Paint paint = new Paint();
        this.A04 = paint;
        this.A03 = new Paint();
        this.A05 = new PorterDuffXfermode(PorterDuff.Mode.DST_IN);
        this.A06 = new PorterDuffXfermode(PorterDuff.Mode.DST_OUT);
        setLayerType(2, null);
        paint.setShader(runtimeShader);
    }

    private final void A00() {
        if (getWidth() == 0 || getHeight() == 0) {
            return;
        }
        RuntimeShader runtimeShader = this.A07;
        runtimeShader.setFloatUniform("borderRadius", this.A00);
        runtimeShader.setFloatUniform("fadeLengthTop", this.A02.A03);
        runtimeShader.setFloatUniform("fadeLengthBottom", this.A02.A00);
        runtimeShader.setFloatUniform("fadeLengthLeft", this.A02.A01);
        runtimeShader.setFloatUniform("fadeLengthRight", this.A02.A02);
        runtimeShader.setFloatUniform("width", getWidth());
        runtimeShader.setFloatUniform("height", getHeight());
        invalidate();
    }

    @Override // X.C29M, android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        int iSaveLayer;
        C12060fs.A0P(canvas, 0);
        C426622x c426622x = this.A02;
        if (c426622x.A03 <= 0.0f && c426622x.A00 <= 0.0f && c426622x.A01 <= 0.0f && c426622x.A02 <= 0.0f && this.A00 <= 0.0f) {
            super.dispatchDraw(canvas);
            return;
        }
        if (Color.alpha(this.A01) == 0) {
            iSaveLayer = canvas.saveLayer(0.0f, 0.0f, AnonymousClass000.A00(this), AnonymousClass000.A01(this), null);
            super.dispatchDraw(canvas);
            Paint paint = this.A04;
            paint.setXfermode(this.A05);
            canvas.drawRect(0.0f, 0.0f, AnonymousClass000.A00(this), AnonymousClass000.A01(this), paint);
            paint.setXfermode(null);
        } else {
            super.dispatchDraw(canvas);
            iSaveLayer = canvas.saveLayer(0.0f, 0.0f, AnonymousClass000.A00(this), AnonymousClass000.A01(this), null);
            Paint paint2 = this.A03;
            paint2.setColor(this.A01);
            canvas.drawRect(0.0f, 0.0f, AnonymousClass000.A00(this), AnonymousClass000.A01(this), paint2);
            Paint paint3 = this.A04;
            paint3.setXfermode(this.A06);
            canvas.drawRect(0.0f, 0.0f, AnonymousClass000.A00(this), AnonymousClass000.A01(this), paint3);
            paint3.setXfermode(null);
        }
        canvas.restoreToCount(iSaveLayer);
    }

    @Override // X.C29M, android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        A00();
    }

    public final void setFadeBorderRadius(float f) {
        if (this.A00 != f) {
            this.A00 = f;
            A00();
        }
    }

    public final void setFadeColor(int i) {
        if (this.A01 != i) {
            this.A01 = i;
            A00();
        }
    }

    public final void setFadeLength(C426622x c426622x) {
        C12060fs.A0P(c426622x, 0);
        if (C12060fs.areEqual(this.A02, c426622x)) {
            return;
        }
        this.A02 = c426622x;
        A00();
    }
}
