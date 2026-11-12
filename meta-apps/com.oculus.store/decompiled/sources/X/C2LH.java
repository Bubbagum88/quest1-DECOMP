package X;

import android.app.Activity;
import android.window.OnBackInvokedCallback;
import android.window.OnBackInvokedDispatcher;

/* renamed from: X.2LH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2LH {
    public static OnBackInvokedDispatcher A00(Activity activity) {
        return activity.getOnBackInvokedDispatcher();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.2P0, android.window.OnBackInvokedCallback] */
    public static C2P0 A01(final C2FA c2fa, Object obj) {
        ?? r1 = new OnBackInvokedCallback() { // from class: X.2P0
            @Override // android.window.OnBackInvokedCallback
            public final void onBackInvoked() {
                c2fa.A0R();
            }
        };
        ((OnBackInvokedDispatcher) obj).registerOnBackInvokedCallback(1000000, r1);
        return r1;
    }

    public static void A02(Object obj, Object obj2) {
        ((OnBackInvokedDispatcher) obj).unregisterOnBackInvokedCallback((OnBackInvokedCallback) obj2);
    }
}
