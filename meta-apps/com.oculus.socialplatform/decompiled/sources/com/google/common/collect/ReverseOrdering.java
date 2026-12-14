package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.AnonymousClass001;
import kotlin.C0pF;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class ReverseOrdering<T> extends C0pF<T> implements Serializable {
    public static final long serialVersionUID = 0;
    public final C0pF<? super T> forwardOrder;

    @Override // kotlin.C0pF, java.util.Comparator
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

    public ReverseOrdering(C0pF<? super T> c0pF) {
        this.forwardOrder = c0pF;
    }

    @Override // kotlin.C0pF
    public final <S extends T> C0pF<S> A00() {
        return this.forwardOrder;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.forwardOrder);
        return AnonymousClass001.A0Z(".reverse()", A0g);
    }
}
