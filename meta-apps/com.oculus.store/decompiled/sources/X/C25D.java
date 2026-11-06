package X;

import android.os.Build;
import android.view.View;
import com.oculus.store.R;

/* renamed from: X.25D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C25D {
    public static void A00(final View view, final C25H c25h) {
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = new View.OnApplyWindowInsetsListener() { // from class: X.25E
            public C431324y A00 = null;

            /* JADX WARN: Removed duplicated region for block: B:12:0x002d  */
            @Override // android.view.View.OnApplyWindowInsetsListener
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final android.view.WindowInsets onApplyWindowInsets(android.view.View r6, android.view.WindowInsets r7) {
                /*
                    r5 = this;
                    X.24y r4 = X.C431324y.A00(r6, r7)
                    int r3 = android.os.Build.VERSION.SDK_INT
                    r2 = 30
                    if (r3 >= r2) goto L2d
                    android.view.View r1 = r2
                    r0 = 2131362133(0x7f0a0155, float:1.8344038E38)
                    java.lang.Object r0 = r1.getTag(r0)
                    android.view.View$OnApplyWindowInsetsListener r0 = (android.view.View.OnApplyWindowInsetsListener) r0
                    if (r0 == 0) goto L1a
                    r0.onApplyWindowInsets(r1, r7)
                L1a:
                    X.24y r0 = r5.A00
                    boolean r0 = r4.equals(r0)
                    if (r0 == 0) goto L2d
                    X.25H r0 = r3
                    X.24y r0 = r0.ADK(r6, r4)
                L28:
                    android.view.WindowInsets r0 = r0.A01()
                    return r0
                L2d:
                    r5.A00 = r4
                    X.25H r0 = r3
                    X.24y r0 = r0.ADK(r6, r4)
                    if (r3 >= r2) goto L28
                    r6.requestApplyInsets()
                    goto L28
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C25E.onApplyWindowInsets(android.view.View, android.view.WindowInsets):android.view.WindowInsets");
            }
        };
        if (Build.VERSION.SDK_INT < 30) {
            view.setTag(R.id.tag_on_apply_window_listener, onApplyWindowInsetsListener);
        }
        if (view.getTag(R.id.tag_compat_insets_dispatch) == null) {
            view.setOnApplyWindowInsetsListener(onApplyWindowInsetsListener);
        }
    }
}
