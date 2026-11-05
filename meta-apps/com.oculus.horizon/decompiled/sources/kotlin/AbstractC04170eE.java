package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.0eE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04170eE<E> {
    @CanIgnoreReturnValue
    public abstract AbstractC04170eE<E> add(E e);

    @CanIgnoreReturnValue
    public AbstractC04170eE<E> add(E... eArr) {
        for (E e : eArr) {
            add((AbstractC04170eE<E>) e);
        }
        return this;
    }

    public abstract ImmutableCollection<E> build();
}
