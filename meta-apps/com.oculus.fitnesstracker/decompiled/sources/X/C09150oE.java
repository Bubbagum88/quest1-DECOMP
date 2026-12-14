package X;

import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PathMeasure;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0oE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09150oE {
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
    public final C0TT A0E;
    public final C09160oF A0F;

    public float getAlpha() {
        return this.A04 / 255.0f;
    }

    public void setAlpha(float f) {
        this.A04 = (int) (f * 255.0f);
    }

    public void setRootAlpha(int i) {
        this.A04 = i;
    }

    public C09150oE(C09150oE c09150oE) {
        this.A0B = new Matrix();
        this.A01 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A03 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A02 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A04 = 255;
        this.A09 = null;
        this.A08 = null;
        C0TT c0tt = new C0TT();
        this.A0E = c0tt;
        this.A0F = new C09160oF(c0tt, c09150oE.A0F);
        this.A0C = new Path(c09150oE.A0C);
        this.A0D = new Path(c09150oE.A0D);
        this.A01 = c09150oE.A01;
        this.A00 = c09150oE.A00;
        this.A03 = c09150oE.A03;
        this.A02 = c09150oE.A02;
        this.A0A = c09150oE.A0A;
        this.A04 = c09150oE.A04;
        this.A09 = c09150oE.A09;
        String str = c09150oE.A09;
        if (str != null) {
            c0tt.put(str, this);
        }
        this.A08 = c09150oE.A08;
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
    public static void A00(android.graphics.Canvas r18, android.graphics.Matrix r19, X.C09160oF r20, X.C09150oE r21, int r22, int r23) {
        /*
            Method dump skipped, instructions count: 500
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09150oE.A00(android.graphics.Canvas, android.graphics.Matrix, X.0oF, X.0oE, int, int):void");
    }

    public C09150oE() {
        this.A0B = new Matrix();
        this.A01 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A03 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A02 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A04 = 255;
        this.A09 = null;
        this.A08 = null;
        this.A0E = new C0TT();
        this.A0F = new C09160oF();
        this.A0C = new Path();
        this.A0D = new Path();
    }
}
