package X;

import android.os.Build;
import android.view.View;
import android.view.Window;

/* renamed from: X.24Q, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C24Q {
    public static void A00(Window window, boolean z) {
        int i = Build.VERSION.SDK_INT;
        if (i >= 35) {
            AbstractC429724e.A00(window, z);
            return;
        }
        if (i >= 30) {
            C24W.A00(window, z);
            return;
        }
        View decorView = window.getDecorView();
        int systemUiVisibility = decorView.getSystemUiVisibility();
        int i2 = systemUiVisibility | 1792;
        if (z) {
            i2 = systemUiVisibility & (-1793);
        }
        decorView.setSystemUiVisibility(i2);
    }
}
