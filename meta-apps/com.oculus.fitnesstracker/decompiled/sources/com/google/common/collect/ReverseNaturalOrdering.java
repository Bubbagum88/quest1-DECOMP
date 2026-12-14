package com.google.common.collect;

import X.C0YO;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ReverseNaturalOrdering extends C0YO implements Serializable {
    public static final ReverseNaturalOrdering A00 = new ReverseNaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural().reverse()";
    }

    private Object readResolve() {
        return A00;
    }

    @Override // X.C0YO
    public final C0YO A00() {
        return NaturalOrdering.A00;
    }

    @Override // X.C0YO, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj2;
        if (obj == comparable) {
            return 0;
        }
        return comparable.compareTo(obj);
    }
}
