package X;

import android.content.Context;

/* renamed from: X.0VA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0VA {
    public static void A00(final Context context, final C07280Ub c07280Ub, final C0VL c0vl) {
        C0V8 c0v8A3N = c07280Ub.A0g.A3N(null, c07280Ub.A0l.A8l());
        c0v8A3N.A00.post(new Runnable() { // from class: X.0Vx
            public static final String __redex_internal_original_name = "ExoPlayerImpl$Api31$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C0VA.A01(context, c07280Ub, c0vl);
            }
        });
    }

    public static /* synthetic */ void A01(Context context, C07280Ub c07280Ub, C0VL c0vl) {
        C0P2 c0p2A00 = C0P2.A00(context);
        if (c0p2A00 == null) {
            AbstractC06100Pi.A04("ExoPlayerImpl", "MediaMetricsService unavailable.");
        } else {
            c07280Ub.A1X(c0p2A00);
            c0vl.A01(c0p2A00.A05());
        }
    }
}
