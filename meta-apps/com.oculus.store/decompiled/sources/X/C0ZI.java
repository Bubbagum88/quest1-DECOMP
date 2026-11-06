package X;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0ZI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZI {
    public final ArrayList<C05330Mh> A00 = new ArrayList<>();
    public final HashSet<Long> A01 = new HashSet<>();

    public static long[] A00(List<long[]> list) {
        Iterator<long[]> it = list.iterator();
        int length = 0;
        while (it.hasNext()) {
            length += it.next().length;
        }
        long[] jArr = new long[length];
        int i = 0;
        for (long[] jArr2 : list) {
            int length2 = jArr2.length;
            System.arraycopy(jArr2, 0, jArr, i, length2);
            i += length2;
        }
        return jArr;
    }

    public final void A01(C05330Mh c05330Mh) {
        long[] jArr = c05330Mh.A04;
        if (jArr == null || jArr.length <= 0) {
            return;
        }
        HashSet<Long> hashSet = this.A01;
        if (hashSet.contains(Long.valueOf(jArr[0]))) {
            return;
        }
        this.A00.add(c05330Mh);
        AnonymousClass001.A1N(hashSet, jArr[0]);
    }
}
