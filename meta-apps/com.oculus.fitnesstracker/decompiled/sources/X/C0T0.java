package X;

import android.view.WindowInsets;

/* renamed from: X.0T0, reason: invalid class name */
/* loaded from: classes.dex */
public class C0T0 extends AnonymousClass095 {
    public final WindowInsets.Builder A00;

    @Override // X.AnonymousClass095
    public final AnonymousClass098 A00() {
        AnonymousClass098 anonymousClass098 = new AnonymousClass098(this.A00.build());
        anonymousClass098.A00.A0H(null);
        return anonymousClass098;
    }

    @Override // X.AnonymousClass095
    public final void A01(C002504p c002504p) {
        this.A00.setStableInsets(c002504p.A02());
    }

    @Override // X.AnonymousClass095
    public final void A02(C002504p c002504p) {
        this.A00.setSystemWindowInsets(c002504p.A02());
    }

    public C0T0(AnonymousClass098 anonymousClass098) {
        super(anonymousClass098);
        WindowInsets A02 = anonymousClass098.A02();
        this.A00 = A02 != null ? new WindowInsets.Builder(A02) : new WindowInsets.Builder();
    }

    public C0T0() {
        this.A00 = new WindowInsets.Builder();
    }
}
