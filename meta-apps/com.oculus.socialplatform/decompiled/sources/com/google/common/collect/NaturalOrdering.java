package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.C0pF;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class NaturalOrdering extends C0pF<Comparable> implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural()";
    }

    @Override // kotlin.C0pF, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        return ((Comparable) obj).compareTo(obj2);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // kotlin.C0pF
    public final <S extends Comparable> C0pF<S> A00() {
        return ReverseNaturalOrdering.A00;
    }
}
