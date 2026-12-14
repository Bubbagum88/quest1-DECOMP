package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* loaded from: classes.dex */
public abstract class FX<E> {
    @CanIgnoreReturnValue
    public abstract FX<E> add(E e);

    @CanIgnoreReturnValue
    public FX<E> add(E... eArr) {
        for (E e : eArr) {
            add((FX<E>) e);
        }
        return this;
    }

    public abstract ImmutableCollection<E> build();
}
