package X;

import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.01l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C000901l implements Iterable {
    public C01j A01;
    public C01j A02;
    public WeakHashMap A03 = new WeakHashMap();
    public int A00 = 0;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C000901l) {
            C000901l c000901l = (C000901l) obj;
            if (this.A00 == c000901l.A00) {
                Iterator it = iterator();
                Iterator it2 = c000901l.iterator();
                while (it.hasNext() && it2.hasNext()) {
                    Map.Entry A0p = AnonymousClass000.A0p(it);
                    Object next = it2.next();
                    if (A0p == null) {
                        if (next == null) {
                        }
                    } else if (!A0p.equals(next)) {
                        return false;
                    }
                }
                return (it.hasNext() || it2.hasNext()) ? false : true;
            }
        }
        return false;
    }

    public C01j A00(Object obj) {
        C01j c01j = this.A02;
        while (c01j != null && !c01j.A02.equals(obj)) {
            c01j = c01j.A00;
        }
        return c01j;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        final C01j c01j = this.A02;
        final C01j c01j2 = this.A01;
        C0TV c0tv = new C0TV(c01j, c01j2) { // from class: X.0FK
            @Override // X.C0TV
            public final C01j A00(C01j c01j3) {
                return c01j3.A01;
            }

            @Override // X.C0TV
            public final C01j A01(C01j c01j3) {
                return c01j3.A00;
            }
        };
        AnonymousClass001.A0d(c0tv, this.A03, false);
        return c0tv;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[");
        Iterator it = iterator();
        while (it.hasNext()) {
            AnonymousClass000.A14(it.next(), A0h);
            if (it.hasNext()) {
                A0h.append(", ");
            }
        }
        return AnonymousClass000.A0P("]", A0h);
    }

    public Object A01(Object obj) {
        C01j A00 = A00(obj);
        if (A00 == null) {
            return null;
        }
        this.A00--;
        WeakHashMap weakHashMap = this.A03;
        if (!weakHashMap.isEmpty()) {
            Iterator it = weakHashMap.keySet().iterator();
            while (it.hasNext()) {
                ((InterfaceC000801k) it.next()).A85(A00);
            }
        }
        C01j c01j = A00.A01;
        C01j c01j2 = A00.A00;
        if (c01j != null) {
            c01j.A00 = c01j2;
        } else {
            this.A02 = c01j2;
        }
        C01j c01j3 = A00.A00;
        if (c01j3 != null) {
            c01j3.A01 = c01j;
        } else {
            this.A01 = c01j;
        }
        A00.A00 = null;
        A00.A01 = null;
        return A00.A03;
    }

    public Object A02(Object obj, Object obj2) {
        C01j A00 = A00(obj);
        if (A00 != null) {
            return A00.A03;
        }
        C01j c01j = new C01j(obj, obj2);
        this.A00++;
        C01j c01j2 = this.A01;
        if (c01j2 == null) {
            this.A02 = c01j;
        } else {
            c01j2.A00 = c01j;
            c01j.A01 = c01j2;
        }
        this.A01 = c01j;
        return null;
    }

    public final int hashCode() {
        Iterator it = iterator();
        int i = 0;
        while (it.hasNext()) {
            i += AnonymousClass000.A0p(it).hashCode();
        }
        return i;
    }
}
