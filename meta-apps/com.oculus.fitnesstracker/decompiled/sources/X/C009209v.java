package X;

import android.widget.EdgeEffect;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.09v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009209v {
    public static float A00(EdgeEffect edgeEffect) {
        return AnonymousClass064.A00() ? C009109u.A00(edgeEffect) : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    public static float A01(EdgeEffect edgeEffect, float f, float f2) {
        if (AnonymousClass064.A00()) {
            return C009109u.A01(edgeEffect, f, f2);
        }
        edgeEffect.onPull(f, f2);
        return f;
    }
}
