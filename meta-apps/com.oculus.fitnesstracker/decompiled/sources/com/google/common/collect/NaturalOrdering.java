package com.google.common.collect;

import X.C0YO;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class NaturalOrdering extends C0YO implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural()";
    }

    private Object readResolve() {
        return A00;
    }

    @Override // X.C0YO
    public final C0YO A00() {
        return ReverseNaturalOrdering.A00;
    }

    @Override // X.C0YO, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        return ((Comparable) obj).compareTo(obj2);
    }
}
