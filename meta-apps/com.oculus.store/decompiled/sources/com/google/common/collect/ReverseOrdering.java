package com.google.common.collect;

import X.AbstractC09850by;
import X.AnonymousClass000;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ReverseOrdering<T> extends AbstractC09850by<T> implements Serializable {
    public static final long serialVersionUID = 0;
    public final AbstractC09850by<? super T> forwardOrder;

    public ReverseOrdering(AbstractC09850by<? super T> forwardOrder) {
        this.forwardOrder = forwardOrder;
    }

    @Override // java.util.Comparator
    public final boolean equals(Object object) {
        if (object == this) {
            return true;
        }
        if (object instanceof ReverseOrdering) {
            return this.forwardOrder.equals(((ReverseOrdering) object).forwardOrder);
        }
        return false;
    }

    public final int hashCode() {
        return -this.forwardOrder.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.forwardOrder);
        return AnonymousClass000.A0i(".reverse()", sbA0l);
    }
}
