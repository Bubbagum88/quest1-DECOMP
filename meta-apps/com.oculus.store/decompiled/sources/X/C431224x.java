package X;

import android.view.WindowInsets;

/* renamed from: X.24x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C431224x extends AbstractC431124w {
    public final WindowInsets.Builder A00;

    public C431224x(C431324y c431324y) {
        super(c431324y);
        WindowInsets windowInsetsA01 = c431324y.A01();
        this.A00 = windowInsetsA01 != null ? new WindowInsets.Builder(windowInsetsA01) : new WindowInsets.Builder();
    }

    @Override // X.AbstractC431124w
    public final C431324y A00() {
        WindowInsets windowInsetsBuild = this.A00.build();
        C431324y c431324y = C431324y.A01;
        windowInsetsBuild.getClass();
        C431324y c431324y2 = new C431324y(windowInsetsBuild);
        C430924u c430924u = c431324y2.A00;
        c430924u.A0L(null);
        if (c430924u instanceof C24l) {
            ((C24l) c430924u).A05 = null;
        }
        c430924u.A0M(super.A00);
        c430924u.A0N(this.A01);
        return c431324y2;
    }

    @Override // X.AbstractC431124w
    public final void A01(AnonymousClass255 anonymousClass255) {
        this.A00.setSystemWindowInsets(anonymousClass255.A02());
    }

    public C431224x() {
        this.A00 = new WindowInsets.Builder();
    }
}
