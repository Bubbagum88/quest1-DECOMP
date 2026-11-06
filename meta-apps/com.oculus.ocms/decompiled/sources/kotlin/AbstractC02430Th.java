package kotlin;

import java.util.Iterator;

/* renamed from: X.0Th, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02430Th implements C0ZX, Iterable<AbstractC02430Th> {
    public abstract String A00();

    public abstract boolean equals(Object obj);

    public abstract String toString();

    public Iterator<AbstractC02430Th> A01() {
        return new Iterator<T>() { // from class: X.0DS
            @Override // java.util.Iterator
            public final boolean hasNext() {
                return false;
            }

            @Override // java.util.Iterator
            public final T next() {
                throw AnonymousClass000.A0i();
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0a();
            }
        };
    }

    @Override // java.lang.Iterable
    public final Iterator<AbstractC02430Th> iterator() {
        return A01();
    }
}
