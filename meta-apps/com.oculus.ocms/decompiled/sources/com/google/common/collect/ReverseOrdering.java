package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.AbstractC04280j7;
import kotlin.AnonymousClass000;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class ReverseOrdering<T> extends AbstractC04280j7<T> implements Serializable {
    public static final long serialVersionUID = 0;
    public final AbstractC04280j7<? super T> forwardOrder;

    @Override // kotlin.AbstractC04280j7, java.util.Comparator
    public final int compare(T t, T t2) {
        return this.forwardOrder.compare(t2, t);
    }

    @Override // java.util.Comparator
    public final boolean equals(@NullableDecl Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof ReverseOrdering) {
            return this.forwardOrder.equals(((ReverseOrdering) obj).forwardOrder);
        }
        return false;
    }

    public final int hashCode() {
        return -this.forwardOrder.hashCode();
    }

    public ReverseOrdering(AbstractC04280j7<? super T> abstractC04280j7) {
        this.forwardOrder = abstractC04280j7;
    }

    @Override // kotlin.AbstractC04280j7
    public final <S extends T> AbstractC04280j7<S> A00() {
        return this.forwardOrder;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this.forwardOrder);
        return AnonymousClass000.A0Q(".reverse()", sbA0U);
    }
}
