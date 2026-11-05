package kotlin;

import android.content.ComponentName;
import android.content.Intent;

/* renamed from: X.04A, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04A {
    public int A00;
    public boolean A01;
    public final ComponentName A02;

    public void A00() {
    }

    public void A01() {
    }

    public void A02() {
    }

    public abstract void A04(Intent intent);

    public final void A03(int i) {
        if (!this.A01) {
            this.A01 = true;
            this.A00 = i;
            return;
        }
        int i2 = this.A00;
        if (i2 != i) {
            StringBuilder sbA0e = AnonymousClass000.A0e("Given job ID ");
            sbA0e.append(i);
            throw AnonymousClass000.A0H(AnonymousClass000.A0V(" is different than previous ", sbA0e, i2));
        }
    }

    public C04A(ComponentName componentName) {
        this.A02 = componentName;
    }
}
