package X;

import androidx.core.util.Pools;

/* renamed from: X.0KO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KO {
    public final Pools.SynchronizedPool A01 = new Pools.SynchronizedPool(8);
    public final Pools.SynchronizedPool A00 = new Pools.SynchronizedPool(2);

    public final C0j7 A00() {
        C0j7 c0j7 = (C0j7) this.A01.acquire();
        if (c0j7 == null) {
            c0j7 = new C0j7();
        }
        c0j7.A03(this);
        return c0j7;
    }
}
