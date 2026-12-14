package com.google.common.collect;

import X.AbstractC004002w;
import X.AnonymousClass000;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ReverseOrdering extends AbstractC004002w implements Serializable {
    public static final long serialVersionUID = 0;
    public final AbstractC004002w forwardOrder;

    @Override // X.AbstractC004002w, java.util.Comparator
    public final int compare(Object obj, Object obj2) {
        return this.forwardOrder.compare(obj2, obj);
    }

    @Override // java.util.Comparator
    public final boolean equals(Object obj) {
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

    public ReverseOrdering(AbstractC004002w abstractC004002w) {
        this.forwardOrder = abstractC004002w;
    }

    @Override // X.AbstractC004002w
    public final AbstractC004002w A00() {
        return this.forwardOrder;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.forwardOrder);
        return AnonymousClass000.A0G(".reverse()", A0L);
    }
}
