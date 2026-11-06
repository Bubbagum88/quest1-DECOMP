package kotlin;

import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.1T7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1T7 {
    /* JADX WARN: Type inference failed for: r2v1, types: [X.1TB] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.1T6] */
    public static C1TB A00() {
        C1TB c1tb;
        C1T5 c1t5A00 = C1T5.A00();
        synchronized (c1t5A00) {
            C1TB c1tb2 = c1t5A00.A00;
            c1tb = c1tb2;
            if (c1tb2 == null) {
                C1T6 c1t6 = c1t5A00.A01;
                C1T6 c1t62 = c1t6;
                if (c1t6 == null) {
                    ?? r3 = new C1T2(C1T5.A0C, C1T5.A0D, C1T5.A0B) { // from class: X.1T6
                        {
                            Set<C0HQ> set = C01190He.A1C;
                            Set<String> set2 = C0LQ.A00;
                            HashMap mapA0e = AnonymousClass000.A0e();
                            Iterator<C0HQ> it = set.iterator();
                            while (it.hasNext()) {
                                mapA0e.put(it.next(), Collections.unmodifiableSet(set2));
                            }
                            C01790Og c01790Og = new C01790Og(Collections.unmodifiableMap(mapA0e));
                        }
                    };
                    c1t5A00.A01 = r3;
                    c1t62 = r3;
                }
                ?? r2 = new C1T1(c1t62, c1t5A00.A07, c1t5A00.A06) { // from class: X.1TB
                };
                c1t5A00.A00 = r2;
                c1tb = r2;
            }
        }
        return c1tb;
    }
}
