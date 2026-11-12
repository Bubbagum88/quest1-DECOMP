package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Ob, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01780Ob {
    public static C01790Og A00(Set<C0HQ> set) {
        HashMap mapA0e = AnonymousClass000.A0e();
        Iterator<C0HQ> it = set.iterator();
        while (it.hasNext()) {
            mapA0e.put(it.next(), AnonymousClass000.A0j("*|all_packages|*"));
        }
        return new C01790Og(Collections.unmodifiableMap(mapA0e));
    }

    public static C01790Og A01(Set<C0HQ> set, Set<String> set2) {
        HashMap mapA0e = AnonymousClass000.A0e();
        Iterator<C0HQ> it = set.iterator();
        while (it.hasNext()) {
            mapA0e.put(it.next(), Collections.unmodifiableSet(set2));
        }
        return new C01790Og(Collections.unmodifiableMap(mapA0e));
    }
}
