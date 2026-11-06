package X;

import android.view.WindowInsets;

/* renamed from: X.24o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC430324o extends C24l {
    public AnonymousClass255 A00;

    @Override // X.C430924u
    public final C431324y A0C() {
        WindowInsets windowInsetsConsumeStableInsets = this.A0A.consumeStableInsets();
        C431324y c431324y = C431324y.A01;
        windowInsetsConsumeStableInsets.getClass();
        return new C431324y(windowInsetsConsumeStableInsets);
    }

    @Override // X.C430924u
    public final C431324y A0D() {
        WindowInsets windowInsetsConsumeSystemWindowInsets = this.A0A.consumeSystemWindowInsets();
        C431324y c431324y = C431324y.A01;
        windowInsetsConsumeSystemWindowInsets.getClass();
        return new C431324y(windowInsetsConsumeSystemWindowInsets);
    }
}
