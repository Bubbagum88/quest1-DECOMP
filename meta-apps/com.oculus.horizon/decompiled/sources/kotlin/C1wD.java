package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1wD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1wD {
    public static void A00(Handler handler, final C1Z2 c1z2) {
        String str;
        if (c1z2 == null) {
            str = "stateCallback cannot be null";
        } else {
            if (handler != null) {
                handler.post(new Runnable() { // from class: X.1wF
                    public static final String __redex_internal_original_name = "StateCallbackNotifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        c1z2.onSuccess();
                    }
                });
                return;
            }
            str = "handler cannot be null";
        }
        throw AnonymousClass000.A0H(str);
    }

    public static void A01(@Nullable Handler handler, @Nullable final C1Z2 c1z2, final Throwable th) {
        String str;
        if (c1z2 == null) {
            str = "stateCallback cannot be null";
        } else {
            if (handler != null) {
                handler.post(new Runnable() { // from class: X.1wE
                    public static final String __redex_internal_original_name = "StateCallbackNotifier$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        c1z2.A5J(th);
                    }
                });
                return;
            }
            str = "handler cannot be null";
        }
        throw AnonymousClass000.A0H(str);
    }
}
