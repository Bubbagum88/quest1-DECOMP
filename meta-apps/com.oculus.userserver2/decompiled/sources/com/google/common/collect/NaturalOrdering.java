package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.oculus.common.build.BuildConfig;
import java.io.Serializable;
import kotlin.AnonymousClass84;

@GwtCompatible(serializable = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public final class NaturalOrdering extends AnonymousClass84<Comparable> implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural()";
    }

    @Override // kotlin.AnonymousClass84, java.util.Comparator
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
}
