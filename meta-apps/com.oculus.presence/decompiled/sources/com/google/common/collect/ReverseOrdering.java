package com.google.common.collect;

import X.AbstractC01180rh;
import X.AnonymousClass000;
import X.AnonymousClass001;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ReverseOrdering extends AbstractC01180rh implements Serializable {
    public static final long serialVersionUID = 0;
    public final AbstractC01180rh forwardOrder;

    @Override // X.AbstractC01180rh, java.util.Comparator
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

    public ReverseOrdering(AbstractC01180rh abstractC01180rh) {
        this.forwardOrder = abstractC01180rh;
    }

    @Override // X.AbstractC01180rh
    public final AbstractC01180rh A00() {
        return this.forwardOrder;
    }

    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this.forwardOrder);
        return AnonymousClass000.A0k(".reverse()", A0z);
    }
}
