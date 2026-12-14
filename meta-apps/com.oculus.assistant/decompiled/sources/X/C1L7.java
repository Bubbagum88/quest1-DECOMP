package X;

import android.content.Context;
import android.graphics.PointF;
import android.util.DisplayMetrics;
import android.view.View;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.LinearInterpolator;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1L7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1L7 {
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public PointF A04;
    public View A05;
    public C1L1 A06;
    public RecyclerView A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public final DisplayMetrics A0C;
    public final DecelerateInterpolator A0D;
    public final LinearInterpolator A0E;
    public final C1LU A0F;

    public final void A01() {
        if (this.A0A) {
            this.A0A = false;
            this.A02 = 0;
            this.A01 = 0;
            this.A04 = null;
            this.A07.mState.A08 = -1;
            this.A05 = null;
            this.A03 = -1;
            this.A09 = false;
            C1L1 c1l1 = this.A06;
            if (c1l1.A07 == this) {
                c1l1.A07 = null;
            }
            this.A06 = null;
            this.A07 = null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:103:0x0179  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00bc  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0113  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(int r12, int r13) {
        /*
            Method dump skipped, instructions count: 544
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1L7.A02(int, int):void");
    }

    public C1L7() {
        this.A03 = -1;
        this.A0F = new C1LU();
    }

    private final int A00(int i) {
        float abs = Math.abs(i);
        if (!this.A08) {
            this.A00 = 25.0f / this.A0C.densityDpi;
            this.A08 = true;
        }
        return (int) Math.ceil(abs * this.A00);
    }

    public C1L7(Context context) {
        this();
        this.A0E = new LinearInterpolator();
        this.A0D = new DecelerateInterpolator();
        this.A08 = false;
        this.A01 = 0;
        this.A02 = 0;
        this.A0C = C0S9.A0G(context);
    }
}
