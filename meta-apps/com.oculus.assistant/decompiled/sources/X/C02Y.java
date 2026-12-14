package X;

import android.content.ComponentName;
import android.content.Intent;

/* renamed from: X.02Y, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C02Y {
    public int A00;
    public boolean A01;
    public final ComponentName A02;

    public abstract void A01(Intent intent);

    public final void A00() {
        if (!this.A01) {
            this.A01 = true;
            this.A00 = 1000;
            return;
        }
        int i = this.A00;
        if (i != 1000) {
            StringBuilder A0N = AnonymousClass000.A0N("Given job ID ");
            A0N.append(1000);
            throw AnonymousClass000.A09(AnonymousClass000.A0H(" is different than previous ", A0N, i));
        }
    }

    public C02Y(ComponentName componentName) {
        this.A02 = componentName;
    }
}
