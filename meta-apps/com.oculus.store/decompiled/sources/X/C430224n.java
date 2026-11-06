package X;

import android.view.WindowInsets;

/* renamed from: X.24n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C430224n extends AbstractC430324o {
    @Override // X.C430924u
    public final C431324y A0B() {
        WindowInsets windowInsetsConsumeDisplayCutout = this.A0A.consumeDisplayCutout();
        C431324y c431324y = C431324y.A01;
        windowInsetsConsumeDisplayCutout.getClass();
        return new C431324y(windowInsetsConsumeDisplayCutout);
    }

    @Override // X.C430924u
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C430224n) {
                C24l c24l = (C24l) obj;
                if (AbstractC006402v.A00(this.A0A, c24l.A0A) && AbstractC006402v.A00(this.A03, c24l.A03)) {
                    if ((this.A02 & 6) == (c24l.A02 & 6)) {
                    }
                }
            }
            return false;
        }
        return true;
    }

    @Override // X.C430924u
    public final int hashCode() {
        return this.A0A.hashCode();
    }
}
