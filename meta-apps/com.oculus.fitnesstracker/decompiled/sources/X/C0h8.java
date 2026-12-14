package X;

import android.content.Context;
import android.graphics.PointF;
import android.util.DisplayMetrics;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.LinearInterpolator;

/* renamed from: X.0h8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0h8 extends AbstractC07010gx {
    public float A00;
    public PointF A03;
    public final DisplayMetrics A05;
    public final LinearInterpolator A07 = new LinearInterpolator();
    public final DecelerateInterpolator A06 = new DecelerateInterpolator();
    public boolean A04 = false;
    public int A01 = 0;
    public int A02 = 0;

    public C0h8(Context context) {
        this.A05 = AnonymousClass001.A06(context);
    }

    public static final int A00(C0h8 c0h8, int i) {
        float abs = Math.abs(i);
        if (!c0h8.A04) {
            c0h8.A00 = 25.0f / c0h8.A05.densityDpi;
            c0h8.A04 = true;
        }
        return (int) Math.ceil(abs * c0h8.A00);
    }
}
