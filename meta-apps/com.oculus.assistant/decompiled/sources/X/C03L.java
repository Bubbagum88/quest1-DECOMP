package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.03L, reason: invalid class name */
/* loaded from: classes.dex */
public interface C03L<E> extends Collection<E> {
    int A1A(Object obj, int i);

    int A1f(Object obj);

    Set A1u();

    int A5c(Object obj, int i);

    int A61(Object obj, int i);

    boolean A62(Object obj, int i, int i2);

    @Override // java.util.Collection
    boolean add(Object obj);

    @Override // java.util.Collection
    boolean contains(Object obj);

    @Override // java.util.Collection
    boolean containsAll(Collection collection);

    Set entrySet();

    @Override // java.util.Collection
    boolean equals(Object obj);

    @Override // java.util.Collection
    int hashCode();

    Iterator iterator();

    @Override // java.util.Collection
    boolean remove(Object obj);

    @Override // java.util.Collection
    int size();
}
