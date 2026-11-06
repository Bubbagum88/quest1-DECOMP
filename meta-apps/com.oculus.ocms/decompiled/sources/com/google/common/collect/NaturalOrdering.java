package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.AbstractC04280j7;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class NaturalOrdering extends AbstractC04280j7<Comparable> implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural()";
    }

    @Override // kotlin.AbstractC04280j7, java.util.Comparator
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

    @Override // kotlin.AbstractC04280j7
    public final <S extends Comparable> AbstractC04280j7<S> A00() {
        return ReverseNaturalOrdering.A00;
    }
}
