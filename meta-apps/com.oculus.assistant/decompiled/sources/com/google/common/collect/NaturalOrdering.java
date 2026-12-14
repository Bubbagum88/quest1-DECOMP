package com.google.common.collect;

import X.AbstractC004002w;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class NaturalOrdering extends AbstractC004002w implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural()";
    }

    @Override // X.AbstractC004002w, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        return ((Comparable) obj).compareTo(obj2);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // X.AbstractC004002w
    public final AbstractC004002w A00() {
        return ReverseNaturalOrdering.A00;
    }
}
