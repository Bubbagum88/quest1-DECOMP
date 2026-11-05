package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.07X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07X {
    public C07W A00;
    public boolean A01;
    public boolean A02;

    public final void A00(@Nullable C07W c07w) {
        synchronized (this) {
            while (this.A01) {
                try {
                    wait();
                } catch (InterruptedException unused) {
                }
            }
            if (this.A00 != c07w) {
                this.A00 = c07w;
                if (this.A02) {
                    c07w.A55();
                }
            }
        }
    }
}
