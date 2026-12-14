package X;

import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.01a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C001401a implements Iterable {
    public C01Y A01;
    public C01Y A02;
    public WeakHashMap A03 = new WeakHashMap();
    public int A00 = 0;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C001401a) {
            C001401a c001401a = (C001401a) obj;
            if (this.A00 == c001401a.A00) {
                Iterator it = iterator();
                Iterator it2 = c001401a.iterator();
                while (it.hasNext() && it2.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(it);
                    Object next = it2.next();
                    if (A0W == null) {
                        if (next == null) {
                        }
                    } else if (!A0W.equals(next)) {
                        return false;
                    }
                }
                return (it.hasNext() || it2.hasNext()) ? false : true;
            }
        }
        return false;
    }

    public C01Y A00(Object obj) {
        C01Y c01y = this.A02;
        while (c01y != null && !c01y.A02.equals(obj)) {
            c01y = c01y.A00;
        }
        return c01y;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        final C01Y c01y = this.A02;
        final C01Y c01y2 = this.A01;
        AbstractC000100c abstractC000100c = new AbstractC000100c(c01y, c01y2) { // from class: X.07J
            @Override // X.AbstractC000100c
            public final C01Y A00(C01Y c01y3) {
                return c01y3.A01;
            }

            @Override // X.AbstractC000100c
            public final C01Y A01(C01Y c01y3) {
                return c01y3.A00;
            }
        };
        this.A03.put(abstractC000100c, false);
        return abstractC000100c;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[");
        Iterator it = iterator();
        while (it.hasNext()) {
            A0O.append(it.next().toString());
            if (it.hasNext()) {
                A0O.append(", ");
            }
        }
        return AnonymousClass000.A0G("]", A0O);
    }

    public Object A01(Object obj) {
        C01Y A00 = A00(obj);
        if (A00 == null) {
            return null;
        }
        this.A00--;
        WeakHashMap weakHashMap = this.A03;
        if (!weakHashMap.isEmpty()) {
            Iterator it = weakHashMap.keySet().iterator();
            while (it.hasNext()) {
                ((C01Z) it.next()).A6X(A00);
            }
        }
        C01Y c01y = A00.A01;
        C01Y c01y2 = A00.A00;
        if (c01y != null) {
            c01y.A00 = c01y2;
        } else {
            this.A02 = c01y2;
        }
        C01Y c01y3 = A00.A00;
        if (c01y3 != null) {
            c01y3.A01 = c01y;
        } else {
            this.A01 = c01y;
        }
        A00.A00 = null;
        A00.A01 = null;
        return A00.A03;
    }

    public Object A02(Object obj, Object obj2) {
        C01Y A00 = A00(obj);
        if (A00 != null) {
            return A00.A03;
        }
        C01Y c01y = new C01Y(obj, obj2);
        this.A00++;
        C01Y c01y2 = this.A01;
        if (c01y2 == null) {
            this.A02 = c01y;
        } else {
            c01y2.A00 = c01y;
            c01y.A01 = c01y2;
        }
        this.A01 = c01y;
        return null;
    }

    public final int hashCode() {
        Iterator it = iterator();
        int i = 0;
        while (it.hasNext()) {
            i += AnonymousClass000.A0W(it).hashCode();
        }
        return i;
    }
}
