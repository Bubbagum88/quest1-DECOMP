package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1wC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1wC {
    public static void A00(Handler handler, final C1v1 c1v1, final C1wW c1wW) {
        String str;
        if (c1wW == null) {
            str = "stateCallback cannot be null";
        } else {
            if (handler != null) {
                handler.post(new Runnable() { // from class: X.1wB
                    public static final String __redex_internal_original_name = "StateCallback2Notifier$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        c1wW.A5G(c1v1);
                    }
                });
                return;
            }
            str = "handler cannot be null";
        }
        throw AnonymousClass000.A0H(str);
    }

    public static void A01(Handler handler, final C1wW c1wW) {
        String str;
        if (c1wW == null) {
            str = "stateCallback cannot be null";
        } else {
            if (handler != null) {
                handler.post(new Runnable() { // from class: X.1wJ
                    public static final String __redex_internal_original_name = "StateCallback2Notifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        c1wW.onSuccess();
                    }
                });
                return;
            }
            str = "handler cannot be null";
        }
        throw AnonymousClass000.A0H(str);
    }
}
