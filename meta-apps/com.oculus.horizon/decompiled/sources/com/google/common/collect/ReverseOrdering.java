package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.AbstractC03680cl;
import kotlin.AnonymousClass000;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class ReverseOrdering<T> extends AbstractC03680cl<T> implements Serializable {
    public static final long serialVersionUID = 0;
    public final AbstractC03680cl<? super T> forwardOrder;

    @Override // kotlin.AbstractC03680cl, java.util.Comparator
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

    public ReverseOrdering(AbstractC03680cl<? super T> abstractC03680cl) {
        this.forwardOrder = abstractC03680cl;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.forwardOrder);
        return AnonymousClass000.A0U(".reverse()", sbA0b);
    }

    @Override // kotlin.AbstractC03680cl
    public final <S extends T> AbstractC03680cl<S> A00() {
        return this.forwardOrder;
    }
}
