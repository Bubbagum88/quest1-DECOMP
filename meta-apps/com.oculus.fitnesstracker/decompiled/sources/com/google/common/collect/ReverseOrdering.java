package com.google.common.collect;

import X.AnonymousClass000;
import X.C0YO;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ReverseOrdering extends C0YO implements Serializable {
    public static final long serialVersionUID = 0;
    public final C0YO forwardOrder;

    @Override // X.C0YO
    public final C0YO A00() {
        return this.forwardOrder;
    }

    @Override // X.C0YO, java.util.Comparator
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

    public ReverseOrdering(C0YO c0yo) {
        this.forwardOrder = c0yo;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.forwardOrder);
        return AnonymousClass000.A0P(".reverse()", A0e);
    }
}
