package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.0jq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04520jq<E> {
    @CanIgnoreReturnValue
    public abstract AbstractC04520jq<E> add(E e);

    @CanIgnoreReturnValue
    public AbstractC04520jq<E> add(E... eArr) {
        for (E e : eArr) {
            add((AbstractC04520jq<E>) e);
        }
        return this;
    }

    public abstract ImmutableCollection<E> build();
}
