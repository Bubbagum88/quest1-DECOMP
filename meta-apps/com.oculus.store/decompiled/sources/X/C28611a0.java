package X;

import android.graphics.Typeface;
import java.util.concurrent.Executor;

/* renamed from: X.1a0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28611a0 {
    public final C28721aE A00;
    public final Executor A01;

    public C28611a0(C28721aE c28721aE, Executor executor) {
        this.A00 = c28721aE;
        this.A01 = executor;
    }

    public final void A00(C28671a9 c28671a9) {
        Executor executor;
        Runnable runnable;
        if (c28671a9.A00 == 0) {
            final Typeface typeface = c28671a9.A01;
            final C28721aE c28721aE = this.A00;
            executor = this.A01;
            runnable = new Runnable() { // from class: X.1a1
                public static final String __redex_internal_original_name = "CallbackWrapper$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C28721aE c28721aE2 = c28721aE;
                    Typeface typeface2 = typeface;
                    C2I8 c2i8 = c28721aE2.A00;
                    if (c2i8 != null) {
                        c2i8.A01(typeface2);
                    }
                }
            };
        } else {
            final C28721aE c28721aE2 = this.A00;
            executor = this.A01;
            runnable = new Runnable() { // from class: X.1a3
                public static final String __redex_internal_original_name = "CallbackWrapper$2";

                @Override // java.lang.Runnable
                public final void run() {
                }
            };
        }
        executor.execute(runnable);
    }
}
