package X;

import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0qv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01090qv {
    public static int A00(Set set) {
        Iterator it = set.iterator();
        int i = 0;
        while (it.hasNext()) {
            i = ((i + AnonymousClass001.A08(it.next())) ^ (-1)) ^ (-1);
        }
        return i;
    }
}
