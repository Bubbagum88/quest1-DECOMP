package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.2WN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2WN<P> {
    public static final C37961qj A01 = new C37961qj(new byte[0], 0);
    public final Map<C37961qj, List<P>> A00;

    public C2WN(Map<C37961qj, List<P>> entries) {
        this.A00 = entries;
    }

    public final Iterable<P> A00(byte[] text) {
        Map<C37961qj, List<P>> map = this.A00;
        final List<P> list = map.get(A01);
        final List<P> list2 = text.length >= 5 ? map.get(new C37961qj(text, 5)) : null;
        return list == null ? list2 == null ? new ArrayList() : list2 : list2 == null ? list : new Iterable<P>() { // from class: X.2WO
            @Override // java.lang.Iterable
            public final Iterator<P> iterator() {
                final Iterator it = list2.iterator();
                final Iterator it2 = list.iterator();
                return new Iterator<P>(it, it2) { // from class: X.2WP
                    public final Iterator<P> A00;
                    public final Iterator<P> A01;

                    {
                        this.A00 = it;
                        this.A01 = it2;
                    }

                    @Override // java.util.Iterator
                    public final boolean hasNext() {
                        return this.A00.hasNext() || this.A01.hasNext();
                    }

                    @Override // java.util.Iterator
                    public final P next() {
                        Iterator<P> it3 = this.A00;
                        if (!it3.hasNext()) {
                            it3 = this.A01;
                        }
                        return it3.next();
                    }
                };
            }
        };
    }
}
