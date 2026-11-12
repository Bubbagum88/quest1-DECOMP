package X;

import java.util.Comparator;
import java.util.Iterator;
import java.util.Map;
import java.util.TreeSet;

/* renamed from: X.0BB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BB {
    public final long A00;
    public final Map<C0BQ, TreeSet<C0IX>> A02 = AnonymousClass000.A0w();
    public final Map<C0BQ, Long> A01 = AnonymousClass000.A0w();
    public final Map<C0BQ, Float> A03 = AnonymousClass000.A0w();

    public C0BB(Comparator<C0IX> comparator, long j) {
        this.A00 = j;
        for (C0BQ c0bq : C0BQ.values()) {
            this.A02.put(c0bq, new TreeSet<>(comparator));
            this.A01.put(c0bq, AnonymousClass002.A0g());
        }
    }

    public final void A00(C0BQ c0bq, float f) {
        if (f > 1.0f) {
            throw AnonymousClass000.A0V("Percentage must be smaller than 1.0");
        }
        Map<C0BQ, Float> map = this.A03;
        Iterator itA11 = AnonymousClass002.A11(map);
        float fA01 = 0.0f;
        while (itA11.hasNext()) {
            fA01 += AnonymousClass001.A01(itA11.next());
        }
        if (fA01 + f > 1.0f) {
            throw AnonymousClass000.A0V("Total utilization percentage of all cache types exceed 100% ");
        }
        map.put(c0bq, Float.valueOf(f));
    }
}
