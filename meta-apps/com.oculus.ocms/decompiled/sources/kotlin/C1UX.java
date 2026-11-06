package kotlin;

import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import java.util.Iterator;
import java.util.Map;
import java.util.TreeMap;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1UX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UX implements C1Ua, InterfaceC07401la {

    @VisibleForTesting
    public static final TreeMap<Integer, C1UX> A08 = new TreeMap<>();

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

    @Override // kotlin.InterfaceC07401la
    public final void A1N(C1Ua c1Ua) {
        for (int i = 1; i <= this.A00; i++) {
            int i2 = this.A06[i];
            if (i2 == 1) {
                c1Ua.A1L(i);
            } else if (i2 == 2) {
                c1Ua.A1K(i, this.A03[i]);
            } else if (i2 == 3) {
                c1Ua.A1J(i, this.A02[i]);
            } else if (i2 == 4) {
                c1Ua.A1M(i, this.A04[i]);
            } else if (i2 == 5) {
                c1Ua.A1I(i, this.A05[i]);
            }
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public static C1UX A00(String str, int i) {
        TreeMap<Integer, C1UX> treeMap = A08;
        synchronized (treeMap) {
            Map.Entry<Integer, C1UX> entryCeilingEntry = treeMap.ceilingEntry(Integer.valueOf(i));
            if (entryCeilingEntry == null) {
                C1UX c1ux = new C1UX(i);
                c1ux.A07 = str;
                c1ux.A00 = i;
                return c1ux;
            }
            treeMap.remove(entryCeilingEntry.getKey());
            C1UX value = entryCeilingEntry.getValue();
            value.A07 = str;
            value.A00 = i;
            return value;
        }
    }

    public final void A01() {
        TreeMap<Integer, C1UX> treeMap = A08;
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

    @Override // kotlin.C1Ua
    public final void A1I(int i, byte[] bArr) {
        this.A06[i] = 5;
        this.A05[i] = bArr;
    }

    @Override // kotlin.C1Ua
    public final void A1J(int i, double d) {
        this.A06[i] = 3;
        this.A02[i] = d;
    }

    @Override // kotlin.C1Ua
    public final void A1K(int i, long j) {
        this.A06[i] = 2;
        this.A03[i] = j;
    }

    @Override // kotlin.C1Ua
    public final void A1L(int i) {
        this.A06[i] = 1;
    }

    @Override // kotlin.C1Ua
    public final void A1M(int i, String str) {
        this.A06[i] = 4;
        this.A04[i] = str;
    }

    public C1UX(int i) {
        this.A01 = i;
        int i2 = i + 1;
        this.A06 = new int[i2];
        this.A03 = new long[i2];
        this.A02 = new double[i2];
        this.A04 = new String[i2];
        this.A05 = new byte[i2][];
    }

    @Override // kotlin.InterfaceC07401la
    public final String A3S() {
        return this.A07;
    }
}
