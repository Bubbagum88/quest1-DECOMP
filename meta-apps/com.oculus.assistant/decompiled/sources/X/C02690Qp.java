package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.0Qp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02690Qp {
    public int A00;
    public long[] A02 = new long[5];
    public String[] A05 = new String[5];
    public C0Qw[] A03 = new C0Qw[5];
    public int[] A01 = new int[5];
    public C0PB[] A04 = new C0PB[5];

    public final void A00(InterfaceC02680Qo interfaceC02680Qo) {
        for (int i = 0; i < this.A00; i++) {
            long millis = TimeUnit.NANOSECONDS.toMillis(this.A02[i]);
            long j = this.A02[i];
            int i2 = this.A01[i];
            interfaceC02680Qo.A6h(this.A03[i], this.A04[i], this.A05[i], i2, millis, j);
        }
    }
}
