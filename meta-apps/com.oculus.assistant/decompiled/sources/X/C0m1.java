package X;

import java.io.Closeable;
import java.util.Set;
import java.util.concurrent.ThreadLocalRandom;

/* renamed from: X.0m1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0m1 implements Closeable, AutoCloseable {
    public Set A00;
    public short A01;
    public boolean A02;
    public final int A03;
    public final int A04;
    public final C09L A05;

    public /* synthetic */ C0m1(InterfaceC08320m2 interfaceC08320m2, Set set, int i, int i2) {
        set = (i2 & 4) != 0 ? C012209c.A00 : set;
        short s = (i2 & 8) != 0 ? (short) 51 : (short) 0;
        C02940Rv.A07(set, 3);
        this.A00 = set;
        this.A01 = s;
        this.A04 = ThreadLocalRandom.current().nextInt();
        this.A03 = i;
        this.A05 = C09M.A00(new C0m0(this, interfaceC08320m2, i));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A02) {
            return;
        }
        synchronized (this) {
            if (this.A02) {
                return;
            }
            this.A02 = true;
            ((InterfaceC08320m2) this.A05.getValue()).markerEnd(this.A03, this.A04, this.A01);
        }
    }
}
