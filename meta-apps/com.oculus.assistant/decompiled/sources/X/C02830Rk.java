package X;

import android.content.Context;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Rk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02830Rk {
    public final Map A00;
    public final Set A01;

    public static C0S3 A00(Context context, int i) {
        String[] A05 = C02960Rx.A05(context, i);
        return new C0S3(C02960Rx.A02(context, A05), null, null, Collections.unmodifiableList(Arrays.asList(A05)), i);
    }

    public final boolean A02(C0S3 c0s3, boolean z) {
        C0RP c0rp = c0s3.A01;
        Iterator it = this.A01.iterator();
        while (it.hasNext()) {
            if (A01(c0rp, (C0RP) it.next(), z)) {
                return true;
            }
        }
        Map map = this.A00;
        for (C0RP c0rp2 : map.keySet()) {
            if (A01(c0rp, c0rp2, z)) {
                Iterator it2 = c0s3.A04.iterator();
                while (it2.hasNext()) {
                    if (((Set) map.get(c0rp2)).contains(it2.next())) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C02830Rk)) {
            return false;
        }
        C02830Rk c02830Rk = (C02830Rk) obj;
        Set set = c02830Rk.A01;
        Set set2 = this.A01;
        boolean equals = set != null ? set.equals(set2) : AnonymousClass000.A0m(set2);
        Map map = c02830Rk.A00;
        Map map2 = this.A00;
        return equals && (map != null ? map.equals(map2) : AnonymousClass000.A0m(map2));
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00});
    }

    public C02830Rk(Map map) {
        HashSet hashSet = new HashSet();
        HashMap A0T = AnonymousClass000.A0T();
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            Object key = A0W.getKey();
            Set set = (Set) A0W.getValue();
            if (set == null || !set.contains("*|all_packages|*")) {
                if (!A0T.containsKey(key)) {
                    A0T.put(key, new HashSet());
                }
                ((Set) A0T.get(key)).addAll(set);
            } else {
                hashSet.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(hashSet);
        this.A00 = Collections.unmodifiableMap(A0T);
    }

    public static boolean A01(C0RP c0rp, C0RP c0rp2, boolean z) {
        if (!c0rp.equals(c0rp2)) {
            if (!z) {
                return false;
            }
            Set set = (Set) C0RQ.A1A.get(c0rp2);
            if (set == null) {
                set = AnonymousClass000.A0X(C0RQ.A0X);
            }
            if (!set.contains(c0rp)) {
                return false;
            }
        }
        return true;
    }
}
