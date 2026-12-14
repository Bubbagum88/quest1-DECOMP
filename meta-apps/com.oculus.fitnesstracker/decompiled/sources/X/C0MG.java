package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0MG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MG {
    public final Map A00;
    public final Set A01;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C0MG)) {
            return false;
        }
        C0MG c0mg = (C0MG) obj;
        Set set = c0mg.A01;
        Set set2 = this.A01;
        boolean equals = set != null ? set.equals(set2) : AnonymousClass000.A1U(set2);
        Map map = c0mg.A00;
        Map map2 = this.A00;
        return equals && (map != null ? map.equals(map2) : AnonymousClass000.A1U(map2));
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00});
    }

    public C0MG(Map map) {
        HashSet A0R = AnonymousClass001.A0R();
        HashMap A0j = AnonymousClass000.A0j();
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            Object key = A0p.getKey();
            Set set = (Set) A0p.getValue();
            if (set == null || !set.contains("*|all_packages|*")) {
                if (!A0j.containsKey(key)) {
                    A0j.put(key, AnonymousClass001.A0R());
                }
                ((Set) A0j.get(key)).addAll(set);
            } else {
                A0R.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(A0R);
        this.A00 = Collections.unmodifiableMap(A0j);
    }

    public static boolean A00(C05800dp c05800dp, C05800dp c05800dp2, boolean z) {
        if (!c05800dp.equals(c05800dp2)) {
            if (!z) {
                return false;
            }
            Set set = (Set) C05810dq.A1A.get(c05800dp2);
            if (set == null) {
                set = C05810dq.A01(new C05800dp[]{C05810dq.A0X});
            }
            if (!set.contains(c05800dp)) {
                return false;
            }
        }
        return true;
    }
}
