package com.google.common.collect;

import X.AbstractC004002w;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ReverseNaturalOrdering extends AbstractC004002w implements Serializable {
    public static final ReverseNaturalOrdering A00 = new ReverseNaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural().reverse()";
    }

    @Override // X.AbstractC004002w, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj2;
        if (obj == comparable) {
            return 0;
        }
        return comparable.compareTo(obj);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // X.AbstractC004002w
    public final AbstractC004002w A00() {
        return NaturalOrdering.A00;
    }
}
