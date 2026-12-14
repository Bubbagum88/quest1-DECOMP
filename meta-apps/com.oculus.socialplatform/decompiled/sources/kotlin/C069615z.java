package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.15z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C069615z {
    public static C069515y A00() {
        Set<C16N> set = C16M.A1C;
        Set<String> set2 = C16C.A00;
        HashMap A0p = AnonymousClass001.A0p();
        Iterator<C16N> it = set.iterator();
        while (it.hasNext()) {
            A0p.put(it.next(), Collections.unmodifiableSet(set2));
        }
        return new C069515y(Collections.unmodifiableMap(A0p));
    }
}
