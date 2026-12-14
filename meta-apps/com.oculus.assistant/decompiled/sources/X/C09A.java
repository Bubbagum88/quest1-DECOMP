package X;

import android.widget.EdgeEffect;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.09A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09A {
    public static float A00(EdgeEffect edgeEffect) {
        return C05T.A00() ? AnonymousClass099.A00(edgeEffect) : RecyclerView.DECELERATION_RATE;
    }

    public static float A01(EdgeEffect edgeEffect, float f, float f2) {
        if (C05T.A00()) {
            return AnonymousClass099.A01(edgeEffect, f, f2);
        }
        edgeEffect.onPull(f, f2);
        return f;
    }
}
