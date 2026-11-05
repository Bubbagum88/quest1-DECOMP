package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Xd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02840Xd {
    public int A00;
    public long[] A02 = new long[5];
    public String[] A05 = new String[5];
    public C0Xn[] A03 = new C0Xn[5];
    public int[] A01 = new int[5];
    public C0N6<?>[] A04 = new C0N6[5];

    public final void A00(InterfaceC02830Xc interfaceC02830Xc) {
        for (int i = 0; i < this.A00; i++) {
            long millis = TimeUnit.NANOSECONDS.toMillis(this.A02[i]);
            long j = this.A02[i];
            int i2 = this.A01[i];
            interfaceC02830Xc.A8p(this.A03[i], this.A04[i], this.A05[i], i2, millis, j);
        }
    }
}
