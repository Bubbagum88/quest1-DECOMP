package kotlin;

import android.util.SparseIntArray;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.2sh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12392sh {
    public final C2s5 A00;
    public final C2s2 A01;
    public final C2s2 A02;
    public final C2s2 A03;
    public final C2s2 A04;
    public final C2s8 A05;
    public final C2s8 A06;
    public final C2s8 A07;

    public C12392sh() {
        C12592t6 c12592t6;
        int i;
        C47B.A00();
        int min = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        this.A01 = new C2s2(C2s3.A00, 0, min > 16777216 ? (min >> 2) * 3 : min >> 1, -1);
        this.A05 = C12612t8.A00();
        int i2 = C09222Rt.A00;
        int i3 = i2 * 4194304;
        int i4 = 131072;
        SparseIntArray A0O = C1Gc.A0O();
        do {
            A0O.put(i4, i2);
            i4 <<= 1;
        } while (i4 <= 4194304);
        this.A02 = new C2s2(A0O, 4194304, i3, i2);
        synchronized (C12592t6.class) {
            c12592t6 = C12592t6.A00;
            if (c12592t6 == null) {
                c12592t6 = new C12592t6();
                C12592t6.A00 = c12592t6;
            }
        }
        this.A00 = c12592t6;
        SparseIntArray A0O2 = C1Gc.A0O();
        A0O2.put(1024, 5);
        A0O2.put(2048, 5);
        A0O2.put(4096, 5);
        A0O2.put(8192, 5);
        A0O2.put(16384, 5);
        A0O2.put(C0Ks.THEME, 5);
        A0O2.put(65536, 5);
        A0O2.put(131072, 5);
        A0O2.put(262144, 2);
        A0O2.put(524288, 2);
        A0O2.put(1048576, 2);
        int min2 = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (min2 < 16777216) {
            i = 3145728;
        } else {
            i = 12582912;
            if (min2 < 33554432) {
                i = 6291456;
            }
        }
        int min3 = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        this.A03 = new C2s2(A0O2, i, min3 >= 16777216 ? (min3 >> 2) * 3 : min3 >> 1, -1);
        this.A06 = C12612t8.A00();
        SparseIntArray A0O3 = C1Gc.A0O();
        A0O3.put(16384, 5);
        this.A04 = new C2s2(A0O3, 81920, 1048576, -1);
        this.A07 = C12612t8.A00();
        C47B.A00();
    }
}
