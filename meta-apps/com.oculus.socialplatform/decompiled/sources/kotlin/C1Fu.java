package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.1Fu, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Fu<E> {
    @CanIgnoreReturnValue
    public abstract C1Fu<E> add(E e);

    @CanIgnoreReturnValue
    public C1Fu<E> add(E... eArr) {
        for (E e : eArr) {
            add((C1Fu<E>) e);
        }
        return this;
    }

    public abstract ImmutableCollection<E> build();
}
