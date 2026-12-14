package com.google.common.collect;

import X.AbstractC01180rh;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class NaturalOrdering extends AbstractC01180rh implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural()";
    }

    @Override // X.AbstractC01180rh, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj;
        if (comparable == null || obj2 == null) {
            throw null;
        }
        return comparable.compareTo(obj2);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // X.AbstractC01180rh
    public final AbstractC01180rh A00() {
        return ReverseNaturalOrdering.A00;
    }
}
