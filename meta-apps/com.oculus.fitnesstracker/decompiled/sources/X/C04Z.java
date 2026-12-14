package X;

import android.graphics.Typeface;

/* renamed from: X.04Z, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04Z {
    public abstract void A02(Typeface typeface);

    public final void A00() {
        AnonymousClass001.A05().post(new Runnable() { // from class: X.04Y
            public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$2";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }

    public final void A01(final Typeface typeface) {
        AnonymousClass001.A05().post(new Runnable() { // from class: X.04X
            public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A02(typeface);
            }
        });
    }
}
