package X;

import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.250, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass250 {
    public static C431324y A00(View view) {
        WindowInsets rootWindowInsets = view.getRootWindowInsets();
        if (rootWindowInsets == null) {
            return null;
        }
        C431324y c431324y = new C431324y(rootWindowInsets);
        C430924u c430924u = c431324y.A00;
        c430924u.A0K(c431324y);
        View rootView = view.getRootView();
        c430924u.A0P(rootView);
        c430924u.A0J(rootView);
        c430924u.A0G();
        return c431324y;
    }
}
