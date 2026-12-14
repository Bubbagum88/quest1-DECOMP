package kotlin;

import android.graphics.Typeface;
import android.os.Handler;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

/* renamed from: X.06J, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C06J {
    public abstract void A02(@NonNull Typeface typeface);

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final void A00() {
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.06I
            public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$2";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final void A01(final Typeface typeface) {
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.06H
            public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A02(typeface);
            }
        });
    }
}
