package X;

import java.util.HashMap;
import java.util.NavigableSet;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0B7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B7 implements C0CV {
    public final HashMap<String, Set<String>> A00;
    public final ConcurrentHashMap<String, Set<Integer>> A01;
    public final Long A02;
    public final ConcurrentHashMap<String, C02530Bb> A03;
    public final boolean A04;

    public C0B7(Long l, boolean z) {
        this.A04 = z;
        this.A02 = l;
        this.A01 = AnonymousClass000.A10();
        this.A03 = AnonymousClass000.A10();
        this.A00 = l != null ? AnonymousClass000.A0w() : null;
    }

    private final void A00(String str, String str2) {
        HashMap<String, Set<String>> map = this.A00;
        if (map != null) {
            synchronized (map) {
                Set<String> setA0x = map.get(str);
                if (setA0x == null) {
                    setA0x = AnonymousClass000.A0x();
                    map.put(str, setA0x);
                }
                setA0x.add(str2);
            }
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
        String strA00;
        NavigableSet<C0IX> navigableSetA60;
        C0IX c0ix2;
        C12060fs.A0T(c0be, c0ix);
        String str = c0ix.A06;
        if (str == null || (strA00 = AbstractC013806d.A00(str)) == null) {
            return;
        }
        ConcurrentHashMap<String, Set<Integer>> concurrentHashMap = this.A01;
        Set<Integer> setA0x = concurrentHashMap.get(strA00);
        if (setA0x == null) {
            setA0x = AnonymousClass000.A0x();
            concurrentHashMap.put(strA00, setA0x);
        }
        Integer numValueOf = Integer.valueOf(str.hashCode());
        setA0x.add(numValueOf);
        if (this.A04) {
            C02530Bb c02530Bb = new C02530Bb();
            C02530Bb c02530BbPutIfAbsent = this.A03.putIfAbsent(strA00, c02530Bb);
            if (c02530BbPutIfAbsent == null) {
                c02530BbPutIfAbsent = c02530Bb;
            }
            long j = c0ix.A04;
            long j2 = c0ix.A03;
            if (j == 0) {
                c02530BbPutIfAbsent.A00.add(numValueOf);
            }
            if (j2 > 0) {
                AtomicLong atomicLong = new AtomicLong(0L);
                AtomicLong atomicLongPutIfAbsent = c02530BbPutIfAbsent.A01.putIfAbsent(numValueOf, atomicLong);
                if (atomicLongPutIfAbsent != null) {
                    atomicLong = atomicLongPutIfAbsent;
                }
                atomicLong.addAndGet(j2);
            }
        }
        Long l = this.A02;
        if (l != null) {
            long j3 = c0ix.A04;
            long jLongValue = l.longValue();
            if (j3 > jLongValue || (navigableSetA60 = c0be.A60(str)) == null || (c0ix2 = (C0IX) AbstractC11420ej.A06(navigableSetA60)) == null || c0ix2.A04 > jLongValue) {
                return;
            }
            A00(strA00, str);
        }
    }

    @Override // X.C0CW
    public final void AHE(C0BE c0be, C0IX c0ix) {
        String strA00;
        HashMap<String, Set<String>> map;
        boolean z;
        NavigableSet<C0IX> navigableSetA60;
        C0IX c0ix2;
        ConcurrentHashMap<String, C02530Bb> concurrentHashMap;
        C02530Bb c02530Bb;
        ConcurrentHashMap<Integer, AtomicLong> concurrentHashMap2;
        Integer numValueOf;
        AtomicLong atomicLong;
        boolean zA0d = C12060fs.A0d(c0be, c0ix);
        String str = c0ix.A06;
        if (str == null || (strA00 = AbstractC013806d.A00(str)) == null) {
            return;
        }
        ConcurrentHashMap<String, Set<Integer>> concurrentHashMap3 = this.A01;
        Set<Integer> set = concurrentHashMap3.get(strA00);
        if (set != null) {
            set.remove(Integer.valueOf(str.hashCode()));
            if (set.isEmpty()) {
                concurrentHashMap3.remove(strA00);
            }
        }
        if (this.A04 && (c02530Bb = (concurrentHashMap = this.A03).get(strA00)) != null) {
            int iHashCode = str.hashCode();
            long j = c0ix.A04;
            long j2 = c0ix.A03;
            if (j == 0) {
                c02530Bb.A00.remove(Integer.valueOf(iHashCode));
            }
            if (j2 > 0 && (atomicLong = (concurrentHashMap2 = c02530Bb.A01).get((numValueOf = Integer.valueOf(iHashCode)))) != null && atomicLong.addAndGet(-j2) <= 0) {
                concurrentHashMap2.remove(numValueOf);
            }
            if (c02530Bb.A00.isEmpty() && c02530Bb.A01.isEmpty()) {
                concurrentHashMap.remove(strA00, c02530Bb);
            }
        }
        Long l = this.A02;
        if (l != null) {
            long j3 = c0ix.A04;
            long jLongValue = l.longValue();
            if (j3 > jLongValue || (map = this.A00) == null) {
                return;
            }
            synchronized (map) {
                Set<String> set2 = map.get(strA00);
                if (set2 != null) {
                    z = set2.remove(str) == zA0d;
                    if (set2.isEmpty()) {
                        map.remove(strA00);
                    }
                }
            }
            if (!z || (navigableSetA60 = c0be.A60(str)) == null || (c0ix2 = (C0IX) AbstractC11420ej.A06(navigableSetA60)) == null || c0ix2.A04 > jLongValue) {
                return;
            }
            A00(strA00, str);
        }
    }

    @Override // X.C0CW
    public final void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
    }

    @Override // X.C0CV
    public final void AHH(C0BE c0be, String str, long j, long j2) {
    }

    @Override // X.C0CV
    public final boolean AKl() {
        return false;
    }

    @Override // X.C0CV
    public final /* synthetic */ void ALY(String str) {
    }

    public C0B7() {
        this(null, false);
    }
}
