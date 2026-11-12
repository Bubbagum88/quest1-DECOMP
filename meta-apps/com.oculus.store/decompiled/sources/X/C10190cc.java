package X;

import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0cc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10190cc {
    public final CopyOnWriteArrayList<C10220cf> A00 = new CopyOnWriteArrayList<>();

    public final void A00(InterfaceC10270ck interfaceC10270ck) {
        CopyOnWriteArrayList<C10220cf> copyOnWriteArrayList = this.A00;
        Iterator<C10220cf> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            C10220cf next = it.next();
            if (next.A02 == interfaceC10270ck) {
                next.A00 = true;
                copyOnWriteArrayList.remove(next);
            }
        }
    }
}
