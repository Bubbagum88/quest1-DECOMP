package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Ma, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05260Ma extends AbstractC05270Mb {
    public static final <T> List<T> A00(C0M1<? extends T> c0m1) {
        Iterator<? extends T> it = c0m1.iterator();
        if (!it.hasNext()) {
            return C12890hc.A00;
        }
        T next = it.next();
        if (!it.hasNext()) {
            return Collections.singletonList(next);
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        while (true) {
            arrayListA0t.add(next);
            if (!it.hasNext()) {
                return arrayListA0t;
            }
            next = it.next();
        }
    }
}
