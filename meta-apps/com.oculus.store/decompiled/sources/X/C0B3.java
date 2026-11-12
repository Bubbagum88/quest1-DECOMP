package X;

import java.util.Comparator;
import java.util.Map;
import java.util.NavigableSet;
import java.util.NoSuchElementException;
import java.util.TreeSet;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0B3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B3 implements C0CV, Comparator<C0IX> {
    public final float A00;
    public final long A01;
    public final Map<String, Long> A02;
    public final int A03;
    public final Map<String, NavigableSet<C0IX>> A04;
    public final NavigableSet<C0IX> A05;
    public final AtomicLong A06 = new AtomicLong(0);

    public C0B3(double d, int i, long j) {
        j = j <= 0 ? 104857600L : j;
        d = d <= 0.0d ? 0.10000000149011612d : d;
        this.A02 = AnonymousClass000.A0w();
        this.A04 = AnonymousClass000.A0w();
        this.A05 = new TreeSet(this);
        this.A01 = j;
        this.A03 = i;
        this.A00 = (float) d;
    }

    private final void A00(C0BE c0be, String str, long j) {
        NavigableSet<C0IX> navigableSet;
        try {
            C09W.A01("perVideoLRUEvict");
            String strA00 = AbstractC013806d.A00(str);
            if (strA00 != null && (navigableSet = this.A04.get(strA00)) != null) {
                while (true) {
                    if (this.A02.get(strA00) == null || r0.longValue() / this.A01 < this.A00 || navigableSet.isEmpty()) {
                        break;
                    } else if (c0be instanceof C0B2) {
                        ((C0B2) c0be).A04(navigableSet.first(), "lru_policy");
                    } else {
                        c0be.AKU(navigableSet.first());
                    }
                }
            }
            while (this.A06.get() + j > this.A01) {
                try {
                    C0IX c0ixFirst = this.A05.first();
                    if (c0ixFirst != null) {
                        c0be.AKU(c0ixFirst);
                    }
                } catch (NoSuchElementException unused) {
                    AbstractC03240Dw.A02("PerVideoLruCacheEvictor", "mLeastRecentlyUsed is empty while trying global eviction", new Object[0]);
                }
            }
        } finally {
            C09W.A00();
        }
    }

    @Override // X.C0CV
    public final void ADb() {
    }

    @Override // X.C0CV
    public final void AED(int i, int i2, String str, String str2) {
    }

    @Override // X.C0CW
    public final void AHD(C0BE c0be, C0IX c0ix) {
        C12060fs.A0T(c0be, c0ix);
        this.A05.add(c0ix);
        AtomicLong atomicLong = this.A06;
        long j = c0ix.A03;
        atomicLong.addAndGet(j);
        String str = c0ix.A06;
        String strA00 = AbstractC013806d.A00(str);
        Map<String, Long> map = this.A02;
        Number numberA0X = AnonymousClass001.A0X(strA00, map);
        map.put(strA00, numberA0X != null ? Long.valueOf(numberA0X.longValue() + j) : Long.valueOf(j));
        if (c0ix.A04 > this.A03) {
            Map<String, NavigableSet<C0IX>> map2 = this.A04;
            NavigableSet<C0IX> navigableSet = map2.get(strA00);
            if (navigableSet != null) {
                navigableSet.add(c0ix);
            } else {
                TreeSet treeSet = new TreeSet(this);
                treeSet.add(c0ix);
                map2.put(strA00, treeSet);
            }
        }
        if (str != null) {
            A00(c0be, str, 0L);
        }
    }

    @Override // X.C0CW
    public final void AHE(C0BE c0be, C0IX c0ix) {
        C12060fs.A0P(c0ix, 1);
        String strA00 = AbstractC013806d.A00(c0ix.A06);
        if (strA00 != null) {
            Map<String, Long> map = this.A02;
            Number numberA0X = AnonymousClass001.A0X(strA00, map);
            if (numberA0X != null) {
                long jLongValue = numberA0X.longValue() - c0ix.A03;
                Long lValueOf = Long.valueOf(jLongValue);
                if (jLongValue <= 0) {
                    map.remove(strA00);
                } else {
                    map.put(strA00, lValueOf);
                }
            }
            Map<String, NavigableSet<C0IX>> map2 = this.A04;
            NavigableSet<C0IX> navigableSet = map2.get(strA00);
            if (navigableSet != null) {
                navigableSet.remove(c0ix);
                if (navigableSet.isEmpty()) {
                    map2.remove(strA00);
                }
            }
        }
        this.A05.remove(c0ix);
        this.A06.addAndGet(-c0ix.A03);
    }

    @Override // X.C0CW
    public final void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
        C12060fs.A0W(c0be, c0ix, c0ix2);
        AHE(c0be, c0ix);
        AHD(c0be, c0ix2);
    }

    @Override // X.C0CV
    public final void AHH(C0BE c0be, String str, long j, long j2) {
        C12060fs.A0T(c0be, str);
        A00(c0be, str, j2);
    }

    @Override // X.C0CV
    public final boolean AKl() {
        return false;
    }

    @Override // X.C0CV
    public final /* synthetic */ void ALY(String str) {
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(C0IX c0ix, C0IX c0ix2) {
        C0IX c0ix3 = c0ix;
        C0IX c0ix4 = c0ix2;
        C12060fs.A0T(c0ix3, c0ix4);
        long j = c0ix3.A02;
        long j2 = c0ix4.A02;
        return j - j2 == 0 ? c0ix3.compareTo(c0ix4) : j < j2 ? -1 : 1;
    }
}
