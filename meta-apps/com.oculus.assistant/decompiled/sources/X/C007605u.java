package X;

import android.graphics.Typeface;
import android.os.Handler;

/* renamed from: X.05u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007605u {
    public final Handler A00;
    public final C0Is A01;

    public final void A00(AnonymousClass063 anonymousClass063) {
        if (anonymousClass063.A00 != 0) {
            final C0Is c0Is = this.A01;
            this.A00.post(new Runnable() { // from class: X.05t
                public static final String __redex_internal_original_name = "CallbackWithHandler$2";

                @Override // java.lang.Runnable
                public final void run() {
                }
            });
        } else {
            final Typeface typeface = anonymousClass063.A01;
            final C0Is c0Is2 = this.A01;
            this.A00.post(new Runnable() { // from class: X.05s
                public static final String __redex_internal_original_name = "CallbackWithHandler$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0Is c0Is3 = c0Is2;
                    Typeface typeface2 = typeface;
                    AnonymousClass044 anonymousClass044 = c0Is3.A00;
                    if (anonymousClass044 != null) {
                        anonymousClass044.A02(typeface2);
                    }
                }
            });
        }
    }

    public C007605u(Handler handler, C0Is c0Is) {
        this.A01 = c0Is;
        this.A00 = handler;
    }
}
