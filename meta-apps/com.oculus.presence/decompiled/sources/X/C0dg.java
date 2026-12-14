package X;

import java.util.Iterator;

/* renamed from: X.0dg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0dg extends C0os {
    public C0dg(final Iterator it) {
        new Iterator(it) { // from class: X.0os
            public final Iterator A00;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00.hasNext();
            }

            @Override // java.util.Iterator
            public final Object next() {
                return ((C0df) this.A00.next()).A01();
            }

            @Override // java.util.Iterator
            public final void remove() {
                this.A00.remove();
            }

            {
                if (it == null) {
                    throw null;
                }
                this.A00 = it;
            }
        };
    }
}
