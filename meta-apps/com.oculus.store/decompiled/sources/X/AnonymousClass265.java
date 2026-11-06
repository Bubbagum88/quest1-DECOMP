package X;

import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.RenderNode;
import android.graphics.Shader;
import android.os.Trace;
import android.view.ViewTreeObserver;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.265, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass265 extends C26C {
    public float A00;
    public float A01;
    public C426522w A02;
    public C426522w A03;
    public Float A04;
    public Float A05;
    public ViewTreeObserver A06;
    public final Rect A07;
    public final Rect A08;
    public final Rect A09;
    public final RectF A0A;
    public final RenderNode A0B;
    public final ViewTreeObserver.OnPreDrawListener A0C;
    public final C1IW A0D;
    public final String A0E;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass265(C1H7 c1h7, C1IW c1iw, String str) {
        super(c1h7);
        C12060fs.A0P(c1iw, 1);
        this.A0D = c1iw;
        this.A0E = str;
        this.A0B = new RenderNode("blur");
        this.A08 = AnonymousClass000.A0G();
        this.A0A = AnonymousClass000.A0H();
        this.A00 = 1.0f;
        this.A09 = AnonymousClass000.A0G();
        this.A07 = AnonymousClass000.A0G();
        this.A0C = new ViewTreeObserver.OnPreDrawListener() { // from class: X.26W
            @Override // android.view.ViewTreeObserver.OnPreDrawListener
            public final boolean onPreDraw() {
                Trace.beginSection("BlurViewBackgroundMask.registerMaskRegion");
                this.A00.A00();
                Trace.endSection();
                return true;
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00a6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            r5 = this;
            java.lang.String r2 = r5.A0E
            if (r2 == 0) goto L16
            boolean r0 = r5.isAttachedToWindow()
            if (r0 == 0) goto L16
            float r1 = r5.A00
            r0 = 0
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 > 0) goto L17
            X.1IW r0 = r5.A0D
            r0.A01(r5, r2)
        L16:
            return
        L17:
            android.graphics.Rect r4 = r5.A09
            r5.getGlobalVisibleRect(r4)
            android.graphics.Rect r3 = r5.A07
            boolean r0 = X.C12060fs.areEqual(r4, r3)
            if (r0 == 0) goto L32
            java.lang.Float r0 = r5.A05
            if (r0 == 0) goto L97
            float r1 = r5.A00
            float r0 = r0.floatValue()
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            if (r0 == 0) goto L97
        L32:
            r3.set(r4)
            android.graphics.RectF r0 = r5.A0A
            X.AnonymousClass003.A0q(r0, r5)
            X.1IW r4 = r5.A0D
            java.util.Map<java.lang.String, java.util.Map<java.lang.Integer, X.26p>> r0 = r4.A01
            java.lang.Object r3 = X.AnonymousClass003.A0W(r2, r0)
            java.util.Map r3 = (java.util.Map) r3
            int r0 = r5.getId()
            java.lang.Object r0 = X.AnonymousClass001.A0c(r3, r0)
            X.26p r0 = (X.C435126p) r0
            if (r0 == 0) goto L81
            r0.A00 = r5
        L52:
            java.util.Map<java.lang.String, X.26Z> r0 = r4.A02
            java.lang.Object r1 = r0.get(r2)
            X.26Z r1 = (X.C26Z) r1
            boolean r0 = r1 instanceof android.view.View
            if (r0 == 0) goto L63
            android.view.View r1 = (android.view.View) r1
            r1.invalidate()
        L63:
            java.util.Map<java.lang.String, java.lang.Boolean> r1 = r4.A00
            r0 = 1
            X.AnonymousClass001.A1H(r2, r1, r0)
            X.C1IW.A00(r4, r2)
        L6c:
            float r0 = r5.A00
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r5.A05 = r0
            float r0 = r5.A00
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r5.A04 = r0
            X.22w r0 = r5.A03
            r5.A02 = r0
            return
        L81:
            int r0 = r5.getId()
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            X.26p r0 = new X.26p
            r0.<init>()
            r0.A00 = r5
            r5.getId()
            r3.put(r1, r0)
            goto L52
        L97:
            java.lang.Float r0 = r5.A04
            if (r0 == 0) goto La6
            float r1 = r5.A00
            float r0 = r0.floatValue()
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            if (r0 == 0) goto La6
            goto L32
        La6:
            X.22w r1 = r5.A02
            X.22w r0 = r5.A03
            if (r1 != 0) goto Laf
            if (r0 != 0) goto L32
            goto L6c
        Laf:
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L6c
            goto L32
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass265.A00():void");
    }

    public final float getBlurOpacityValue() {
        return this.A00;
    }

    public final float getBorderRadiusValue() {
        return this.A01;
    }

    public final C426522w getProgressiveBlurEffect() {
        return this.A03;
    }

    public final RectF getRect() {
        return this.A0A;
    }

    public final RenderNode getRenderNode() {
        return this.A0B;
    }

    public final Rect getRenderNodeCaptureBounds() {
        return this.A08;
    }

    @Override // X.C29M, android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        ViewTreeObserver viewTreeObserver = getViewTreeObserver();
        this.A06 = viewTreeObserver;
        if (viewTreeObserver != null) {
            viewTreeObserver.addOnPreDrawListener(this.A0C);
        }
        A00();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        ViewTreeObserver viewTreeObserver;
        ViewTreeObserver viewTreeObserver2 = this.A06;
        if (viewTreeObserver2 != null && viewTreeObserver2.isAlive() && (viewTreeObserver = this.A06) != null) {
            viewTreeObserver.removeOnPreDrawListener(this.A0C);
        }
        String str = this.A0E;
        if (str != null) {
            this.A0D.A01(this, str);
        }
        this.A09.setEmpty();
        this.A07.setEmpty();
        this.A05 = null;
        this.A04 = null;
        this.A02 = null;
        this.A08.setEmpty();
        super.onDetachedFromWindow();
    }

    @Override // X.C26C
    public void setBlurOpacity(float f) {
        this.A00 = AbstractC11350ec.A00(f, 0.0f, 1.0f);
        A00();
    }

    public final void setBlurOpacityValue(float f) {
        this.A00 = f;
    }

    public final void setBorderRadiusValue(float f) {
        this.A01 = f;
    }

    @Override // X.C26C
    public void setContextLabel(String str) {
        if (str != null) {
            String str2 = this.A0E;
            if (str.equals(str2)) {
                return;
            }
            AbstractC25841Lg.A05("BlurViewBackgroundMask", AbstractC10410d4.A0Y("Blur prop 'contextLabel' is constructor-only and cannot be changed from '", str2, "' to '", str, "'"));
        }
    }

    @Override // X.C26C
    public void setEnableBlurCaptureCropping(boolean z) {
    }

    @Override // X.C26C
    public void setEnableOpacityIsolation(boolean z) {
    }

    @Override // X.C26C
    public void setMaskBorderRadius(float f) {
        this.A01 = f;
    }

    public final void setProgressiveBlurEffect(C426522w c426522w) {
        this.A03 = c426522w;
    }

    @Override // X.C26C
    public void setProgressiveConfig(ReadableMap readableMap) {
        C426522w c426522w;
        if (readableMap == null) {
            c426522w = null;
        } else {
            c426522w = new C426522w(readableMap.hasKey("direction") ? readableMap.getString("direction") : "down", readableMap.hasKey("start") ? (float) readableMap.getDouble("start") : 0.0f, readableMap.hasKey("end") ? (float) readableMap.getDouble("end") : 1.0f);
        }
        this.A03 = c426522w;
        A00();
    }

    @Override // X.C26C
    public void setRadius(float f) {
        float fA01 = AbstractC11200eN.A01(f);
        super.A00 = fA01;
        Float f2 = this.A05;
        if (f2 == null || f2.floatValue() != fA01) {
            A00();
        }
    }

    @Override // X.C26C
    public void setTileMode(Shader.TileMode tileMode) {
        C12060fs.A0P(tileMode, 0);
        super.A01 = tileMode;
        A00();
    }
}
