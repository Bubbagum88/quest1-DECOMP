package X;

import android.graphics.Typeface;
import android.os.Handler;
import android.os.Looper;

/* renamed from: X.044, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass044 {
    public abstract void A02(Typeface typeface);

    public final void A00() {
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.043
            public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$2";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }

    public final void A01(final Typeface typeface) {
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.042
            public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A02(typeface);
            }
        });
    }
}
