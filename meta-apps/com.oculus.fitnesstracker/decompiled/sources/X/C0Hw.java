package X;

import java.util.Iterator;

/* renamed from: X.0Hw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Hw extends C0YD {
    public C0Hw(final Iterator it) {
        new Iterator(it) { // from class: X.0YD
            public final Iterator A00;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00.hasNext();
            }

            @Override // java.util.Iterator
            public final Object next() {
                return ((C0Hv) this.A00.next()).A01();
            }

            @Override // java.util.Iterator
            public final void remove() {
                this.A00.remove();
            }

            {
                this.A00 = it;
            }
        };
    }
}
