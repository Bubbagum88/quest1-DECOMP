package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.0Lw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Lw {
    public int A00;
    public long[] A02 = new long[5];
    public String[] A05 = new String[5];
    public C0M4[] A03 = new C0M4[5];
    public int[] A01 = new int[5];
    public InterfaceC05670da[] A04 = new InterfaceC05670da[5];

    public final void A00(C0Lv c0Lv) {
        for (int i = 0; i < this.A00; i++) {
            long millis = TimeUnit.NANOSECONDS.toMillis(this.A02[i]);
            long j = this.A02[i];
            int i2 = this.A01[i];
            c0Lv.A8L(this.A03[i], this.A04[i], this.A05[i], i2, millis, j);
        }
    }
}
