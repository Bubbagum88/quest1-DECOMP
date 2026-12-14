package X;

import android.graphics.Insets;
import android.view.WindowInsets;

/* renamed from: X.0BG, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BG extends C08L {
    public final WindowInsets.Builder A00;

    @Override // X.C08L
    public final C08O A00() {
        C08O c08o = new C08O(this.A00.build());
        c08o.A00.A09(null);
        return c08o;
    }

    @Override // X.C08L
    public final void A01(C04L c04l) {
        this.A00.setSystemWindowInsets(Insets.of(c04l.A01, c04l.A03, c04l.A02, c04l.A00));
    }

    public C0BG(C08O c08o) {
        super(c08o);
        WindowInsets A01 = c08o.A01();
        this.A00 = A01 != null ? new WindowInsets.Builder(A01) : new WindowInsets.Builder();
    }

    public C0BG() {
        this.A00 = new WindowInsets.Builder();
    }
}
