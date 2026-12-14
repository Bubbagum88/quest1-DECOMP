package X;

import android.content.Context;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

/* renamed from: X.0sD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01330sD {
    public final Map A00;
    public final Set A01;

    public final boolean A02(C0rt c0rt, boolean z) {
        if (c0rt != null) {
            C01450sb c01450sb = c0rt.A01;
            Iterator it = this.A01.iterator();
            while (it.hasNext()) {
                if (A01(c01450sb, (C01450sb) it.next(), z)) {
                    return true;
                }
            }
            Map map = this.A00;
            for (C01450sb c01450sb2 : map.keySet()) {
                if (A01(c01450sb, c01450sb2, z)) {
                    Iterator it2 = c0rt.A04.iterator();
                    while (it2.hasNext()) {
                        if (((Set) map.get(c01450sb2)).contains(it2.next())) {
                            return true;
                        }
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
        if (!(obj instanceof C01330sD)) {
            return false;
        }
        C01330sD c01330sD = (C01330sD) obj;
        Set set = c01330sD.A01;
        Set set2 = this.A01;
        boolean equals = set != null ? set.equals(set2) : AnonymousClass001.A1Y(set2);
        Map map = c01330sD.A00;
        Map map2 = this.A00;
        return equals && (map != null ? map.equals(map2) : AnonymousClass001.A1Y(map2));
    }

    public final int hashCode() {
        return Objects.hash(this.A01, this.A00);
    }

    public C01330sD(Map map) {
        HashSet A0w = AnonymousClass002.A0w();
        HashMap A11 = AnonymousClass001.A11();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            Object key = A17.getKey();
            Set set = (Set) A17.getValue();
            if (set == null || !set.contains("*|all_packages|*")) {
                if (!A11.containsKey(key)) {
                    A11.put(key, AnonymousClass002.A0w());
                }
                ((Set) A11.get(key)).addAll(set);
            } else {
                A0w.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(A0w);
        this.A00 = Collections.unmodifiableMap(A11);
    }

    public static boolean A00(Context context) {
        C01450sb A02 = C01310ry.A02(context, context.getPackageName());
        return C01440sa.A1B.contains(A02) || C01440sa.A1H.contains(A02);
    }

    public static boolean A01(C01450sb c01450sb, C01450sb c01450sb2, boolean z) {
        if (!c01450sb.equals(c01450sb2)) {
            if (!z) {
                return false;
            }
            Set set = (Set) C01440sa.A1A.get(c01450sb2);
            if (set == null) {
                set = AnonymousClass000.A19(new C01450sb[]{C01440sa.A0X});
            }
            if (!set.contains(c01450sb)) {
                return false;
            }
        }
        return true;
    }
}
