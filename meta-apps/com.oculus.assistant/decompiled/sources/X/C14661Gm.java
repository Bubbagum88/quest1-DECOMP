package X;

import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PathMeasure;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1Gm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14661Gm {
    public static final Matrix A0G = new Matrix();
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public int A04;
    public Paint A05;
    public Paint A06;
    public PathMeasure A07;
    public Boolean A08;
    public String A09;
    public int A0A;
    public final Matrix A0B;
    public final Path A0C;
    public final Path A0D;
    public final C0Oi A0E;
    public final C14671Go A0F;

    public float getAlpha() {
        return this.A04 / 255.0f;
    }

    public void setAlpha(float f) {
        this.A04 = (int) (f * 255.0f);
    }

    public void setRootAlpha(int i) {
        this.A04 = i;
    }

    public C14661Gm() {
        this.A0B = new Matrix();
        this.A01 = RecyclerView.DECELERATION_RATE;
        this.A00 = RecyclerView.DECELERATION_RATE;
        this.A03 = RecyclerView.DECELERATION_RATE;
        this.A02 = RecyclerView.DECELERATION_RATE;
        this.A04 = 255;
        this.A09 = null;
        this.A08 = null;
        this.A0E = new C0Oi();
        this.A0F = new C14671Go();
        this.A0C = new Path();
        this.A0D = new Path();
    }

    public int getRootAlpha() {
        return this.A04;
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x010f, code lost:
    
        if (r1.A00 != 0) goto L40;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(android.graphics.Canvas r18, android.graphics.Matrix r19, X.C14671Go r20, X.C14661Gm r21, int r22, int r23) {
        /*
            Method dump skipped, instructions count: 500
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14661Gm.A00(android.graphics.Canvas, android.graphics.Matrix, X.1Go, X.1Gm, int, int):void");
    }

    public C14661Gm(C14661Gm c14661Gm) {
        this.A0B = new Matrix();
        this.A01 = RecyclerView.DECELERATION_RATE;
        this.A00 = RecyclerView.DECELERATION_RATE;
        this.A03 = RecyclerView.DECELERATION_RATE;
        this.A02 = RecyclerView.DECELERATION_RATE;
        this.A04 = 255;
        this.A09 = null;
        this.A08 = null;
        C0Oi c0Oi = new C0Oi();
        this.A0E = c0Oi;
        this.A0F = new C14671Go(c0Oi, c14661Gm.A0F);
        this.A0C = new Path(c14661Gm.A0C);
        this.A0D = new Path(c14661Gm.A0D);
        this.A01 = c14661Gm.A01;
        this.A00 = c14661Gm.A00;
        this.A03 = c14661Gm.A03;
        this.A02 = c14661Gm.A02;
        this.A0A = c14661Gm.A0A;
        this.A04 = c14661Gm.A04;
        this.A09 = c14661Gm.A09;
        String str = c14661Gm.A09;
        if (str != null) {
            c0Oi.put(str, this);
        }
        this.A08 = c14661Gm.A08;
    }
}
