package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.ColorFilter;
import android.graphics.DashPathEffect;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PointF;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;

/* renamed from: X.2FZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2FZ extends Drawable {
    public static final /* synthetic */ C2CX<Object>[] A0O = {new C2CJ(C2FZ.class, C2CI.A01, "borderStyle", "getBorderStyle()Lcom/facebook/react/uimanager/style/BorderStyle;", 0)};
    public Path A01;
    public Path A02;
    public Path A03;
    public Path A04;
    public Path A05;
    public PointF A06;
    public PointF A07;
    public PointF A08;
    public PointF A09;
    public RectF A0A;
    public RectF A0B;
    public RectF A0C;
    public C45642Hd A0D;
    public C2GV A0E;
    public C2IX A0G;
    public Integer[] A0I;
    public Path A0J;
    public final Context A0K;
    public final C2MW A0M;
    public final C2NL A0N;
    public C435826w A0F = new C435826w(-16777216, -16777216, -16777216, -16777216);
    public int A00 = 255;
    public final Paint A0L = new Paint(1);
    public boolean A0H = true;

    public C2FZ(Context context, C2MW c2mw, C45642Hd c45642Hd, C2GV c2gv, final C2K3 c2k3) {
        this.A0K = context;
        this.A0M = c2mw;
        this.A0E = c2gv;
        this.A0D = c45642Hd;
        this.A0N = new C2NL(c2k3) { // from class: X.2Iq
            public V A00;

            /* JADX WARN: Incorrect types in method signature: (TT;LX/2FZ;)V */
            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A00 = c2k3;
            }

            @Override // X.C2NL
            public final Object AAP() {
                return this.A00;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // X.C2NL
            public final void AMb(Object obj, C2CX c2cx) {
                C12060fs.A0P(c2cx, 1);
                V v = this.A00;
                this.A00 = obj;
                if (C12060fs.areEqual(v, obj)) {
                    return;
                }
                C2FZ c2fz = this.A01;
                c2fz.A0H = true;
                c2fz.invalidateSelf();
            }

            public final String toString() {
                return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("ObservableProperty(value="));
            }
        };
    }

    public static final int A00(int i, int i2) {
        if (i2 == 255) {
            return i;
        }
        if (i2 == 0) {
            return i & 16777215;
        }
        return (i & 16777215) | ((((i >>> 24) * ((i2 + (i2 >> 7)) >> 7)) >> 8) << 24);
    }

    public static final DashPathEffect A01(C2K3 c2k3, float f) {
        int iOrdinal = c2k3.ordinal();
        if (iOrdinal == 0) {
            return null;
        }
        if (iOrdinal == 1) {
            f *= 3.0f;
        } else if (iOrdinal != 2) {
            throw new C03580Fe();
        }
        return new DashPathEffect(new float[]{f, f, f, f}, 0.0f);
    }

    private final RectF A02() {
        C45642Hd c45642Hd = this.A0D;
        if (c45642Hd == null) {
            return new RectF(0.0f, 0.0f, 0.0f, 0.0f);
        }
        RectF rectFA00 = c45642Hd.A00(this.A0K, getLayoutDirection());
        float f = rectFA00.left;
        float fA01 = Float.isNaN(f) ? 0.0f : AbstractC46112Ji.A01(f);
        float f2 = rectFA00.top;
        float fA012 = Float.isNaN(f2) ? 0.0f : AbstractC46112Ji.A01(f2);
        float f3 = rectFA00.right;
        float fA013 = Float.isNaN(f3) ? 0.0f : AbstractC46112Ji.A01(f3);
        float f4 = rectFA00.bottom;
        return new RectF(fA01, fA012, fA013, Float.isNaN(f4) ? 0.0f : AbstractC46112Ji.A01(f4));
    }

    private final void A03(int i) {
        C2K3 c2k3 = (C2K3) this.A0N.AAP();
        this.A0L.setPathEffect(c2k3 != null ? A01(c2k3, i) : null);
    }

    private final void A04(Canvas canvas, float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8, int i) {
        if (i != 0) {
            if (this.A0J == null) {
                this.A0J = new Path();
            }
            Paint paint = this.A0L;
            paint.setColor(A00(i, this.A00));
            Path path = this.A0J;
            if (path != null) {
                path.reset();
            }
            Path path2 = this.A0J;
            if (path2 != null) {
                path2.moveTo(f, f2);
            }
            Path path3 = this.A0J;
            if (path3 != null) {
                path3.lineTo(f3, f4);
            }
            Path path4 = this.A0J;
            if (path4 != null) {
                path4.lineTo(f5, f6);
            }
            Path path5 = this.A0J;
            if (path5 != null) {
                path5.lineTo(f7, f8);
            }
            Path path6 = this.A0J;
            if (path6 != null) {
                path6.lineTo(f, f2);
            }
            Path path7 = this.A0J;
            if (path7 != null) {
                canvas.drawPath(path7, paint);
            }
        }
    }

    public static final void A05(PointF pointF, double d, double d2, double d3, double d4, double d5, double d6, double d7, double d8) {
        double d9 = (d + d3) / 2.0d;
        double d10 = (d2 + d4) / 2.0d;
        double d11 = d5 - d9;
        double d12 = d6 - d10;
        double dAbs = Math.abs(d3 - d) / 2.0d;
        double dAbs2 = Math.abs(d4 - d2) / 2.0d;
        double d13 = ((d8 - d10) - d12) / ((d7 - d9) - d11);
        double d14 = d12 - (d11 * d13);
        double d15 = dAbs2 * dAbs2;
        double d16 = dAbs * dAbs;
        double d17 = d15 + (d16 * d13 * d13);
        double d18 = 2.0d * dAbs * dAbs * d14 * d13;
        double d19 = (-(d16 * ((d14 * d14) - d15))) / d17;
        double d20 = 2.0d * d17;
        double dSqrt = ((-d18) / d20) - Math.sqrt(d19 + Math.pow(d18 / d20, 2.0d));
        double d21 = (d13 * dSqrt) + d14;
        double d22 = dSqrt + d9;
        double d23 = d21 + d10;
        if (Double.isNaN(d22) || Double.isNaN(d23)) {
            return;
        }
        pointF.x = (float) d22;
        pointF.y = (float) d23;
    }

    /* JADX WARN: Removed duplicated region for block: B:175:0x0328 A[PHI: r16
  0x0328: PHI (r16v9 char) = (r16v8 char), (r16v10 char) binds: [B:170:0x031b, B:174:0x0326] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:258:0x0544  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0105 A[PHI: r0
  0x0105: PHI (r0v324 java.lang.Integer) = 
  (r0v323 java.lang.Integer)
  (r0v328 java.lang.Integer)
  (r0v331 java.lang.Integer)
  (r0v334 java.lang.Integer)
  (r0v337 java.lang.Integer)
 binds: [B:49:0x00db, B:51:0x00e5, B:53:0x00ef, B:55:0x00f9, B:57:0x0103] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // android.graphics.drawable.Drawable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void draw(android.graphics.Canvas r61) {
        /*
            Method dump skipped, instructions count: 2588
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FZ.draw(android.graphics.Canvas):void");
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        int iAlpha = Color.alpha(A00(this.A0F.A01, this.A00));
        int[] iArr = {Color.alpha(A00(this.A0F.A03, this.A00)), Color.alpha(A00(this.A0F.A02, this.A00)), Color.alpha(A00(this.A0F.A00, this.A00))};
        int i = 0;
        do {
            iAlpha = Math.max(iAlpha, iArr[i]);
            i++;
        } while (i < 3);
        if (iAlpha == 0) {
            return -2;
        }
        int iAlpha2 = Color.alpha(A00(this.A0F.A01, this.A00));
        int[] iArr2 = {Color.alpha(A00(this.A0F.A03, this.A00)), Color.alpha(A00(this.A0F.A02, this.A00)), Color.alpha(A00(this.A0F.A00, this.A00))};
        int i2 = 0;
        do {
            iAlpha2 = Math.min(iAlpha2, iArr2[i2]);
            i2++;
        } while (i2 < 3);
        return iAlpha2 == 255 ? -1 : -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void invalidateSelf() {
        this.A0H = true;
        super.invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        this.A0H = true;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        this.A00 = i;
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
    }
}
