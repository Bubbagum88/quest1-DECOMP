package X;

import android.graphics.Typeface;
import android.os.Handler;

/* renamed from: X.06W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06W {
    public final Handler A00;
    public final C0TL A01;

    public final void A00(C06d c06d) {
        if (c06d.A00 != 0) {
            final C0TL c0tl = this.A01;
            this.A00.post(new Runnable() { // from class: X.06V
                public static final String __redex_internal_original_name = "CallbackWithHandler$2";

                @Override // java.lang.Runnable
                public final void run() {
                }
            });
        } else {
            final Typeface typeface = c06d.A01;
            final C0TL c0tl2 = this.A01;
            this.A00.post(new Runnable() { // from class: X.06U
                public static final String __redex_internal_original_name = "CallbackWithHandler$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0TL c0tl3 = c0tl2;
                    Typeface typeface2 = typeface;
                    C04Z c04z = c0tl3.A00;
                    if (c04z != null) {
                        c04z.A02(typeface2);
                    }
                }
            });
        }
    }

    public C06W(Handler handler, C0TL c0tl) {
        this.A01 = c0tl;
        this.A00 = handler;
    }
}
