package X;

import android.view.View;
import android.view.Window;

/* renamed from: X.24W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C24W {
    public static void A00(Window window, boolean z) {
        View decorView = window.getDecorView();
        int systemUiVisibility = decorView.getSystemUiVisibility();
        int i = systemUiVisibility | 256;
        if (z) {
            i = systemUiVisibility & (-257);
        }
        decorView.setSystemUiVisibility(i);
        window.setDecorFitsSystemWindows(z);
    }
}
