package com.google.common.collect;

import X.AbstractC09850by;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class NaturalOrdering extends AbstractC09850by<Comparable<?>> implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    private Object readResolve() {
        return A00;
    }

    public final String toString() {
        return "Ordering.natural()";
    }
}
