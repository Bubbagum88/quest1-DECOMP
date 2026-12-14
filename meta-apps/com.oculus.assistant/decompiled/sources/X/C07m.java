package X;

import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.07m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07m {
    public static C08O A00(View view) {
        WindowInsets rootWindowInsets = view.getRootWindowInsets();
        if (rootWindowInsets == null) {
            return null;
        }
        C08O c08o = new C08O(rootWindowInsets);
        C08M c08m = c08o.A00;
        c08m.A08(c08o);
        c08m.A07(view.getRootView());
        return c08o;
    }
}
