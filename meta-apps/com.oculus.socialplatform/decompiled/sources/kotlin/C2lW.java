package kotlin;

import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import java.util.Iterator;
import java.util.Map;
import java.util.TreeMap;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2lW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2lW implements InterfaceC10602lM, C2pU {

    @VisibleForTesting
    public static final TreeMap<Integer, C2lW> A08 = new TreeMap<>();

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

    @Override // kotlin.C2pU
    public final void A1P(InterfaceC10602lM program) {
        for (int i = 1; i <= this.A00; i++) {
            int i2 = this.A06[i];
            if (i2 == 1) {
                program.A1N(i);
            } else if (i2 == 2) {
                program.A1M(i, this.A03[i]);
            } else if (i2 == 3) {
                program.A1L(i, this.A02[i]);
            } else if (i2 == 4) {
                program.A1O(i, this.A04[i]);
            } else if (i2 == 5) {
                program.A1K(i, this.A05[i]);
            }
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public static C2lW A00(String query, int argumentCount) {
        TreeMap<Integer, C2lW> treeMap = A08;
        synchronized (treeMap) {
            Map.Entry<Integer, C2lW> ceilingEntry = treeMap.ceilingEntry(Integer.valueOf(argumentCount));
            if (ceilingEntry == null) {
                C2lW c2lW = new C2lW(argumentCount);
                c2lW.A07 = query;
                c2lW.A00 = argumentCount;
                return c2lW;
            }
            treeMap.remove(ceilingEntry.getKey());
            C2lW value = ceilingEntry.getValue();
            value.A07 = query;
            value.A00 = argumentCount;
            return value;
        }
    }

    public final void A01() {
        TreeMap<Integer, C2lW> treeMap = A08;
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

    @Override // kotlin.InterfaceC10602lM
    public final void A1K(int index, byte[] value) {
        this.A06[index] = 5;
        this.A05[index] = value;
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1L(int index, double value) {
        this.A06[index] = 3;
        this.A02[index] = value;
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1M(int index, long value) {
        this.A06[index] = 2;
        this.A03[index] = value;
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1N(int index) {
        this.A06[index] = 1;
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1O(int index, String value) {
        this.A06[index] = 4;
        this.A04[index] = value;
    }

    @Override // kotlin.C2pU
    public final String A4P() {
        return this.A07;
    }

    public C2lW(int capacity) {
        this.A01 = capacity;
        int i = capacity + 1;
        this.A06 = new int[i];
        this.A03 = new long[i];
        this.A02 = new double[i];
        this.A04 = new String[i];
        this.A05 = new byte[i][];
    }
}
