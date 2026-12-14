package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0LB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LB implements Iterable, InterfaceC05070bs {
    public abstract String A00();

    public abstract boolean equals(Object obj);

    public abstract String toString();

    public Iterator A01() {
        return new Iterator() { // from class: X.0ZG
            @Override // java.util.Iterator
            public final boolean hasNext() {
                return false;
            }

            @Override // java.util.Iterator
            public final Object next() {
                throw new NoSuchElementException();
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass001.A0O();
            }
        };
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return A01();
    }
}
