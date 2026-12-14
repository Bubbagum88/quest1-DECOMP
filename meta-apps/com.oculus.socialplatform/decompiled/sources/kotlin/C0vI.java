package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.CompatibleWith;
import java.util.Collection;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0vI, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0vI<E> extends Collection<E> {
    @CanIgnoreReturnValue
    int A19(@NullableDecl E e, int i);

    int A25(@NullableDecl @CompatibleWith("E") Object obj);

    Set<E> A2M();

    @CanIgnoreReturnValue
    int A7q(@NullableDecl @CompatibleWith("E") Object obj, int i);

    @CanIgnoreReturnValue
    int A8c(E e, int i);

    @CanIgnoreReturnValue
    boolean A8d(E e, int i, int i2);

    @CanIgnoreReturnValue
    boolean add(E e);

    boolean contains(@NullableDecl Object obj);

    @Override // java.util.Collection
    boolean containsAll(Collection<?> collection);

    Set<Multiset.Entry<E>> entrySet();

    boolean equals(@NullableDecl Object obj);

    int hashCode();

    @CanIgnoreReturnValue
    boolean remove(@NullableDecl Object obj);

    @Override // java.util.Collection
    int size();
}
