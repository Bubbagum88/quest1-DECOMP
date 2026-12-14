package com.google.common.collect;

import X.AbstractC01180rh;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ReverseNaturalOrdering extends AbstractC01180rh implements Serializable {
    public static final ReverseNaturalOrdering A00 = new ReverseNaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural().reverse()";
    }

    @Override // X.AbstractC01180rh, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj2;
        if (obj == null) {
            throw null;
        }
        if (obj == comparable) {
            return 0;
        }
        return comparable.compareTo(obj);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // X.AbstractC01180rh
    public final AbstractC01180rh A00() {
        return NaturalOrdering.A00;
    }
}
