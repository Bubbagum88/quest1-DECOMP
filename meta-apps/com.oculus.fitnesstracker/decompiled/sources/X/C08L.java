package X;

import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.08L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08L {
    public static AnonymousClass098 A00(View view) {
        WindowInsets rootWindowInsets = view.getRootWindowInsets();
        if (rootWindowInsets == null) {
            return null;
        }
        AnonymousClass098 anonymousClass098 = new AnonymousClass098(rootWindowInsets);
        AnonymousClass096 anonymousClass096 = anonymousClass098.A00;
        anonymousClass096.A0G(anonymousClass098);
        anonymousClass096.A0F(view.getRootView());
        return anonymousClass098;
    }
}
