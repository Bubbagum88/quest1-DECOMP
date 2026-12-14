package kotlin;

import android.graphics.Typeface;
import android.os.Handler;
import androidx.annotation.NonNull;

/* renamed from: X.08J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08J {

    @NonNull
    public final Handler A00;

    @NonNull
    public final C006008b A01;

    public final void A00(@NonNull C08V c08v) {
        if (c08v.A00 != 0) {
            final C006008b c006008b = this.A01;
            this.A00.post(new Runnable() { // from class: X.08I
                public static final String __redex_internal_original_name = "CallbackWithHandler$2";

                @Override // java.lang.Runnable
                public final void run() {
                }
            });
        } else {
            final Typeface typeface = c08v.A01;
            final C006008b c006008b2 = this.A01;
            this.A00.post(new Runnable() { // from class: X.08H
                public static final String __redex_internal_original_name = "CallbackWithHandler$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C006008b c006008b3 = c006008b2;
                    ((C0wZ) c006008b3).A00.A02(typeface);
                }
            });
        }
    }

    public C08J(@NonNull Handler handler, @NonNull C006008b c006008b) {
        this.A01 = c006008b;
        this.A00 = handler;
    }
}
