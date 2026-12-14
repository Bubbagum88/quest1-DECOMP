package X;

import java.util.Iterator;
import java.util.Map;
import java.util.TreeMap;

/* renamed from: X.1LR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LR implements C1LS, C1Mb {
    public static final TreeMap A08 = new TreeMap();
    public int A00;
    public final int A01;
    public final double[] A02;
    public final long[] A03;
    public final String[] A04;
    public final byte[][] A05;
    public final int[] A06;
    public volatile String A07;

    @Override // X.C1Mb
    public final void A1R(C1LS program) {
        for (int i = 1; i <= this.A00; i++) {
            int i2 = this.A06[i];
            if (i2 == 1) {
                program.A1P(i);
            } else if (i2 == 2) {
                program.A1O(i, this.A03[i]);
            } else if (i2 == 3) {
                program.A1N(i, this.A02[i]);
            } else if (i2 == 4) {
                program.A1Q(i, this.A04[i]);
            } else if (i2 == 5) {
                program.A1M(i, this.A05[i]);
            }
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public static C1LR A00(String query, int argumentCount) {
        TreeMap treeMap = A08;
        synchronized (treeMap) {
            Map.Entry ceilingEntry = treeMap.ceilingEntry(Integer.valueOf(argumentCount));
            if (ceilingEntry == null) {
                C1LR c1lr = new C1LR(argumentCount);
                c1lr.A07 = query;
                c1lr.A00 = argumentCount;
                return c1lr;
            }
            treeMap.remove(ceilingEntry.getKey());
            C1LR c1lr2 = (C1LR) ceilingEntry.getValue();
            c1lr2.A07 = query;
            c1lr2.A00 = argumentCount;
            return c1lr2;
        }
    }

    public final void A01() {
        TreeMap treeMap = A08;
        synchronized (treeMap) {
            treeMap.put(Integer.valueOf(this.A01), this);
            if (treeMap.size() > 15) {
                int size = treeMap.size() - 10;
                Iterator it = treeMap.descendingKeySet().iterator();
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

    @Override // X.C1LS
    public final void A1M(int index, byte[] value) {
        this.A06[index] = 5;
        this.A05[index] = value;
    }

    @Override // X.C1LS
    public final void A1N(int index, double value) {
        this.A06[index] = 3;
        this.A02[index] = value;
    }

    @Override // X.C1LS
    public final void A1O(int index, long value) {
        this.A06[index] = 2;
        this.A03[index] = value;
    }

    @Override // X.C1LS
    public final void A1P(int index) {
        this.A06[index] = 1;
    }

    @Override // X.C1LS
    public final void A1Q(int index, String value) {
        this.A06[index] = 4;
        this.A04[index] = value;
    }

    public C1LR(int capacity) {
        this.A01 = capacity;
        int i = capacity + 1;
        this.A06 = new int[i];
        this.A03 = new long[i];
        this.A02 = new double[i];
        this.A04 = new String[i];
        this.A05 = new byte[i][];
    }

    @Override // X.C1Mb
    public final String A3h() {
        return this.A07;
    }
}
