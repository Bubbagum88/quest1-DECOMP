package X;

import android.view.Surface;

/* renamed from: X.0TD, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TD {
    public static void A00(Surface surface, float f) {
        try {
            surface.setFrameRate(f, AnonymousClass002.A1M((f > 0.0f ? 1 : (f == 0.0f ? 0 : -1))) ? 1 : 0);
        } catch (IllegalStateException e) {
            AbstractC06100Pi.A05("VideoFrameReleaseHelper", "Failed to call Surface.setFrameRate", e);
        }
    }
}
