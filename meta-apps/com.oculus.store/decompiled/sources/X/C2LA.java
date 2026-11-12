package X;

import android.window.OnBackInvokedCallback;
import android.window.OnBackInvokedDispatcher;

/* renamed from: X.2LA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2LA {
    public static final OnBackInvokedCallback A00(final C1Hd<C2RN> c1Hd) {
        return new OnBackInvokedCallback() { // from class: X.2OF
            @Override // android.window.OnBackInvokedCallback
            public final void onBackInvoked() {
                c1Hd.ABD();
            }
        };
    }

    public static final void A01(Object obj, Object obj2) {
        ((OnBackInvokedDispatcher) obj).registerOnBackInvokedCallback(0, (OnBackInvokedCallback) obj2);
    }

    public static final void A02(Object obj, Object obj2) {
        ((OnBackInvokedDispatcher) obj).unregisterOnBackInvokedCallback((OnBackInvokedCallback) obj2);
    }
}
