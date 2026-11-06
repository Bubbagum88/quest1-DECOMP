package X;

import android.graphics.Matrix;
import android.graphics.PointF;
import android.graphics.RectF;
import android.view.View;

/* renamed from: X.26G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26G {
    public static C1Hd<Boolean> A08 = new C16310oR(46);
    public boolean A02;
    public final View A07;
    public final Matrix A03 = new Matrix();
    public boolean A01 = true;
    public final PointF A04 = new PointF();
    public float A00 = 1.0f;
    public final RectF A06 = AnonymousClass000.A0H();
    public final RectF A05 = AnonymousClass000.A0H();

    public C26G(View view) {
        this.A07 = view;
    }

    public final void A00(RectF rectF) {
        if (!this.A01) {
            this.A03.mapRect(rectF);
        } else {
            PointF pointF = this.A04;
            rectF.offset(pointF.x, pointF.y);
        }
    }
}
