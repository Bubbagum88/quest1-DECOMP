package kotlin;

import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PathMeasure;
import com.oculus.qplclient.Utils;

/* renamed from: X.47I, reason: invalid class name */
/* loaded from: classes2.dex */
public class C47I {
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
    public final C0wx<String, Object> A0E;
    public final C47K A0F;

    public float getAlpha() {
        return this.A04 / 255.0f;
    }

    public int getRootAlpha() {
        return this.A04;
    }

    public void setAlpha(float f) {
        this.A04 = (int) (f * 255.0f);
    }

    public void setRootAlpha(int i) {
        this.A04 = i;
    }

    public C47I(C47I c47i) {
        this.A0B = new Matrix();
        this.A01 = Utils.MEMORY_PRESSURE_0;
        this.A00 = Utils.MEMORY_PRESSURE_0;
        this.A03 = Utils.MEMORY_PRESSURE_0;
        this.A02 = Utils.MEMORY_PRESSURE_0;
        this.A04 = 255;
        this.A09 = null;
        this.A08 = null;
        C0wx<String, Object> c0wx = new C0wx<>();
        this.A0E = c0wx;
        this.A0F = new C47K(c0wx, c47i.A0F);
        this.A0C = new Path(c47i.A0C);
        this.A0D = new Path(c47i.A0D);
        this.A01 = c47i.A01;
        this.A00 = c47i.A00;
        this.A03 = c47i.A03;
        this.A02 = c47i.A02;
        this.A0A = c47i.A0A;
        this.A04 = c47i.A04;
        this.A09 = c47i.A09;
        String str = c47i.A09;
        if (str != null) {
            c0wx.put(str, this);
        }
        this.A08 = c47i.A08;
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x010f, code lost:
    
        if (r1.A00 != 0) goto L40;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(android.graphics.Canvas r18, android.graphics.Matrix r19, kotlin.C47K r20, kotlin.C47I r21, int r22, int r23) {
        /*
            Method dump skipped, instructions count: 500
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C47I.A00(android.graphics.Canvas, android.graphics.Matrix, X.47K, X.47I, int, int):void");
    }

    public C47I() {
        this.A0B = new Matrix();
        this.A01 = Utils.MEMORY_PRESSURE_0;
        this.A00 = Utils.MEMORY_PRESSURE_0;
        this.A03 = Utils.MEMORY_PRESSURE_0;
        this.A02 = Utils.MEMORY_PRESSURE_0;
        this.A04 = 255;
        this.A09 = null;
        this.A08 = null;
        this.A0E = new C0wx<>();
        this.A0F = new C47K();
        this.A0C = new Path();
        this.A0D = new Path();
    }
}
