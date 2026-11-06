package X;

import android.animation.ValueAnimator;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PointF;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;

/* renamed from: X.2Au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44492Au {
    public ValueAnimator A00;
    public ColorFilter A01;
    public Rect A02;
    public C2BZ A03;
    public C2O1<? super Canvas, C2RN> A04;
    public C1Hd<? extends Drawable.Callback> A05;
    public C1Hd<C2RN> A06;
    public final ValueAnimator.AnimatorUpdateListener A07;
    public final Paint A08;
    public final C44652Bk A09;

    public C44492Au(C1Hd c1Hd, C1Hd c1Hd2) {
        this.A05 = c1Hd;
        this.A06 = c1Hd2;
        this.A09 = new C44652Bk(null);
        this.A08 = new Paint();
        this.A07 = new C30221cp(this, 0);
    }

    public static final void A00(ColorFilter colorFilter, Rect rect, C44492Au c44492Au, C2CO c2co, C2BZ c2bz) {
        C2O1 c0pw;
        RectF rectF;
        int iA01;
        float f;
        float f2;
        C2BZ c2bz2 = c2bz;
        C0H0 c0h0 = null;
        if (!C12060fs.areEqual(c2bz2, c44492Au.A03)) {
            C2BZ c2bz3 = c44492Au.A03;
            if (c2bz3 != null) {
                c2bz3.A04();
                c2bz3.A05(null);
            }
            if (c2bz != null) {
                C1Hd<? extends Drawable.Callback> c1Hd = c44492Au.A05;
                c2bz2.A05(c1Hd != null ? c1Hd.ABD() : null);
                c2bz2.A03();
            } else {
                c2bz2 = null;
            }
            c44492Au.A03 = c2bz2;
        }
        c44492Au.A02 = rect;
        c44492Au.A01 = colorFilter;
        C44652Bk c44652Bk = c44492Au.A09;
        c44652Bk.A01 = c2co;
        c44492Au.A04 = null;
        if (rect != null) {
            C2BZ c2bz4 = c44492Au.A03;
            if (c2bz4 != null) {
                c44492Au.A02 = rect;
                int iA02 = c2bz4.A02();
                int iA012 = c2bz4.A01();
                Matrix matrix = null;
                if (iA02 > 0 && iA012 > 0 && c2co != null) {
                    matrix = c44652Bk.A02;
                    C2TF c2tf = c2co.A01;
                    PointF pointF = c2co.A00;
                    if (pointF != null) {
                        f = pointF.x;
                        f2 = pointF.y;
                    } else {
                        f = 0.5f;
                        f2 = 0.5f;
                    }
                    c2tf.AAF(matrix, rect, f, f2, iA02, iA012);
                }
                c44652Bk.A00 = matrix;
                Paint paint = c44492Au.A08;
                paint.setColorFilter(c44492Au.A01);
                paint.setFlags(c2bz4.A00());
                Matrix matrix2 = c44652Bk.A00;
                C44602Bf c44602Bf = new C44602Bf(new RectF(rect));
                if (c2bz4 instanceof C2AW) {
                    C2AW c2aw = (C2AW) c2bz4;
                    C12060fs.A0P(c2aw, 0);
                    Bitmap bitmap = c2aw.A02;
                    C12060fs.A0P(bitmap, 1);
                    c0pw = new C06640Rn(bitmap, matrix2, paint, 0);
                } else if (c2bz4 instanceof C44972Cq) {
                    C44972Cq c44972Cq = (C44972Cq) c2bz4;
                    C12060fs.A0P(c44972Cq, 0);
                    int i = c44972Cq.A00;
                    int alpha = paint.getAlpha();
                    if (alpha == 0) {
                        i &= 16777215;
                    } else if (alpha != 255) {
                        i = (i & 16777215) | ((((i >>> 24) * (alpha + (alpha >> 7))) >> 8) << 24);
                    }
                    paint.setColor(i);
                    c0pw = new C10100cR(paint, 0, c44602Bf);
                } else {
                    if (!(c2bz4 instanceof C2BD)) {
                        throw new C03580Fe();
                    }
                    C2BD c2bd = (C2BD) c2bz4;
                    C12060fs.A0P(c2bd, 0);
                    c0pw = new C0PW(matrix2, paint, c2bd, c44602Bf);
                }
                int iA022 = c2bz4.A02();
                if (iA022 <= 0 || (iA01 = c2bz4.A01()) <= 0) {
                    rectF = null;
                } else {
                    rectF = new RectF(0.0f, 0.0f, iA022, iA01);
                    if (matrix2 != null) {
                        matrix2.mapRect(rectF);
                    }
                }
                c0h0 = new C0H0(rect, rectF, c0pw);
            }
            c44492Au.A04 = c0h0;
        }
    }

    public final void A01(int i) {
        this.A08.setAlpha(i);
        C1Hd<C2RN> c1Hd = this.A06;
        if (c1Hd != null) {
            c1Hd.ABD();
        }
    }

    public final void A02(boolean z) {
        ValueAnimator valueAnimator;
        this.A09.A01 = null;
        C2BZ c2bz = this.A03;
        if (c2bz != null) {
            c2bz.A04();
            c2bz.A05(null);
        }
        this.A03 = null;
        this.A04 = null;
        this.A02 = null;
        this.A08.reset();
        this.A01 = null;
        if (z && (valueAnimator = this.A00) != null) {
            valueAnimator.end();
        }
        this.A00 = null;
    }

    public C44492Au() {
        this(null, null);
    }
}
