package X;

import android.os.SystemClock;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Bm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02640Bm {
    public final long A00 = SystemClock.elapsedRealtime();
    public final InterfaceC02630Bl A01;
    public final AtomicInteger A02;

    public C02640Bm(InterfaceC02630Bl interfaceC02630Bl, int i) {
        this.A01 = interfaceC02630Bl;
        this.A02 = new AtomicInteger(i);
    }

    public final boolean equals(Object obj) {
        return obj != null && (obj instanceof C02640Bm) && this.A01.equals(((C02640Bm) obj).A01);
    }

    public final int hashCode() {
        return this.A01.hashCode();
    }

    public final String toString() {
        return this.A01.toString();
    }
}
