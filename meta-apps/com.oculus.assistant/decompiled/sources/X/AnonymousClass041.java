package X;

import java.util.Iterator;

/* renamed from: X.041, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass041 {
    public static Object A00(Iterable iterable) {
        Iterator it = iterable.iterator();
        Object next = it.next();
        if (!it.hasNext()) {
            return next;
        }
        StringBuilder A0M = AnonymousClass000.A0M(next, "expected one element but was: <");
        int i = 0;
        while (it.hasNext()) {
            A0M.append(", ");
            A0M.append(it.next());
            i++;
            if (i >= 4) {
                break;
            }
        }
        if (it.hasNext()) {
            A0M.append(", ...");
        }
        throw AnonymousClass000.A09(AnonymousClass000.A0J(A0M, '>'));
    }
}
