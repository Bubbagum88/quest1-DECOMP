package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0lV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06280lV {
    public static C06290lW A00() {
        Set<C0l7> set = C06080l8.A1D;
        Set<String> set2 = C06180lJ.A00;
        HashMap mapA0l = AnonymousClass000.A0l();
        Iterator<C0l7> it = set.iterator();
        while (it.hasNext()) {
            mapA0l.put(it.next(), Collections.unmodifiableSet(set2));
        }
        return new C06290lW(Collections.unmodifiableMap(mapA0l));
    }

    public static C06290lW A01(Set<C0l7> set, Set<String> set2) {
        HashMap mapA0l = AnonymousClass000.A0l();
        Iterator<C0l7> it = set.iterator();
        while (it.hasNext()) {
            mapA0l.put(it.next(), Collections.unmodifiableSet(set2));
        }
        return new C06290lW(Collections.unmodifiableMap(mapA0l));
    }
}
