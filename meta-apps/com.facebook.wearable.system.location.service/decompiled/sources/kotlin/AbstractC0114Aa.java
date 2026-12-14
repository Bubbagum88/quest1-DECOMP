package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.Aa, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC0114Aa<E> {
    @CanIgnoreReturnValue
    public abstract AbstractC0114Aa<E> add(E e);

    @CanIgnoreReturnValue
    public AbstractC0114Aa<E> add(E... eArr) {
        for (E e : eArr) {
            add((AbstractC0114Aa<E>) e);
        }
        return this;
    }

    public abstract ImmutableCollection<E> build();
}
