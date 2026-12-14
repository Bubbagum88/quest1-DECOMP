package kotlin;

import android.content.Context;
import android.graphics.PointF;
import android.util.DisplayMetrics;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.LinearInterpolator;

/* renamed from: X.4Xd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C17174Xd extends C4Y6 {
    public float A00;
    public PointF A03;
    public final DisplayMetrics A05;
    public final LinearInterpolator A07 = new LinearInterpolator();
    public final DecelerateInterpolator A06 = new DecelerateInterpolator();
    public boolean A04 = false;
    public int A01 = 0;
    public int A02 = 0;

    public C17174Xd(Context context) {
        this.A05 = C1Gc.A0M(context);
    }

    public static final int A00(C17174Xd c17174Xd, int i) {
        float abs = Math.abs(i);
        if (!c17174Xd.A04) {
            c17174Xd.A00 = 25.0f / c17174Xd.A05.densityDpi;
            c17174Xd.A04 = true;
        }
        return (int) Math.ceil(abs * c17174Xd.A00);
    }
}
