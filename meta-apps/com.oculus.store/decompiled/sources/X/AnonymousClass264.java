package X;

import android.graphics.BlendMode;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.RenderNode;
import android.graphics.Shader;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.264, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass264 extends C26C implements C26Z {
    public boolean A00;
    public boolean A01;
    public final Paint A02;
    public final Path A03;
    public final Rect A04;
    public final RectF A05;
    public final RenderNode A06;
    public final C1IW A07;
    public final String A08;
    public final float[] A09;
    public final Rect A0A;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass264(C1H7 c1h7, C1IW c1iw, String str) {
        super(c1h7);
        C12060fs.A0P(c1iw, 1);
        this.A07 = c1iw;
        this.A08 = str;
        Paint paint = new Paint();
        this.A02 = paint;
        this.A03 = AnonymousClass000.A0F();
        this.A06 = new RenderNode("root");
        this.A0A = AnonymousClass000.A0G();
        this.A09 = new float[8];
        this.A05 = AnonymousClass000.A0H();
        this.A04 = AnonymousClass000.A0G();
        if (C26C.A04 && str != null) {
            c1iw.A02.put(str, this);
            C1IW.A00(c1iw, str);
        }
        paint.setColor(0);
        paint.setBlendMode(BlendMode.SRC);
        paint.setAntiAlias(true);
    }

    private final float getEffectiveAlpha() {
        float alpha = getAlpha();
        Object parent = getParent();
        while (parent instanceof View) {
            View view = (View) parent;
            alpha *= view.getAlpha();
            if (alpha == 0.0f) {
                return 0.0f;
            }
            parent = view.getParent();
        }
        return alpha;
    }

    @Override // X.C26C
    public final void A02() {
        if (!C26C.A04) {
            AbstractC25841Lg.A05("BlurViewBackgroundRoot", "Blur effect requires Android API version of 31 or above.");
            return;
        }
        String str = this.A08;
        if (str != null) {
            C1IW c1iw = this.A07;
            if (c1iw.A02.remove(str) != null) {
                C1IW.A00(c1iw, str);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:67:0x01c2  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x01ca  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x01cc  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0232  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0246  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0259  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0274  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x027e  */
    @Override // X.C29M, android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void dispatchDraw(android.graphics.Canvas r30) {
        /*
            Method dump skipped, instructions count: 693
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass264.dispatchDraw(android.graphics.Canvas):void");
    }

    @Override // X.C26Z
    public Collection getBlurRegions() {
        String str;
        if (C26C.A04 && (str = this.A08) != null) {
            Collection collectionValues = ((Map) AnonymousClass003.A0W(str, this.A07.A01)).values();
            if (!collectionValues.isEmpty()) {
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                Iterator it = collectionValues.iterator();
                while (it.hasNext()) {
                    AnonymousClass265 anonymousClass265 = ((C435126p) it.next()).A00;
                    if (((C26C) anonymousClass265).A00 > 0.0f) {
                        arrayListA0t.add(new C26J(super.A01, anonymousClass265));
                    }
                }
                return arrayListA0t;
            }
        }
        return C12890hc.A00;
    }

    public String getContextLabel() {
        return this.A08;
    }

    @Override // X.C26Z
    public Matrix getRootTransformMatrixInverted() {
        if (!C26C.A04 || this.A08 == null) {
            return null;
        }
        return getTransformMatrixInverted();
    }

    @Override // X.C29M, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        String str;
        if (!C26C.A04) {
            AbstractC25841Lg.A05("BlurViewBackgroundRoot", "Blur effect requires Android API version of 31 or above.");
        } else {
            if (!z || (str = this.A08) == null) {
                return;
            }
            this.A0A.set(0, 0, i3, i4);
            AnonymousClass001.A1H(str, this.A07.A00, true);
        }
    }

    @Override // X.C26C
    public void setBlurOpacity(float f) {
    }

    @Override // X.C26C
    public void setContextLabel(String str) {
        if (str != null) {
            String str2 = this.A08;
            if (str.equals(str2)) {
                return;
            }
            AbstractC25841Lg.A05("BlurViewBackgroundRoot", AbstractC10410d4.A0Y("Blur prop 'contextLabel' is constructor-only and cannot be changed from '", str2, "' to '", str, "'"));
        }
    }

    @Override // X.C26C
    public void setEnableBlurCaptureCropping(boolean z) {
        if (this.A00 != z) {
            this.A00 = z;
            String str = this.A08;
            if (str != null) {
                AnonymousClass001.A1H(str, this.A07.A00, true);
            }
            invalidate();
        }
    }

    @Override // X.C26C
    public void setEnableOpacityIsolation(boolean z) {
        this.A01 = z;
    }

    @Override // X.C26C
    public void setMaskBorderRadius(float f) {
    }

    @Override // X.C26C
    public void setProgressiveConfig(ReadableMap readableMap) {
    }

    @Override // X.C26C
    public void setRadius(float f) {
    }

    @Override // X.C26C
    public void setTileMode(Shader.TileMode tileMode) {
    }
}
