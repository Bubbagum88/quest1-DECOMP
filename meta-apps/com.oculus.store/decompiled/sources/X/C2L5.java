package X;

import android.view.View;
import android.view.Window;

/* renamed from: X.2L5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2L5 extends C24V {
    public final Window A00;
    public final C2LX A01;

    public C2L5(Window window, C2LX c2lx) {
        this.A00 = window;
        this.A01 = c2lx;
    }

    public final void A08(int i) {
        View decorView = this.A00.getDecorView();
        decorView.setSystemUiVisibility(i | decorView.getSystemUiVisibility());
    }

    public final void A09(int i) {
        View decorView = this.A00.getDecorView();
        decorView.setSystemUiVisibility((i ^ (-1)) & decorView.getSystemUiVisibility());
    }
}
