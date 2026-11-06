package X;

import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0uq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19380uq {
    public static C19760vW A00() {
        Set<C19820vc> set = AbstractC50242au.A0o;
        Set setUnmodifiableSet = Collections.unmodifiableSet(new HashSet(Collections.singletonList("*|all_packages|*")));
        HashMap map = new HashMap();
        Set setUnmodifiableSet2 = Collections.unmodifiableSet(setUnmodifiableSet);
        Iterator<C19820vc> it = set.iterator();
        while (it.hasNext()) {
            map.put(it.next(), setUnmodifiableSet2);
        }
        return new C19760vW(Collections.unmodifiableMap(map));
    }
}
