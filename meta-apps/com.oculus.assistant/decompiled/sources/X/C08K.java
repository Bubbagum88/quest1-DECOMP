package X;

import android.os.Build;

/* renamed from: X.08K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08K {
    public final C08L A00;

    public C08K(C08O c08o) {
        this.A00 = Build.VERSION.SDK_INT >= 30 ? new AnonymousClass075(c08o) : new C0BG(c08o);
    }

    public C08K() {
        C08L c0bg;
        if (Build.VERSION.SDK_INT >= 30) {
            c0bg = new AnonymousClass075();
        } else {
            c0bg = new C0BG();
        }
        this.A00 = c0bg;
    }
}
