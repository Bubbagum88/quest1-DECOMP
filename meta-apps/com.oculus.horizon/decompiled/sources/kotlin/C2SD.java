package kotlin;

import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.Vector;
import kotlin.C0ZI;

/* renamed from: X.2SD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SD<E extends C0ZI> {
    public Vector<C2SI<E>> A00 = new Vector<>();

    public final C2SI A00(C11312Si c11312Si) {
        Iterator<C2SI<E>> it = this.A00.iterator();
        while (it.hasNext()) {
            C2SI<E> next = it.next();
            if (next.A03.isInstance(c11312Si)) {
                return next;
            }
        }
        return null;
    }

    public final Set<C2SM<E>> A01() {
        HashSet hashSetA03 = AnonymousClass001.A03();
        Iterator<C2SI<E>> it = this.A00.iterator();
        while (it.hasNext()) {
            hashSetA03.add(it.next().A01);
        }
        return hashSetA03;
    }
}
