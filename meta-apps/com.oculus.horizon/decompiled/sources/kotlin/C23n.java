package kotlin;

import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import java.util.Iterator;
import java.util.Map;
import java.util.TreeMap;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.23n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C23n implements C2AL, C21W {

    @VisibleForTesting
    public static final TreeMap<Integer, C23n> A08 = new TreeMap<>();

    @VisibleForTesting
    public int A00;

    @VisibleForTesting
    public final int A01;

    @VisibleForTesting
    public final double[] A02;

    @VisibleForTesting
    public final long[] A03;

    @VisibleForTesting
    public final String[] A04;

    @VisibleForTesting
    public final byte[][] A05;
    public final int[] A06;
    public volatile String A07;

    @Override // kotlin.C21W
    public final void A1L(C2AL c2al) {
        for (int i = 1; i <= this.A00; i++) {
            int i2 = this.A06[i];
            if (i2 == 1) {
                c2al.A1J(i);
            } else if (i2 == 2) {
                c2al.A1I(i, this.A03[i]);
            } else if (i2 == 3) {
                c2al.A1H(i, this.A02[i]);
            } else if (i2 == 4) {
                c2al.A1K(i, this.A04[i]);
            } else if (i2 == 5) {
                c2al.A1G(i, this.A05[i]);
            }
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public static C23n A00(String str, int i) {
        TreeMap<Integer, C23n> treeMap = A08;
        synchronized (treeMap) {
            Map.Entry<Integer, C23n> entryCeilingEntry = treeMap.ceilingEntry(Integer.valueOf(i));
            if (entryCeilingEntry == null) {
                C23n c23n = new C23n(i);
                c23n.A07 = str;
                c23n.A00 = i;
                return c23n;
            }
            treeMap.remove(entryCeilingEntry.getKey());
            C23n value = entryCeilingEntry.getValue();
            value.A07 = str;
            value.A00 = i;
            return value;
        }
    }

    public final void A01() {
        TreeMap<Integer, C23n> treeMap = A08;
        synchronized (treeMap) {
            treeMap.put(Integer.valueOf(this.A01), this);
            if (treeMap.size() > 15) {
                int size = treeMap.size() - 10;
                Iterator<Integer> it = treeMap.descendingKeySet().iterator();
                while (true) {
                    int i = size - 1;
                    if (size <= 0) {
                        break;
                    }
                    it.next();
                    it.remove();
                    size = i;
                }
            }
        }
    }

    @Override // kotlin.C2AL
    public final void A1G(int i, byte[] bArr) {
        this.A06[i] = 5;
        this.A05[i] = bArr;
    }

    @Override // kotlin.C2AL
    public final void A1H(int i, double d) {
        this.A06[i] = 3;
        this.A02[i] = d;
    }

    @Override // kotlin.C2AL
    public final void A1I(int i, long j) {
        this.A06[i] = 2;
        this.A03[i] = j;
    }

    @Override // kotlin.C2AL
    public final void A1J(int i) {
        this.A06[i] = 1;
    }

    @Override // kotlin.C2AL
    public final void A1K(int i, String str) {
        this.A06[i] = 4;
        this.A04[i] = str;
    }

    public C23n(int i) {
        this.A01 = i;
        int i2 = i + 1;
        this.A06 = new int[i2];
        this.A03 = new long[i2];
        this.A02 = new double[i2];
        this.A04 = new String[i2];
        this.A05 = new byte[i2][];
    }

    @Override // kotlin.C21W
    public final String A3c() {
        return this.A07;
    }
}
